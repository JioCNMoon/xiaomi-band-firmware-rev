// FUN_0c4c3cd4 @ 0xc4c3cd4  (thumb)

void FUN_0c4c3cd4(uint param_1,int param_2,int param_3)

{
  longlong lVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  
  if (5 < param_1) {
    return;
  }
  iVar3 = FUN_0c407e90();
  if (iVar3 == 0) {
    iVar3 = 0xbd;
    FUN_0c130d20(3,0x2cbb2b54,0x2cb7aa24,0x2cd27634);
  }
  if (param_1 == 1) {
    uVar9 = FUN_0c67ddb8(iVar3);
    uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40490000);
    uVar4 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40590000);
    uVar9 = FUN_0c6851c0(uVar4);
    uVar9 = FUN_0c67e45c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    uVar8 = (uint)(iVar3 * 0x3c) / 100;
    uVar7 = (uint)uVar9 & 0xffff;
  }
  else {
    lVar1 = (ulonglong)(iVar3 * (uint)*(byte *)(param_1 * 2 + 0x2cd277b5)) * 0x51eb851f;
    uVar4 = (undefined4)lVar1;
    uVar7 = (iVar3 * (uint)*(byte *)(param_1 * 2 + 0x2cd277a8)) / 100 + 1 & 0xffff;
    uVar8 = (uint)((int)((ulonglong)lVar1 >> 0x20) << 0xb) >> 0x10;
    uVar9 = CONCAT44(uVar4,iVar3);
    if (1 < param_1) {
      uVar5 = iVar3 * (uint)*(byte *)(param_1 * 2 + 0x2cd277b3);
      uVar6 = (uint)((int)((ulonglong)uVar5 * 0x51eb851f >> 0x20) << 0xb) >> 0x10;
      uVar9 = CONCAT44(uVar4,iVar3);
      if (uVar6 < uVar7) {
        if (1 < (int)(uVar7 - (uVar5 / 100 & 0xffff))) {
          uVar7 = uVar6 + 1 & 0xffff;
        }
        iVar3 = FUN_0c3fb858(iVar3,uVar4);
        goto joined_r0x0c4c3d92;
      }
    }
  }
  iVar3 = FUN_0c3fb858((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
joined_r0x0c4c3d92:
  if (iVar3 == 0x12) {
    FUN_0c12a8bc(param_2,param_3,0x2cbb2b7c,uVar8,uVar7);
    uVar8 = func_0x0c4c85b0(param_2);
    uVar4 = FUN_0c125c38(0x2cb8aa70);
    FUN_0c12a8bc(param_2 + (uVar8 & 0xffff),param_3 - (uVar8 & 0xffff),0x2cbb2b84,uVar4);
    return;
  }
  FUN_0c12a8bc(param_2,param_3,0x2cbb2b8c,uVar7);
  uVar4 = FUN_0c125c54(uRam2cd1a8f0,uRam2cd1a8f4,uVar8);
  uVar2 = func_0x0c4c85b0(param_2);
  FUN_0c12a8bc((uint)uVar2 + param_2,param_3 - (uint)uVar2,uVar4,uVar8);
  return;
}


