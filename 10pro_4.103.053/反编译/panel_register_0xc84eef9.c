// panel_register @ 0xc84eef9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_register(int param_1,int param_2)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 uStack_38;
  undefined4 in_stack_ffffffd0;
  undefined1 uVar15;
  
  if (param_2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c84f0d8,_DAT_0c84f0d4,_DAT_0c84f0d0);
    return;
  }
  iVar3 = func_0x0c84db44();
  *_DAT_0c84f0b8 = iVar3;
  if (iVar3 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c84f0dc,_DAT_0c84f0d4,_DAT_0c84f0d0);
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
  func_0x0c595e50(param_2,_DAT_0c84f0bc,7,0);
  func_0x0c84dbe0(param_2);
  iVar3 = 0x137;
  puVar9 = _DAT_0c84f0e0;
  do {
    uVar15 = (undefined1)((uint)in_stack_ffffffd0 >> 0x18);
    uVar4 = func_0x0c5965a8(param_2);
    puVar9[1] = uVar4;
    func_0x0c596248(uVar4,0x30,0x24);
    func_0x0c597290(uVar4,1,0x90,iVar3);
    func_0x0c5963e8(uVar4,_DAT_0c84f0c0);
    uVar5 = func_0x0c597170(param_2);
    *puVar9 = uVar5;
    func_0x0c596248(uVar5,0x7c,0x24);
    func_0x0c596ac8(uVar5,uVar4,0x11,0,0);
    func_0x0c909364(uVar5,_DAT_0c84f0c4,0xcc,0);
    in_stack_ffffffd0 = CONCAT13(uVar15,0xffffff);
    func_0x0c5966a0(uVar5,in_stack_ffffffd0,0);
    func_0x0c595b38(uVar5,1,0);
    uVar6 = func_0x0c597170(param_2);
    puVar9[2] = uVar6;
    func_0x0c596248(uVar6,0x7c,0x24);
    func_0x0c596ac8(uVar6,uVar4,0x14,0,0);
    func_0x0c909364(uVar6,_DAT_0c84f0c4,0xcc,0);
    func_0x0c5966a0(uVar6,0xffffff,0);
    func_0x0c595b38(uVar6,3,0);
    func_0x0c595c20(uVar5,_DAT_0c84f0c8);
    func_0x0c595c20(uVar6,_DAT_0c84f0cc);
    iVar3 = iVar3 + 0x30;
    puVar9 = puVar9 + 3;
  } while (iVar3 != 0x1c7);
  iVar3 = *_DAT_0c84f0b8;
  *(int *)(param_2 + 0x18) = iVar3;
  *(int *)(param_1 + 0x48) = iVar3;
  if ((param_2 == 0) || (param_1 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c84eda0,_DAT_0c84ed9c,_DAT_0c84ed98);
    return;
  }
  iVar3 = *(int *)(param_2 + 0x18);
  if (iVar3 == 0) {
    return;
  }
  func_0x0c84da60(iVar3);
  if ((*(int *)(iVar3 + 0x14) == 0) || (*(short *)(iVar3 + 0x410) != 0x210)) {
    func_0x0c5964a8(param_2,_DAT_0c84ed80);
    func_0x0c5964a8(param_2,_DAT_0c84ed84);
    func_0x0c595e50(param_2,_DAT_0c84ed84,7,0);
    func_0x0c84ddbc(param_1,param_2,iVar3);
    uVar7 = (uint)*(byte *)(iVar3 + 0x1b0);
    bVar2 = true;
    if (uVar7 == 0) goto LAB_0c84ed12;
  }
  else {
    func_0x0c5964a8(param_2,_DAT_0c84ed80);
    func_0x0c5964a8(param_2,_DAT_0c84ed84);
    func_0x0c595e50(param_2,_DAT_0c84ed80,7,0);
    func_0x0c84ddbc(param_1,param_2,iVar3);
    uVar7 = (uint)*(byte *)(iVar3 + 0x1b0);
    uVar14 = 0;
    if (uVar7 == 0) goto LAB_0c84ec6c;
    bVar2 = false;
  }
  uVar14 = 0;
  iVar8 = iVar3;
  do {
    pcVar1 = (char *)(iVar8 + 0x36);
    iVar8 = iVar8 + 0x10;
    if (*pcVar1 == '\0') break;
    uVar14 = uVar14 + 1 & 0xff;
  } while (uVar7 != uVar14);
  if (bVar2) {
LAB_0c84ed12:
    uVar6 = _DAT_0c84eda8;
    uVar5 = _DAT_0c84ed8c;
    uVar4 = _DAT_0c84ed88;
    puVar13 = _DAT_0c84eda4 + 9;
    puVar9 = _DAT_0c84eda4;
    do {
      uVar11 = *puVar9;
      uVar12 = puVar9[2];
      func_0x0c5963e8(puVar9[1],uVar6);
      func_0x0c595c20(uVar11,uVar4);
      puVar9 = puVar9 + 3;
      func_0x0c595c20(uVar12,uVar5);
    } while (puVar9 != puVar13);
    return;
  }
LAB_0c84ec6c:
  uVar4 = _DAT_0c84eda8;
  uVar10 = uVar14 + 3;
  uVar6 = _DAT_0c84eda4[2];
  uVar12 = *_DAT_0c84eda4;
  uVar5 = _DAT_0c84eda4[1];
  puVar9 = _DAT_0c84eda4;
  if (uVar14 < uVar7) goto LAB_0c84ecbc;
  do {
    func_0x0c5963e8(uVar5,uVar4);
    func_0x0c595c20(uVar12,_DAT_0c84ed88);
    func_0x0c595c20(uVar6,_DAT_0c84ed8c);
    puVar13 = puVar9;
    while( true ) {
      uVar14 = uVar14 + 1 & 0xff;
      if (uVar14 == (uVar10 & 0xff)) {
        return;
      }
      puVar9 = puVar13 + 3;
      uVar12 = *puVar9;
      uVar5 = puVar13[4];
      uVar6 = puVar13[5];
      if (*(byte *)(iVar3 + 0x1b0) <= uVar14) break;
LAB_0c84ecbc:
      func_0x0c5963e8(uVar5,*(undefined4 *)(iVar3 + uVar14 * 0x10 + 0x38));
      iVar8 = iVar3 + uVar14 * 0x10;
      func_0x0c5973b8(uVar12,_DAT_0c84ed90,*(undefined2 *)(iVar8 + 0x34));
      func_0x0c5973b8(uVar6,_DAT_0c84ed94,(int)*(short *)(iVar8 + 0x30));
      puVar13 = puVar9;
    }
  } while( true );
}


