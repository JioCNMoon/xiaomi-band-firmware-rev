// FUN_0c46ea4e @ 0xc46ea4e  (thumb)

longlong FUN_0c46ea4e(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  undefined4 uVar2;
  uint extraout_r1_02;
  undefined4 uVar3;
  uint uVar4;
  byte *unaff_r4;
  uint uVar5;
  undefined4 *unaff_r5;
  code *unaff_r6;
  int unaff_r7;
  longlong lVar6;
  undefined8 uVar7;
  
  if (SBORROW4(param_3,0x9c)) {
    *(byte **)(unaff_r6 + 0xc) = unaff_r4;
    uVar7 = (*unaff_r6)(0x10);
    uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 != 0) {
      (**(code **)(unaff_r4 + 4))();
      uVar5 = extraout_r1_02;
    }
    return (ulonglong)uVar5 << 0x20;
  }
  if (SBORROW4(param_3 + -0x124,0x7c)) {
    FUN_0c9c1eac(0x10,param_2,param_3 + -0x1a0);
    if ((int)((uint)*unaff_r4 << 0x1f) < 0) {
      uVar5 = *(uint *)(unaff_r4 + 4);
      uVar2 = *(undefined4 *)(unaff_r4 + 8);
      if (uVar5 < 0xb) {
        *(char *)(unaff_r7 + 4) = (char)(uVar5 << 1);
        iVar1 = unaff_r7 + 5;
      }
      else {
        if (0xffffffef < uVar5) {
          FUN_0ca47fd4();
          uRam20103aa0 = 0;
          uRam20103aa4 = 0;
          uRam20103a9c = 0;
          uRam20103aac = 0x3f800000;
          uRam20103aa8 = 0;
          FUN_0ca41f00(0x20103a9c,0xc46d65d,0x200ee6fc);
          uRam20103a88 = 0;
          uRam20103a8c = 0;
          uRam20103a90 = 0;
          uRam20103a94 = 0;
          uRam20103a98 = 0x3f800000;
          FUN_0ca41f00(0x20103a88,0xc46d6b9,0x200ee6fc);
          FUN_0c9c21e8(0x20103a7c,0x2cca7700,5);
          return 0xc9c21a100000000;
        }
        uVar4 = uVar5 + 0x10 & 0xfffffff0;
        iVar1 = FUN_0c9c1e5c(uVar4);
        *(uint *)(unaff_r7 + 4) = uVar4 | 1;
        *(uint *)(unaff_r7 + 8) = uVar5;
        *(int *)(unaff_r7 + 0xc) = iVar1;
      }
      func_0x0c595c58(iVar1,uVar2,uVar5 + 1);
    }
    else {
      uVar2 = *(undefined4 *)(unaff_r4 + 4);
      uVar3 = *(undefined4 *)(unaff_r4 + 8);
      *unaff_r5 = *(undefined4 *)unaff_r4;
      unaff_r5[1] = uVar2;
      unaff_r5[2] = uVar3;
    }
    FUN_0c439b3c();
    lVar6 = FUN_0c46dfd8();
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f)) {
      return lVar6;
    }
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x1c);
    lVar6 = FUN_0c9c1e9c(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
    return lVar6;
  }
  uRam0000002c = 0x10;
  uVar5 = param_4 >> 0x12;
  if (iRam00000018 != 0) {
    return 0xa100000003;
  }
  FUN_0c439b64(0x10,1,0,param_4,param_4,uVar5);
  func_0x0c5964c0(iRam00000018,100);
  func_0x0c596670(iRam00000018,0x50);
  if (iRam00000018 != 0) {
    if (*(code **)(iRam00000010 + 0x13c) == (code *)0xc435359) {
      if (*(code **)(iRam00000010 + 0x130) == (code *)&UNK_0c433001) {
        func_0x0c595e50(iRam00000018,&UNK_0c433251,0,0x10,uVar5);
      }
      else {
        (**(code **)(iRam00000010 + 0x130))();
      }
      (**(code **)(iRam00000010 + 0x164))(0x10);
      if (*(code **)(iRam00000010 + 0x138) != (code *)0xc4313d1) {
        (**(code **)(iRam00000010 + 0x138))(0x10);
      }
      FUN_0c4525c0(0x90);
      uVar5 = extraout_r1;
    }
    else {
      (**(code **)(iRam00000010 + 0x13c))();
      uVar5 = extraout_r1_01;
    }
    if (piRam00000028 != (int *)0x0) {
      (**(code **)(*piRam00000028 + 0xc))(piRam00000028,0x10);
      uVar5 = extraout_r1_00;
    }
    return (ulonglong)uVar5 << 0x20;
  }
  return 0;
}


