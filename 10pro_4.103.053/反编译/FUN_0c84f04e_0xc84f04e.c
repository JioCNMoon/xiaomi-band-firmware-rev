// FUN_0c84f04e @ 0xc84f04e  (thumb)

void FUN_0c84f04e(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r5;
  undefined4 uVar9;
  int *unaff_r7;
  undefined4 uVar10;
  int unaff_r8;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *unaff_r10;
  
  while( true ) {
    func_0x0c595c20(param_1,param_2);
    func_0x0c595c20(unaff_r5,0x2ccbb6a8);
    uVar4 = uRam20116508;
    unaff_r8 = unaff_r8 + 0x30;
    if (unaff_r8 == 0x1c7) break;
    iVar7 = unaff_r7[1];
    uVar4 = func_0x0c5965a8(iVar7);
    unaff_r10[4] = uVar4;
    func_0x0c596248(uVar4,0x30,0x24);
    func_0x0c597290(uVar4,1,0x90,unaff_r8);
    func_0x0c5963e8(uVar4,0x2ccbc438);
    param_1 = func_0x0c597170(iVar7);
    unaff_r10[3] = param_1;
    func_0x0c596248(param_1,0x7c,0x24);
    func_0x0c596ac8(param_1,uVar4,0x11,0);
    FUN_0c909364(param_1,0x2011a0a0,0xcc,0);
    *(undefined2 *)(unaff_r7 + 4) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x12) = 0xff;
    func_0x0c5966a0(param_1,unaff_r7[4],0);
    func_0x0c595b38(param_1,1,0);
    unaff_r5 = func_0x0c597170(iVar7);
    unaff_r10[5] = unaff_r5;
    func_0x0c596248(unaff_r5,0x7c,0x24);
    func_0x0c596ac8(unaff_r5,uVar4,0x14,0);
    FUN_0c909364(unaff_r5,0x2011a0a0,0xcc,0);
    *(undefined2 *)(unaff_r7 + 5) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x16) = 0xff;
    func_0x0c5966a0(unaff_r5,unaff_r7[5],0);
    func_0x0c595b38(unaff_r5,3,0);
    param_2 = 0x2ccbb6a0;
    unaff_r10 = unaff_r10 + 3;
  }
  iVar7 = *unaff_r7;
  iVar11 = unaff_r7[1];
  *(undefined4 *)(iVar11 + 0x18) = uRam20116508;
  *(undefined4 *)(iVar7 + 0x48) = uVar4;
  unaff_r7[0xf] = unaff_r7[0xf];
  unaff_r7[0xe] = unaff_r7[0xe];
  unaff_r7[0xd] = unaff_r7[0xd];
  unaff_r7[0xc] = unaff_r7[0xc];
  unaff_r7[0xb] = unaff_r7[0xb];
  unaff_r7[10] = unaff_r7[10];
  unaff_r7[9] = unaff_r7[9];
  unaff_r7[8] = unaff_r7[8];
  unaff_r7[7] = unaff_r7[7];
  if ((iVar11 == 0) || (iVar7 == 0)) {
    unaff_r7[4] = 0x2cdefc9c;
    FUN_0ca4ef40(3,0,0x2ccbc414,0x2ccbb310);
    return;
  }
  iVar6 = *(int *)(iVar11 + 0x18);
  if (iVar6 == 0) {
    return;
  }
  FUN_0c84da60(iVar6);
  if ((*(int *)(iVar6 + 0x14) == 0) || (*(short *)(iVar6 + 0x410) != 0x210)) {
    func_0x0c5964a8(iVar11,0xc84edad);
    func_0x0c5964a8(iVar11,0xc84da0d);
    func_0x0c595e50(iVar11,0xc84da0d,7,0);
    FUN_0c84ddbc(iVar7,iVar11,iVar6);
    uVar5 = (uint)*(byte *)(iVar6 + 0x1b0);
    bVar2 = true;
    if (uVar5 == 0) goto LAB_0c84ed12;
  }
  else {
    func_0x0c5964a8(iVar11,0xc84edad);
    func_0x0c5964a8(iVar11,0xc84da0d);
    func_0x0c595e50(iVar11,0xc84edad,7,0);
    FUN_0c84ddbc(iVar7,iVar11,iVar6);
    uVar5 = (uint)*(byte *)(iVar6 + 0x1b0);
    uVar13 = uVar5;
    if (uVar5 == 0) goto LAB_0c84ec6c;
    bVar2 = false;
  }
  uVar13 = 0;
  iVar7 = iVar6;
  do {
    pcVar1 = (char *)(iVar7 + 0x36);
    iVar7 = iVar7 + 0x10;
    if (*pcVar1 == '\0') break;
    uVar13 = uVar13 + 1 & 0xff;
  } while (uVar5 != uVar13);
  if (bVar2) {
LAB_0c84ed12:
    puVar12 = (undefined4 *)0x201164e4;
    do {
      uVar9 = *puVar12;
      uVar4 = puVar12[2];
      func_0x0c5963e8(puVar12[1],0x2ccbc438);
      func_0x0c595c20(uVar9,0x2ccbb6a0);
      puVar12 = puVar12 + 3;
      func_0x0c595c20(uVar4,0x2ccbb6a8);
    } while (puVar12 != (undefined4 *)0x20116508);
    return;
  }
LAB_0c84ec6c:
  puVar12 = (undefined4 *)0x201164e4;
  uVar8 = uVar13 + 3;
  uVar4 = uRam201164e8;
  uVar9 = uRam201164ec;
  uVar10 = uRam201164e4;
  if (uVar13 < uVar5) goto LAB_0c84ecbc;
  do {
    func_0x0c5963e8(uVar4,0x2ccbc438);
    func_0x0c595c20(uVar10,0x2ccbb6a0);
    func_0x0c595c20(uVar9,0x2ccbb6a8);
    puVar3 = puVar12;
    while( true ) {
      uVar13 = uVar13 + 1 & 0xff;
      if (uVar13 == (uVar8 & 0xff)) {
        return;
      }
      puVar12 = puVar3 + 3;
      uVar10 = *puVar12;
      uVar4 = puVar3[4];
      uVar9 = puVar3[5];
      if (*(byte *)(iVar6 + 0x1b0) <= uVar13) break;
LAB_0c84ecbc:
      func_0x0c5963e8(uVar4,*(undefined4 *)(iVar6 + uVar13 * 0x10 + 0x38));
      iVar7 = iVar6 + uVar13 * 0x10;
      func_0x0c5973b8(uVar10,0x2cc57724,*(undefined2 *)(iVar7 + 0x34));
      func_0x0c5973b8(uVar9,0x2ccbc3c4,(int)*(short *)(iVar7 + 0x30));
      puVar3 = puVar12;
    }
  } while( true );
}


