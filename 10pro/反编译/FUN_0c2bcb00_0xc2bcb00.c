// FUN_0c2bcb00 @ 0xc2bcb00  (thumb)

undefined1 FUN_0c2bcb00(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int iStack_54;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  uVar10 = *param_2;
  if (100000 < uVar10) {
    return true;
  }
  uVar6 = param_2[1];
  if ((int)uVar6 < 0) {
    return true;
  }
  if ((int)(100000 - uVar10) < (int)uVar6) {
    return true;
  }
  uVar5 = param_2[2];
  if (100000 < uVar5) {
    return true;
  }
  uVar11 = param_2[3];
  if ((int)uVar11 < 0) {
    return true;
  }
  if ((int)(100000 - uVar5) < (int)uVar11) {
    return true;
  }
  uVar12 = param_2[4];
  if (100000 < uVar12) {
    return true;
  }
  uVar14 = param_2[5];
  if ((int)uVar14 < 0) {
    return true;
  }
  if ((int)(100000 - uVar12) < (int)uVar14) {
    return true;
  }
  uVar15 = param_2[6];
  if (100000 < uVar15) {
    return true;
  }
  uVar1 = param_2[7];
  if ((int)uVar1 < 5) {
    return true;
  }
  if ((int)(100000 - uVar15) < (int)uVar1) {
    return true;
  }
  iVar8 = uVar6 - uVar14;
  iVar7 = uVar5 - uVar12;
  if (iVar7 == 0) {
    iStack_54 = 0;
  }
  else if (iVar8 == 0) {
    iStack_54 = 0;
  }
  else {
    uVar17 = FUN_0c67ddd8(iVar7);
    uVar18 = FUN_0c67ddd8(iVar8);
    uVar17 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                              (int)((ulonglong)uVar17 >> 0x20));
    uVar17 = _fusion_center_update_image((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x401c0000);
    uVar2 = fusion_center_subscribe_all((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3fe00000);
    uVar17 = FUN_0c685308(uVar2);
    uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar16 = (undefined4)uVar17;
    iVar3 = FUN_0c67e3a4(uVar16,uVar2,0xffc00000,0x41dfffff);
    if (iVar3 == 0) {
      return 2;
    }
    iVar3 = FUN_0c67e3b8(uVar16,uVar2,0,0xc1e00000);
    if (iVar3 == 0) {
      return 2;
    }
    iStack_54 = FUN_0c67e40c(uVar16,uVar2);
  }
  iVar9 = uVar10 - uVar12;
  iVar3 = uVar11 - uVar14;
  if (iVar3 == 0) {
    iVar4 = uVar1 - uVar14;
    if (iVar7 == 0) {
      return true;
    }
    if (iVar4 == 0) {
      return true;
    }
LAB_0c2bcca0:
    uVar17 = FUN_0c67ddd8(iVar7);
    uVar18 = FUN_0c67ddd8(iVar4);
    uVar17 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                              (int)((ulonglong)uVar17 >> 0x20));
    uVar17 = _fusion_center_update_image((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x401c0000);
    uVar2 = fusion_center_subscribe_all((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3fe00000);
    uVar17 = FUN_0c685308(uVar2);
    uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar16 = (undefined4)uVar17;
    iVar7 = FUN_0c67e3a4(uVar16,uVar2,0xffc00000,0x41dfffff);
    if (iVar7 == 0) {
      return 2;
    }
    iVar7 = FUN_0c67e3b8(uVar16,uVar2,0,0xc1e00000);
    if (iVar7 == 0) {
      return 2;
    }
    iVar7 = FUN_0c67e40c(uVar16,uVar2);
    iVar13 = uVar15 - uVar12;
    iStack_30 = iVar7;
    if (iVar3 == 0) goto LAB_0c2bcd1e;
    if (iVar13 == 0) {
      iVar3 = 0;
      goto LAB_0c2bcd1e;
    }
  }
  else {
    if (iVar9 != 0) {
      uVar17 = FUN_0c67ddd8(iVar3);
      uVar18 = FUN_0c67ddd8(iVar9);
      uVar17 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                                (int)((ulonglong)uVar17 >> 0x20));
      uVar17 = _fusion_center_update_image
                         ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x401c0000);
      uVar2 = fusion_center_subscribe_all((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3fe00000)
      ;
      uVar17 = FUN_0c685308(uVar2);
      uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar16 = (undefined4)uVar17;
      iVar4 = FUN_0c67e3a4(uVar16,uVar2,0xffc00000,0x41dfffff);
      if (iVar4 == 0) {
        return 2;
      }
      iVar4 = FUN_0c67e3b8(uVar16,uVar2,0,0xc1e00000);
      if (iVar4 == 0) {
        return 2;
      }
      iVar4 = FUN_0c67e40c(uVar16,uVar2);
      iStack_54 = iStack_54 - iVar4;
    }
    iVar4 = uVar1 - uVar14;
    if ((iVar7 != 0) && (iVar4 != 0)) goto LAB_0c2bcca0;
    iVar13 = uVar15 - uVar12;
    iStack_30 = 0;
    if (iVar13 == 0) {
      return true;
    }
  }
  iVar7 = iStack_30;
  uVar17 = FUN_0c67ddd8(iVar3);
  uVar18 = FUN_0c67ddd8(iVar13);
  uVar17 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                            (int)((ulonglong)uVar17 >> 0x20));
  uVar17 = _fusion_center_update_image((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x401c0000);
  uVar2 = fusion_center_subscribe_all((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3fe00000);
  uVar17 = FUN_0c685308(uVar2);
  uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar16 = (undefined4)uVar17;
  iVar3 = FUN_0c67e3a4(uVar16,uVar2,0xffc00000,0x41dfffff);
  if (iVar3 == 0) {
    return 2;
  }
  iVar3 = FUN_0c67e3b8(uVar16,uVar2,0,0xc1e00000);
  if (iVar3 == 0) {
    return 2;
  }
  iVar3 = FUN_0c67e40c(uVar16,uVar2);
  iVar7 = iVar7 - iVar3;
LAB_0c2bcd1e:
  if (((iVar7 != 0) &&
      (aiStack_2c[0] = iVar3, iVar7 = FUN_0c2bb4a0(&iStack_38,uVar1,iStack_54,iVar7), iVar7 != 0))
     && ((int)uVar1 < iStack_38)) {
    iVar7 = FUN_0c2bb4a0(&iStack_30,iVar8,iVar13,7);
    if ((iVar7 == 0) || (iVar7 = FUN_0c2bb4a0(aiStack_2c,iVar9,iVar4,7), iVar7 == 0)) {
      return 2;
    }
    if (((iStack_30 != aiStack_2c[0]) &&
        (iVar7 = FUN_0c2bb4a0(&iStack_34,uVar1,iStack_54), iVar7 != 0)) && ((int)uVar1 < iStack_34))
    {
      iVar7 = FUN_0c2bca90(uVar1);
      iVar8 = FUN_0c2bca90(iStack_38);
      iVar3 = FUN_0c2bca90(iStack_34);
      iVar3 = (iVar7 - iVar8) - iVar3;
      if (((((0 < iVar3) && (iVar7 = FUN_0c2bb4a0(param_1,uVar10,100000,iStack_38), iVar7 != 0)) &&
           (iVar7 = FUN_0c2bb4a0(param_1 + 4,param_2[1],100000,iStack_38), iVar7 != 0)) &&
          ((iVar7 = FUN_0c2bb4a0(param_1 + 8,(100000 - *param_2) - param_2[1],100000,iStack_38),
           iVar7 != 0 &&
           (iVar7 = FUN_0c2bb4a0(param_1 + 0xc,param_2[2],100000,iStack_34), iVar7 != 0)))) &&
         (((iVar7 = FUN_0c2bb4a0(param_1 + 0x10,param_2[3],100000,iStack_34), iVar7 != 0 &&
           ((iVar7 = FUN_0c2bb4a0(param_1 + 0x14,(100000 - param_2[2]) - param_2[3],100000,iStack_34
                                 ), iVar7 != 0 &&
            (iVar7 = FUN_0c2bb4a0(param_1 + 0x18,param_2[4],iVar3,100000), iVar7 != 0)))) &&
          (iVar7 = FUN_0c2bb4a0(param_1 + 0x1c,param_2[5],iVar3,100000), iVar7 != 0)))) {
        iVar7 = FUN_0c2bb4a0(param_1 + 0x20,(100000 - param_2[4]) - param_2[5],iVar3,100000);
        return iVar7 == 0;
      }
    }
  }
  return true;
}


