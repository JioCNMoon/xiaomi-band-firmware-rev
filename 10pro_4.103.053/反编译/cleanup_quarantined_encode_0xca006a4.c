// cleanup_quarantined_encode @ 0xca006a4  (thumb)

int cleanup_quarantined_encode(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint *unaff_r6;
  bool bVar12;
  uint uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [108];
  char cStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if ((param_1 == 0) || (iVar11 = *(int *)(param_1 + 0x20), iVar11 == 0)) {
    iVar3 = FUN_0ca3dfe4(0x2ccf832c,0xad6,0);
LAB_0ca00796:
    iVar10 = -0x12;
LAB_0ca006e4:
    ExclusiveAccess(unaff_r6);
    bVar12 = *unaff_r6 != (*unaff_r6 & 0x7fffffff);
    if (!bVar12) {
      *unaff_r6 = 0x7fffffff;
      iVar3 = 0;
    }
    if (bVar12 || iVar3 != 0) {
      FUN_0ca67ffc(unaff_r6);
    }
  }
  else {
    unaff_r6 = (uint *)(iVar11 + 8);
    uVar6 = *(uint *)(iRam200b8060 + 0x34);
    uVar2 = *unaff_r6;
    while( true ) {
      bVar12 = uVar2 == 0x7fffffff;
      if ((bVar12) && (bVar12 = (bool)hasExclusiveAccess(unaff_r6), bVar12)) {
        *unaff_r6 = uVar6;
      }
      if ((bVar12) || (iVar10 = FUN_0ca67ca8(unaff_r6), -1 < iVar10)) {
        iVar3 = FUN_0ca03d90(iVar11);
        iVar10 = iVar3;
        if ((iVar3 != 0) ||
           (iVar3 = FUN_0ca02b58(iVar11,auStack_e0,param_2), iVar10 = iVar3, iVar3 != 0))
        goto LAB_0ca006e4;
        if (cStack_74 != '\0') goto LAB_0ca00796;
        iVar3 = *(int *)(iVar11 + 0x70) + (uStack_70 & 0xffff);
        uStack_110 = uStack_70;
        uStack_10c = uStack_6c;
        uStack_108 = uStack_68;
        uStack_104 = uStack_64;
        uStack_100 = uStack_60;
        uStack_fc = uStack_5c;
        uStack_f8 = uStack_58;
        uStack_f4 = uStack_54;
        uStack_f0 = uStack_50;
        uStack_ec = uStack_4c;
        uStack_e8 = uStack_48;
        uStack_e4 = uStack_44;
        uVar4 = *(undefined4 *)(iVar3 + 0xb);
        uVar7 = *(undefined4 *)(iVar3 + 0xf);
        uVar8 = *(undefined4 *)(iVar3 + 0x13);
        uVar9 = *(undefined4 *)(iVar3 + 0x17);
        uVar5 = *(undefined4 *)(iVar3 + 0x1b);
        uVar1 = *(undefined1 *)(iVar3 + 0x1f);
        iVar3 = FUN_0ca02b58(iVar11,auStack_e0,param_3);
        if (iVar3 != -2) {
          iVar10 = iVar3;
          if (iVar3 == 0) {
            iVar10 = -0x11;
          }
          goto LAB_0ca006e4;
        }
        iVar10 = FUN_0ca030b4(iVar11,auStack_e0);
        iVar3 = iVar10;
        if (iVar10 != 0) goto LAB_0ca006e4;
        iVar3 = FUN_0ca038c4(iVar11,auStack_e0);
        if (-1 < iVar3) {
          iVar3 = *(int *)(iVar11 + 0x70) + (uStack_70 & 0xffff);
          *(undefined4 *)(iVar3 + 0xb) = uVar4;
          *(undefined4 *)(iVar3 + 0x17) = uVar9;
          *(undefined4 *)(iVar3 + 0xf) = uVar7;
          *(undefined4 *)(iVar3 + 0x1b) = uVar5;
          *(undefined4 *)(iVar3 + 0x13) = uVar8;
          *(undefined1 *)(iVar3 + 0x1f) = uVar1;
          *(undefined1 *)(iVar11 + 0x69) = 1;
          iVar3 = FUN_0ca032f8(iVar11,&uStack_110);
          if ((-1 < iVar3) && (iVar3 = FUN_0ca05474(iVar11), -1 < iVar3)) goto LAB_0ca006e4;
        }
        iVar10 = iVar3;
        goto LAB_0ca006e4;
      }
      if ((iVar10 != -4) && (iVar10 != -0x7d)) break;
      uVar6 = *(uint *)(iRam200b8060 + 0x34);
      uVar2 = *unaff_r6;
    }
  }
  return iVar10;
}


