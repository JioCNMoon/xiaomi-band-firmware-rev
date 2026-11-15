//  @ 0xc45958e  (thumb)

int FUN_0c45958e(int param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined1 uStack_45;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  short asStack_38 [2];
  short sStack_34;
  
  sVar1 = *param_2;
  sVar3 = func_0x0c1ba2b8(param_1,0);
  sVar6 = param_2[1];
  sVar4 = func_0x0c1ba18c(param_1,0);
  func_0x0c1bb046(param_1,asStack_38);
  iVar12 = *(int *)(param_1 + 0x24);
  sVar11 = (sStack_34 + 1) - asStack_38[0];
  iVar7 = func_0x0c1ba7f6(param_1,0);
  sVar5 = func_0x0c1ba810(param_1,0);
  uVar8 = func_0x0c1ba802(param_1,0);
  sVar2 = *(short *)(iVar7 + 8);
  uVar16 = ((uint)*(byte *)(param_1 + 0x50) << 0x1b) >> 0x1f;
  if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x1a) < 0) {
    uVar16 = uVar16 | 2;
  }
  iVar9 = func_0x0c1ba64c(param_1,0);
  if ((iVar9 == 0x27d1) && (-1 < (int)((uint)*(byte *)(param_1 + 0x23) << 0x1d))) {
    uVar16 = uVar16 | 4;
  }
  iVar13 = 0;
  iVar9 = FUN_0c44f1bc(param_1);
  uVar15 = 0;
  while (iVar17 = iVar12 + uVar15, uVar14 = uVar15, *(char *)(iVar12 + uVar15) != '\0') {
    iVar10 = func_0x0c1d880e(iVar17,iVar7,uVar8,(int)sVar11,0,uVar16);
    uVar14 = iVar10 + uVar15;
    if ((int)(short)(sVar6 - sVar4) <= iVar13 + sVar2) {
      uStack_3c = uVar14;
      iVar13 = func_0x0c1d72b4(iVar12,&uStack_3c);
      if ((iVar13 != 10) && (*(char *)(iVar12 + uVar14) == '\0')) {
        uVar14 = uVar14 + 1;
      }
      break;
    }
    iVar13 = (int)(short)((short)iVar13 + sVar2 + sVar5);
    uVar15 = uVar14;
  }
  if (iVar9 == 2) {
    iVar9 = func_0x0c1d8ab0(iVar17,uVar14 - uVar15,iVar7,uVar8,uVar16);
    iVar9 = (int)(short)(sVar11 / 2 - (short)(iVar9 / 2));
  }
  else if (iVar9 == 3) {
    sVar6 = func_0x0c1d8ab0(iVar17,uVar14 - uVar15,iVar7,uVar8,uVar16);
    iVar9 = (int)(short)(sVar11 - sVar6);
  }
  else {
    iVar9 = 0;
  }
  uStack_45 = 0;
  iStack_44 = 0;
  iVar13 = iStack_44;
  if (uVar14 != 0) {
    iVar10 = 0;
    while (iVar13 = iStack_44, iStack_44 + uVar15 < uVar14) {
      func_0x0c1d8a86(iVar17,&uStack_40,&uStack_3c,&iStack_44);
      if (((uVar16 & 1) == 0) ||
         (iVar13 = func_0x0c1d87d4(&uStack_45,*(undefined1 *)(iVar17 + iStack_44)), iVar13 == 0)) {
        sVar6 = func_0x0c1d2984(iVar7,uStack_40,uStack_3c);
        iVar13 = iVar10;
        if (((int)(short)(sVar1 - sVar3) < sVar6 + iVar9) ||
           ((uVar14 == uVar15 + iStack_44 || (*(char *)(iVar12 + uVar15 + iVar10) == '\0')))) break;
        iVar9 = (int)(short)(sVar6 + (short)iVar9 + (short)uVar8);
        iVar10 = iStack_44;
      }
    }
  }
  iStack_44 = iVar13;
  iVar7 = func_0x0c1d731a(iVar17,iStack_44);
  iVar12 = func_0x0c1d731a(iVar12,uVar15);
  return iVar12 + iVar7;
}


