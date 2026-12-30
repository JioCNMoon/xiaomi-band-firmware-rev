// FUN_0c19bc50 @ 0xc19bc50  (thumb)

int FUN_0c19bc50(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  iVar14 = param_1 + 8;
  iVar1 = FUN_0c184e54(iVar14,0);
  iVar11 = param_1 + 0x2c;
  iVar2 = FUN_0c184e54(iVar11,0);
  iVar12 = param_1 + 0x38;
  iVar3 = FUN_0c184e54(iVar12,0);
  iVar13 = param_1 + 0x20;
  iVar4 = FUN_0c184e54(iVar13,0);
  iVar10 = param_1 + 0x14;
  iVar5 = FUN_0c184e54(iVar10,0);
  iVar6 = FUN_0c184e54(param_1 + 0x44,0);
  iVar7 = FUN_0c184e54(param_1 + 0x50,0);
  iVar8 = FUN_0c184e54(param_1 + 0x5c,0);
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      return -0x4080;
    }
    if (iVar3 != 0) {
      return -0x4080;
    }
    if (iVar4 == 0) {
      uVar9 = 0;
      if (iVar5 == 0) {
        return -0x4080;
      }
      goto LAB_0c19bd04;
    }
    if (iVar5 == 0) {
      return -0x4080;
    }
    iVar1 = FUN_0c19d290(iVar14,iVar10,iVar13,iVar11,iVar12);
    if (iVar1 != 0) goto LAB_0c19bd74;
    if (iVar6 != 0) goto LAB_0c19bcfa;
LAB_0c19bd42:
    iVar1 = FUN_0c19d5a4(iVar11,iVar12,iVar13,param_1 + 0x44,param_1 + 0x50,param_1 + 0x5c);
    if (iVar1 != 0) {
LAB_0c19bd74:
      return iVar1 + -0x4080;
    }
  }
  else {
    if (iVar3 == 0) {
      return -0x4080;
    }
    if (iVar4 == 0) {
      if (iVar1 == 0) {
        if (iVar5 == 0) {
          return -0x4080;
        }
        iVar1 = FUN_0c18571c(iVar14,iVar11,iVar12);
        if (iVar1 != 0) goto LAB_0c19bd74;
        uVar9 = FUN_0c184a90(iVar14);
        *(undefined4 *)(param_1 + 4) = uVar9;
      }
      else if (iVar5 == 0) {
        return -0x4080;
      }
      iVar1 = FUN_0c19d4cc(iVar11,iVar12,iVar10,iVar13);
      if (iVar1 != 0) goto LAB_0c19bd74;
    }
    else {
      if (iVar5 == 0) {
        return -0x4080;
      }
      if (iVar1 == 0) {
        iVar1 = FUN_0c18571c(iVar14,iVar11,iVar12);
        if (iVar1 != 0) goto LAB_0c19bd74;
        uVar9 = FUN_0c184a90(iVar14);
        *(undefined4 *)(param_1 + 4) = uVar9;
      }
    }
    if (iVar6 == 0) goto LAB_0c19bd42;
LAB_0c19bcfa:
    if ((iVar7 == 0) || (iVar8 == 0)) goto LAB_0c19bd42;
  }
  uVar9 = 1;
LAB_0c19bd04:
  iVar1 = FUN_0c19baa0(param_1,uVar9);
  return iVar1;
}


