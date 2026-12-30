// FUN_0c4eb9b8 @ 0xc4eb9b8  (thumb)

void FUN_0c4eb9b8(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  uint uStack_70;
  uint *puStack_64;
  undefined4 *puStack_5c;
  uint *puStack_58;
  undefined1 uStack_54;
  uint uStack_48;
  uint uStack_3c;
  uint auStack_38 [5];
  
  iVar7 = *(int *)(param_2 + 4);
  uStack_3c = 0;
  auStack_38[0] = *(uint *)(iVar7 + 0x26d);
  auStack_38[1] = *(uint *)(iVar7 + 0x271);
  auStack_38[2] = *(uint *)(iVar7 + 0x275);
  auStack_38[3] = *(uint *)(iVar7 + 0x279);
  if (auStack_38[0] == 0) {
    if (auStack_38[1] == 0) {
      if (auStack_38[2] == 0) {
        if (auStack_38[3] == 0) goto LAB_0c4eba20;
        uStack_70 = 3;
        uVar14 = auStack_38[3];
      }
      else {
        if (auStack_38[3] == 0) {
          uStack_70 = 2;
          uVar14 = auStack_38[2];
          goto LAB_0c4ebcdc;
        }
        uStack_70 = 2;
        uVar14 = auStack_38[2] + auStack_38[3];
      }
    }
    else {
      if (auStack_38[2] != 0) {
        uStack_70 = 1;
        uVar14 = auStack_38[1] + auStack_38[2];
        goto LAB_0c4ec008;
      }
      if (auStack_38[3] == 0) {
        uStack_70 = 1;
        uVar14 = auStack_38[1];
        goto LAB_0c4ebcdc;
      }
      uStack_70 = 1;
      uVar14 = auStack_38[1] + auStack_38[3];
    }
  }
  else {
    uStack_70 = auStack_38[3];
    if (auStack_38[1] == 0) {
      if (auStack_38[2] != 0) {
        uVar14 = auStack_38[0] + auStack_38[2];
        uStack_70 = 0;
        goto LAB_0c4ec008;
      }
      uVar14 = auStack_38[0];
      if (auStack_38[3] == 0) goto LAB_0c4ebcdc;
      uVar14 = auStack_38[0] + auStack_38[3];
      uStack_70 = auStack_38[2];
    }
    else {
      uVar14 = auStack_38[0] + auStack_38[1];
      if (auStack_38[2] == 0) {
        if (auStack_38[3] != 0) {
          uVar14 = uVar14 + auStack_38[3];
          uStack_70 = auStack_38[2];
        }
      }
      else {
        uStack_70 = 0;
        uVar14 = uVar14 + auStack_38[2];
LAB_0c4ec008:
        if (auStack_38[3] != 0) {
          uVar14 = uVar14 + auStack_38[3];
        }
      }
    }
  }
  if (uVar14 == 0) {
LAB_0c4eba20:
    iVar10 = 0;
    uVar1 = FUN_0c4e4f5c(param_1,*param_2);
    iVar7 = 0x6e;
    puStack_64 = (uint *)0x2cd2b114;
    puStack_5c = (undefined4 *)0x2cd2b140;
    puStack_58 = auStack_38;
    do {
      uVar2 = func_0x0c4c81e0(uVar1,0);
      func_0x0c4c8628(uVar2,0x128,0x3d);
      func_0x0c4c8770(uVar2,0);
      func_0x0c4c89c0(uVar2,0);
      func_0x0c4c7c60(uVar2,0);
      func_0x0c4c80a0(uVar2,0);
      func_0x0c4c93c0(uVar2,0);
      func_0x0c4c8cb8(uVar2,0x222222,0);
      func_0x0c4c8240(uVar2,0);
      func_0x0c4c84c8(uVar2,0);
      uVar3 = func_0x0c4c81e0(uVar2,0);
      func_0x0c4c8770(uVar3,0);
      func_0x0c4c8628(uVar3,0x128,0x14);
      func_0x0c4c8cb8(uVar3,(uint)*(uint3 *)(iVar10 * 3 + 0x2cd2b124),0);
      func_0x0c4c83f8(uVar3,0x4c,0);
      func_0x0c4c8500(uVar3,6,0);
      func_0x0c4c91b0(uVar3,0x10);
      func_0x0c4c8ef0(uVar3,uVar2,5,0,0);
      uVar3 = func_0x0c4c81e0(uVar2,0);
      func_0x0c4c8770(uVar3,0);
      uStack_48 = *puStack_64 & 0xffffff;
      func_0x0c4c8cb8(uVar3,uStack_48,0);
      func_0x0c4c8500(uVar3,6,0);
      func_0x0c4c91b0(uVar3,0x10);
      uVar4 = func_0x0c4c8f30(uVar2);
      func_0x0c4c8cb8(uVar4,0x222222,0);
      uVar5 = Keyboard(0x2010cef8);
      func_0x0c4c8e78(uVar4,uVar5,0);
      puStack_5c = puStack_5c + -1;
      uVar5 = FUN_0c125c38(*puStack_5c);
      func_0x0c4c9490(uVar4,uVar5);
      func_0x0c4c8420(uVar4,0xa4);
      if (iRam20115cac == 0) {
        func_0x0c4c8930(0x20115c54);
        uRam20115c98 = 1;
        iRam20115cac = 0x20115c54;
        puRam20115c64 = &UNK_0c5ab9a9;
      }
      func_0x0c4c7b98(uVar4,iRam20115cac,0);
      func_0x0c4c8bf8(uVar4,3);
      uVar5 = func_0x0c4c8f30(uVar2);
      func_0x0c4c8420(uVar5,0x7c);
      func_0x0c4c8cb8(uVar5,0x222222,0);
      uVar6 = Keyboard(0x2010cdf0);
      func_0x0c4c8e78(uVar5,uVar6,0);
      func_0x0c4c9160(uVar5,0);
      func_0x0c4c8d60(uVar5,0x2cb6344c,0);
      func_0x0c4c8628(uVar3,0,0x14);
      FUN_0c130d20(6,0x2cbbc63c,0x2cb7aa24,0x2cd2b0fc,*puStack_58,0);
      func_0x0c4c8ef0(uVar3,uVar2,4,0,0);
      func_0x0c4c8ef0(uVar4,uVar2,1,0,0);
      func_0x0c4c8ef0(uVar5,uVar2,3,0,0);
      func_0x0c4c8830(uVar5,3,0);
      iVar10 = iVar10 + 1;
      func_0x0c4c9188(uVar2,2,0,iVar7);
      iVar7 = iVar7 + 0x4d;
      puStack_64 = puStack_64 + 1;
      puStack_58 = puStack_58 + 1;
    } while (iVar10 != 4);
    return;
  }
LAB_0c4ebcdc:
  fVar17 = (float)uVar14;
  fVar12 = ((float)auStack_38[0] / fVar17) * 100.0;
  fVar13 = ((float)auStack_38[1] / fVar17) * 100.0;
  fVar18 = ((float)auStack_38[3] / fVar17) * 100.0;
  uVar14 = (uint)(0.0 < fVar12) * (int)fVar12;
  fVar12 = ((float)auStack_38[2] / fVar17) * 100.0;
  uVar15 = (uint)(0.0 < fVar13) * (int)fVar13;
  uVar16 = (uint)(0.0 < fVar12) * (int)fVar12;
  uVar11 = 0;
  uStack_54 = (undefined1)uVar14;
  puStack_58._0_1_ = (undefined1)uVar15;
  puStack_5c._0_1_ = (undefined1)uVar16;
  uVar8 = (uint)(0.0 < fVar18) * (int)fVar18 & 0xff;
  uVar14 = uVar8 + ((uVar16 & 0xff) + ((uVar14 & 0xff) + (uVar15 & 0xff) & 0xff) & 0xff) & 0xff;
  uStack_3c = (uint)CONCAT12(puStack_5c._0_1_,CONCAT11(puStack_58._0_1_,uStack_54)) | uVar8 << 0x18;
  uVar1 = FUN_0c4e4f5c(param_1,*param_2);
  puVar9 = &uStack_3c;
  puStack_58 = (uint *)0x2cd2b114;
  puStack_5c = (undefined4 *)0x2cd2b140;
  do {
    uVar2 = func_0x0c4c81e0(uVar1,0);
    func_0x0c4c8628(uVar2,0x128,0x3d);
    func_0x0c4c8770(uVar2,0);
    func_0x0c4c89c0(uVar2,0);
    func_0x0c4c7c60(uVar2,0);
    func_0x0c4c80a0(uVar2,0);
    func_0x0c4c93c0(uVar2,0);
    func_0x0c4c8cb8(uVar2,0x222222,0);
    func_0x0c4c8240(uVar2,0);
    func_0x0c4c84c8(uVar2,0);
    uVar3 = func_0x0c4c81e0(uVar2,0);
    func_0x0c4c8770(uVar3,0);
    func_0x0c4c8628(uVar3,0x128,0x14);
    func_0x0c4c8cb8(uVar3,(uint)*(uint3 *)(uVar11 * 3 + 0x2cd2b124),0);
    func_0x0c4c83f8(uVar3,0x4c,0);
    func_0x0c4c8500(uVar3,6,0);
    func_0x0c4c91b0(uVar3,0x10);
    func_0x0c4c8ef0(uVar3,uVar2,5,0,0);
    uVar3 = func_0x0c4c81e0(uVar2,0);
    func_0x0c4c8770(uVar3,0);
    uStack_48 = *puStack_58 & 0xffffff;
    func_0x0c4c8cb8(uVar3,uStack_48,0);
    func_0x0c4c8500(uVar3,6,0);
    func_0x0c4c91b0(uVar3,0x10);
    uVar4 = func_0x0c4c8f30(uVar2);
    func_0x0c4c8cb8(uVar4,0x222222,0);
    uVar5 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar4,uVar5,0);
    puStack_5c = puStack_5c + -1;
    uVar5 = FUN_0c125c38(*puStack_5c);
    func_0x0c4c9490(uVar4,uVar5);
    func_0x0c4c8420(uVar4,0xa4);
    if (iRam20115cac == 0) {
      func_0x0c4c8930(0x20115c54);
      uRam20115c98 = 1;
      iRam20115cac = 0x20115c54;
      puRam20115c64 = &UNK_0c5ab9a9;
    }
    func_0x0c4c7b98(uVar4,iRam20115cac,0);
    func_0x0c4c8bf8(uVar4,3);
    uVar5 = func_0x0c4c8f30(uVar2);
    func_0x0c4c8420(uVar5,0x7c);
    func_0x0c4c8cb8(uVar5,0x222222,0);
    uVar6 = Keyboard(0x2010cdf0);
    func_0x0c4c8e78(uVar5,uVar6,0);
    func_0x0c4c9160(uVar5,0);
    uVar8 = (uint)(byte)*puVar9;
    if (((uVar11 & 0xff) == uStack_70) && (uVar14 - 0x61 < 3)) {
      uVar15 = (100 - uVar14) + uVar8;
      uVar8 = uVar15 & 0xff;
      *(byte *)puVar9 = (byte)uVar15;
    }
    func_0x0c4c8d60(uVar5,0x2cb6344c);
    puVar9 = (uint *)((int)puVar9 + 1);
    uVar19 = FUN_0c67ddd8(uVar8);
    uVar19 = _fusion_async_cb((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x40728000);
    _fusion_center_update_image((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x40590000);
    uVar6 = FUN_0c67e40c();
    func_0x0c4c8628(uVar3,uVar6,0x14);
    FUN_0c130d20(6,0x2cbbc63c,0x2cb7aa24,0x2cd2b0fc,auStack_38[uVar11],uVar14);
    func_0x0c4c8ef0(uVar3,uVar2,4,0,0);
    func_0x0c4c8ef0(uVar4,uVar2,1,0,0);
    func_0x0c4c8ef0(uVar5,uVar2,3,0,0);
    func_0x0c4c8830(uVar5,3,0);
    iVar7 = uVar11 * 0x4d;
    uVar11 = uVar11 + 1;
    func_0x0c4c9188(uVar2,2,0,iVar7 + 0x6e);
    puStack_58 = puStack_58 + 1;
  } while (uVar11 != 4);
  return;
}


