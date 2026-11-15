//  @ 0xc3c7ff8  (thumb)

void FUN_0c3c7ff8(undefined4 param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined4 uStack_2c;
  
  uVar17 = *(byte *)(param_2 + 8) & 0x7f;
  iVar14 = *(int *)(param_2 + 4);
  if (((uVar17 - 1 < 8) &&
      (puVar9 = (undefined4 *)func_0x0c1c1260(param_2), puVar9 != (undefined4 *)0x0)) &&
     (*(char *)*puVar9 == '\x01')) {
    uVar1 = *(ushort *)(iVar14 + 0x36);
    iVar10 = func_0x0c1bae40(iVar14,0);
    uVar13 = (uint)uVar1 * iVar10 >> 8;
    sVar2 = *(short *)(iVar14 + 0x34);
    sVar3 = *(short *)(iVar14 + 0x16);
    sVar4 = *(short *)(iVar14 + 0x32);
    sVar5 = *(short *)(iVar14 + 0x14);
    sVar6 = func_0x0c1ba6ac(iVar14,0);
    sVar7 = func_0x0c1ba2b8(iVar14,0);
    sVar8 = func_0x0c1ba6ac(iVar14,0);
    sVar5 = sVar6 + sVar7 + sVar5;
    sVar6 = func_0x0c1ba18c(iVar14,0);
    sVar3 = sVar8 + sVar6 + sVar3;
    if (uVar13 != 0x100) {
      sVar5 = sVar5 + sVar4 + (short)(uVar13 * (int)-sVar4 >> 8);
      sVar3 = sVar2 + sVar3 + (short)(uVar13 * (int)-sVar2 >> 8);
    }
    func_0x0c1b9f2c(puVar9,&uStack_2c);
    uVar15 = puVar9[9];
    uStack_2c = CONCAT22((short)((uint)((int)(short)(uStack_2c._2_2_ - sVar3) << 8) / uVar13),
                         (short)((uint)((int)(short)((short)uStack_2c - sVar5) << 8) / uVar13));
    iVar10 = func_0x0c1b9b68(*(undefined4 *)(iVar14 + 0x50));
    if (uVar17 == 1) {
      iVar11 = func_0x0c1bbbac(iVar10,&uStack_2c);
      if (((iVar11 == 0) || (iVar10 == iVar11)) || (-1 < *(int *)(iVar11 + 0x1c) << 0x1e))
      goto LAB_0c3c81b6;
      *(int *)(iVar14 + 0x4c) = iVar11;
      func_0x0c1c11e4(iVar11,&UNK_0c446505);
      func_0x0c1c11e4(iVar11,&UNK_0c446521);
      func_0x0c1c1158(iVar11,&UNK_0c446505,0x23,iVar14);
      func_0x0c1c1158(iVar11,&UNK_0c446521,0x3d,iVar14);
    }
    else if (uVar17 == 2) {
      iVar10 = func_0x0c1b9f7a(puVar9);
      if (iVar10 == 0) {
        puVar9[9] = *(undefined4 *)(iVar14 + 0x4c);
        func_0x0c1bbd14(puVar9);
        puVar9[9] = uVar15;
      }
    }
    else if (*(int *)(iVar14 + 0x4c) == 0) goto LAB_0c3c81b6;
    uVar16 = puVar9[2];
    puVar9[2] = uStack_2c;
    uVar12 = *(undefined4 *)(iVar14 + 0x4c);
    puVar9[9] = uVar12;
    iVar10 = puVar9[0xb];
    func_0x0c1c0ad4(uVar12,uVar17,puVar9);
    puVar9[2] = uVar16;
    puVar9[9] = uVar15;
    if (uVar17 == 8) {
      if (iVar10 == 0) {
        return;
      }
    }
    else if (uVar17 != 7) {
      return;
    }
    if (*(int *)(iVar14 + 0x4c) != 0) {
      func_0x0c1c11e4(*(int *)(iVar14 + 0x4c),&UNK_0c446505);
      func_0x0c1c11e4(*(undefined4 *)(iVar14 + 0x4c),&UNK_0c446521);
      *(undefined4 *)(iVar14 + 0x4c) = 0;
    }
  }
  else {
LAB_0c3c81b6:
    func_0x0c1c098c(0x2c68da38,param_2);
  }
  return;
}


