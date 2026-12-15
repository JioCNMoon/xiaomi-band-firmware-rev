// cleanup_quarantined_encode @ 0xca006a5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cleanup_quarantined_encode(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint *unaff_r6;
  bool bVar11;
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
  
  if ((param_1 == 0) || (iVar10 = *(int *)(param_1 + 0x20), iVar10 == 0)) {
    iVar2 = func_0x0ca3dfe4(_DAT_0ca0084c,0xad6,0);
LAB_0ca00796:
    iVar9 = -0x12;
LAB_0ca006e4:
    ExclusiveAccess(unaff_r6);
    bVar11 = *unaff_r6 != (*unaff_r6 & 0x7fffffff);
    if (!bVar11) {
      *unaff_r6 = 0x7fffffff;
      iVar2 = 0;
    }
    if (bVar11 || iVar2 != 0) {
      func_0x0ca67ffc(unaff_r6);
    }
    return iVar9;
  }
  unaff_r6 = (uint *)(iVar10 + 8);
  uVar5 = *(uint *)(*_DAT_0ca00848 + 0x34);
  bVar11 = *unaff_r6 == 0x7fffffff;
  if (!bVar11) goto LAB_0ca006d6;
  do {
    bVar11 = (bool)hasExclusiveAccess(unaff_r6);
    if (bVar11) {
      *unaff_r6 = uVar5;
    }
LAB_0ca006d6:
    while( true ) {
      if ((bVar11) || (iVar2 = func_0x0ca67ca8(unaff_r6), -1 < iVar2)) {
        iVar2 = func_0x0ca03d90(iVar10);
        iVar9 = iVar2;
        if (iVar2 != 0) goto LAB_0ca006e4;
        iVar2 = func_0x0ca02b58(iVar10,auStack_e0,param_2);
        iVar9 = iVar2;
        if (iVar2 != 0) goto LAB_0ca006e4;
        if (cStack_74 != '\0') goto LAB_0ca00796;
        iVar2 = *(int *)(iVar10 + 0x70) + (uStack_70 & 0xffff);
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
        uVar3 = *(undefined4 *)(iVar2 + 0xb);
        uVar6 = *(undefined4 *)(iVar2 + 0xf);
        uVar7 = *(undefined4 *)(iVar2 + 0x13);
        uVar8 = *(undefined4 *)(iVar2 + 0x17);
        uVar4 = *(undefined4 *)(iVar2 + 0x1b);
        uVar1 = *(undefined1 *)(iVar2 + 0x1f);
        iVar2 = func_0x0ca02b58(iVar10,auStack_e0,param_3);
        if (iVar2 != -2) {
          iVar9 = iVar2;
          if (iVar2 == 0) {
            iVar9 = -0x11;
          }
          goto LAB_0ca006e4;
        }
        iVar9 = func_0x0ca030b4(iVar10,auStack_e0);
        iVar2 = iVar9;
        if (iVar9 != 0) goto LAB_0ca006e4;
        iVar2 = func_0x0ca038c4(iVar10,auStack_e0);
        if (-1 < iVar2) {
          iVar2 = *(int *)(iVar10 + 0x70) + (uStack_70 & 0xffff);
          *(undefined4 *)(iVar2 + 0xb) = uVar3;
          *(undefined4 *)(iVar2 + 0x17) = uVar8;
          *(undefined4 *)(iVar2 + 0xf) = uVar6;
          *(undefined4 *)(iVar2 + 0x1b) = uVar4;
          *(undefined4 *)(iVar2 + 0x13) = uVar7;
          *(undefined1 *)(iVar2 + 0x1f) = uVar1;
          *(undefined1 *)(iVar10 + 0x69) = 1;
          iVar2 = func_0x0ca032f8(iVar10,&uStack_110);
          if (-1 < iVar2) {
            iVar2 = func_0x0ca05474(iVar10);
            if (-1 < iVar2) goto LAB_0ca006e4;
          }
        }
        iVar9 = iVar2;
        goto LAB_0ca006e4;
      }
      if ((iVar2 != -4) && (iVar2 != -0x7d)) {
        return iVar2;
      }
      uVar5 = *(uint *)(*_DAT_0ca00848 + 0x34);
      if (*unaff_r6 == 0x7fffffff) break;
      bVar11 = false;
    }
  } while( true );
}


