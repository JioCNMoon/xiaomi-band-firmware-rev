// panel_register_2 @ 0xc84eef8  (thumb)

void panel_register_2(int param_1,int param_2)

{
  char *pcVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uStack_38;
  undefined4 in_stack_ffffffd0;
  undefined1 uVar13;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca3f5c,0x2ccbb310,0x2cdefc80);
    return;
  }
  iRam20116508 = FUN_0c84db44();
  if (iRam20116508 == 0) {
    FUN_0ca4ef40(3,0,0x2ccbc4e0,0x2ccbb310,0x2cdefc80);
    return;
  }
  uStack_38 = CONCAT13(uStack_38._3_1_,0x220000);
  uStack_38 = CONCAT22(uStack_38._2_2_,0x2224);
  func_0x0c5964d0(param_2,uStack_38,0);
  func_0x0c596f60(param_2,0xff,0);
  func_0x0c597288(param_2,0);
  func_0x0c5964d0(param_2,0xffffff,0);
  func_0x0c596f60(param_2,0);
  func_0x0c596cf0(param_2,2);
  func_0x0c595e50(param_2,0xc84da0d,7,0);
  FUN_0c84dbe0(param_2);
  iVar10 = 0x137;
  puVar12 = (undefined4 *)0x201164e4;
  do {
    uVar13 = (undefined1)((uint)in_stack_ffffffd0 >> 0x18);
    uVar4 = func_0x0c5965a8(param_2);
    puVar12[1] = uVar4;
    func_0x0c596248(uVar4,0x30,0x24);
    func_0x0c597290(uVar4,1,0x90,iVar10);
    func_0x0c5963e8(uVar4,0x2ccbc438);
    uVar5 = func_0x0c597170(param_2);
    *puVar12 = uVar5;
    func_0x0c596248(uVar5,0x7c,0x24);
    func_0x0c596ac8(uVar5,uVar4,0x11,0,0);
    FUN_0c909364(uVar5,0x2011a0a0,0xcc,0);
    in_stack_ffffffd0 = CONCAT13(uVar13,0xffffff);
    func_0x0c5966a0(uVar5,in_stack_ffffffd0,0);
    func_0x0c595b38(uVar5,1,0);
    uVar6 = func_0x0c597170(param_2);
    puVar12[2] = uVar6;
    func_0x0c596248(uVar6,0x7c,0x24);
    func_0x0c596ac8(uVar6,uVar4,0x14,0,0);
    FUN_0c909364(uVar6,0x2011a0a0,0xcc,0);
    func_0x0c5966a0(uVar6,0xffffff,0);
    func_0x0c595b38(uVar6,3,0);
    func_0x0c595c20(uVar5,0x2ccbb6a0);
    func_0x0c595c20(uVar6,0x2ccbb6a8);
    iVar8 = iRam20116508;
    iVar10 = iVar10 + 0x30;
    puVar12 = puVar12 + 3;
  } while (iVar10 != 0x1c7);
  *(int *)(param_2 + 0x18) = iRam20116508;
  *(int *)(param_1 + 0x48) = iVar8;
  if ((param_2 == 0) || (param_1 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbc414,0x2ccbb310,0x2cdefc9c);
    return;
  }
  iVar10 = *(int *)(param_2 + 0x18);
  if (iVar10 == 0) {
    return;
  }
  FUN_0c84da60(iVar10);
  if ((*(int *)(iVar10 + 0x14) == 0) || (*(short *)(iVar10 + 0x410) != 0x210)) {
    func_0x0c5964a8(param_2,0xc84edad);
    func_0x0c5964a8(param_2,0xc84da0d);
    func_0x0c595e50(param_2,0xc84da0d,7,0);
    FUN_0c84ddbc(param_1,param_2,iVar10);
    uVar7 = (uint)*(byte *)(iVar10 + 0x1b0);
    bVar2 = true;
    if (uVar7 == 0) goto LAB_0c84ed12;
  }
  else {
    func_0x0c5964a8(param_2,0xc84edad);
    func_0x0c5964a8(param_2,0xc84da0d);
    func_0x0c595e50(param_2,0xc84edad,7,0);
    FUN_0c84ddbc(param_1,param_2,iVar10);
    uVar7 = (uint)*(byte *)(iVar10 + 0x1b0);
    uVar11 = uVar7;
    if (uVar7 == 0) goto LAB_0c84ec6c;
    bVar2 = false;
  }
  uVar11 = 0;
  iVar8 = iVar10;
  do {
    pcVar1 = (char *)(iVar8 + 0x36);
    iVar8 = iVar8 + 0x10;
    if (*pcVar1 == '\0') break;
    uVar11 = uVar11 + 1 & 0xff;
  } while (uVar7 != uVar11);
  if (bVar2) {
LAB_0c84ed12:
    puVar12 = (undefined4 *)0x201164e4;
    do {
      uVar5 = *puVar12;
      uVar4 = puVar12[2];
      func_0x0c5963e8(puVar12[1],0x2ccbc438);
      func_0x0c595c20(uVar5,0x2ccbb6a0);
      puVar12 = puVar12 + 3;
      func_0x0c595c20(uVar4,0x2ccbb6a8);
    } while (puVar12 != (undefined4 *)0x20116508);
    return;
  }
LAB_0c84ec6c:
  puVar12 = (undefined4 *)0x201164e4;
  uVar9 = uVar11 + 3;
  uVar4 = uRam201164e8;
  uVar5 = uRam201164ec;
  uVar6 = uRam201164e4;
  if (uVar11 < uVar7) goto LAB_0c84ecbc;
  do {
    func_0x0c5963e8(uVar4,0x2ccbc438);
    func_0x0c595c20(uVar6,0x2ccbb6a0);
    func_0x0c595c20(uVar5,0x2ccbb6a8);
    puVar3 = puVar12;
    while( true ) {
      uVar11 = uVar11 + 1 & 0xff;
      if (uVar11 == (uVar9 & 0xff)) {
        return;
      }
      puVar12 = puVar3 + 3;
      uVar6 = *puVar12;
      uVar4 = puVar3[4];
      uVar5 = puVar3[5];
      if (*(byte *)(iVar10 + 0x1b0) <= uVar11) break;
LAB_0c84ecbc:
      func_0x0c5963e8(uVar4,*(undefined4 *)(iVar10 + uVar11 * 0x10 + 0x38));
      iVar8 = iVar10 + uVar11 * 0x10;
      func_0x0c5973b8(uVar6,0x2cc57724,*(undefined2 *)(iVar8 + 0x34));
      func_0x0c5973b8(uVar5,0x2ccbc3c4,(int)*(short *)(iVar8 + 0x30));
      puVar3 = puVar12;
    }
  } while( true );
}


