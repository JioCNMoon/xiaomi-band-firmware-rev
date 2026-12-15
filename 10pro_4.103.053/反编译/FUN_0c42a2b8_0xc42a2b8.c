// FUN_0c42a2b8 @ 0xc42a2b8  (thumb)

undefined4 FUN_0c42a2b8(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 unaff_d8;
  undefined8 uVar8;
  undefined8 uVar9;
  uint auStack_cc [2];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 auStack_b4 [8];
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 auStack_80 [18];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = (undefined4)unaff_d8;
  uStack_24 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  iVar5 = *(int *)(param_3[0x3d] + 0x20);
  if (iVar5 == 0) {
    return 0;
  }
  iVar7 = *(int *)(iVar5 + 0x44);
  iVar6 = *(int *)(iVar5 + 0x48);
  uVar1 = func_0x0c5975d8(param_4);
  iVar2 = FUN_0c4ef8a0(param_4,uVar1);
  if (iVar2 == 0x89) {
    iVar7 = FUN_0c436fb4(param_3,param_4,&uStack_38);
    if (iVar7 != 0) goto LAB_0c42a34e;
    uVar8 = FUN_0ca9d09c(uStack_30,uStack_2c,param_1,param_2);
    iVar7 = *(int *)(iVar5 + 0x44);
  }
  else if (iVar2 == 0x8a) {
    iVar7 = FUN_0c436fb4(param_3,param_4,&uStack_38);
    if (iVar7 != 0) goto LAB_0c42a34e;
    uVar8 = FUN_0ca9d09c(uStack_30,uStack_2c,param_1,param_2);
    iVar7 = *(int *)(iVar5 + 0x48);
  }
  else {
    if (iVar2 != 0x88) {
      uStack_24 = uStack_28;
      uVar1 = func_0x0c5975d8(param_4);
      uVar3 = FUN_0c4ef8a0(param_4,uVar1);
      iVar5 = (**(code **)(*param_3 + 0x70))(param_3,param_4,&uStack_38);
      if (iVar5 != 0) goto LAB_0c432564;
      if (uVar3 == 0x85) {
        uVar8 = FUN_0ca9d09c(uStack_30,uStack_2c,param_1,param_2);
        uVar1 = 0x40240000;
      }
      else if (uVar3 < 0x86) {
        if (uVar3 != 0x71) goto LAB_0c4325a8;
        uVar8 = FUN_0ca9d09c(uStack_30,uStack_2c,param_1,param_2);
        uVar1 = 0x406fe000;
      }
      else {
        if (2 < uVar3 - 0x88) {
LAB_0c4325a8:
          iVar5 = FUN_0ca9d96c();
          iVar7 = FUN_0ca9d96c(param_1,param_2);
          if (iVar5 == iVar7) {
            return 0;
          }
          goto LAB_0c432564;
        }
        uVar8 = FUN_0ca9d09c(uStack_30,uStack_2c,param_1,param_2);
        uVar1 = 0x40700000;
      }
      uVar8 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,uVar1);
      uVar8 = FUN_0ca9d09c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3ff00000);
      iVar5 = FUN_0ca9d8f0((int)uVar8,(uint)((ulonglong)uVar8 >> 0x20) & 0x7fffffff,0xa0000000,
                           0x3eb0c6f7);
      if (iVar5 != 0) {
        return 0;
      }
LAB_0c432564:
      uVar1 = (**(code **)(*param_3 + 0x5c))(param_1,param_2,param_3,uVar3);
      return uVar1;
    }
    iVar5 = FUN_0c436fb4(param_3,param_4,&uStack_38);
    if (iVar5 != 0) goto LAB_0c42a34e;
    uVar8 = FUN_0ca9d09c(uStack_30,uStack_2c,param_1,param_2);
    if (iVar7 < iVar6) {
      iVar7 = iVar6;
    }
  }
  uVar9 = FUN_0ca9d338(iVar7);
  uVar8 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                       (int)((ulonglong)uVar9 >> 0x20));
  uVar8 = FUN_0ca9d09c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3ff00000);
  iVar5 = FUN_0ca9d8f0((int)uVar8,(uint)((ulonglong)uVar8 >> 0x20) & 0x7fffffff,0xa0000000,
                       0x3eb0c6f7);
  if (iVar5 != 0) {
    return 0;
  }
LAB_0c42a34e:
  uStack_2c = uStack_28;
  uStack_28 = uStack_24;
  auStack_80[0] = 0x2cda9d54;
  uStack_c0 = 0x2cda9d40;
  uStack_bc = 0;
  FUN_0c9b2158(auStack_80,auStack_b4);
  uStack_38 = 0;
  uStack_34 = 0xffffffff;
  uStack_c0 = 0x2cda9dcc;
  auStack_80[0] = 0x2cda9df4;
  uStack_b8 = 0x2cda9de0;
  FUN_0c9b2530(auStack_b4);
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_84 = 0x18;
  uStack_94 = 0;
  uStack_88 = 0;
  auStack_b4[0] = 0x2cda430c;
  FUN_0c9b2e7c(param_1,param_2,&uStack_b8);
  pcVar4 = *(code **)(*param_3 + 0x50);
  FUN_0c3b0f18(auStack_cc,auStack_b4);
  uVar1 = (*pcVar4)(param_3,iVar2);
  if ((int)(auStack_cc[0] << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_c4,auStack_cc[0] & 0xfffffffe);
  }
  uStack_b8 = 0x2cda9de0;
  auStack_b4[0] = 0x2cda430c;
  uStack_c0 = 0x2cda9dcc;
  auStack_80[0] = 0x2cda9df4;
  if ((int)(uStack_94 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_8c,uStack_94 & 0xfffffffe);
  }
  FUN_0c9b240c(auStack_b4);
  FUN_0c9b30c8(&uStack_c0,0x2cda9d9c);
  FUN_0c9b2284(auStack_80);
  return uVar1;
}


