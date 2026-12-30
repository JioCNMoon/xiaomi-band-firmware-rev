// FUN_0c37a2ce @ 0xc37a2ce  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c37a2ce(undefined4 param_1,byte *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar10;
  int iVar11;
  
  iVar2 = FUN_0c36dae2();
  if (iVar2 != unaff_r6 + 4) {
    iVar8 = *(int *)(iVar2 + 0x1c);
    iVar11 = *(int *)(iVar2 + 0x20);
    FUN_0c07813e(unaff_r7 + 0x31,iVar2 + 0x10);
    iVar2 = *(int *)(iVar2 + 0x20);
    piVar3 = (int *)FUN_0c37a190();
    *piVar3 = iVar8 + 1;
    piVar3[1] = iVar11;
    FUN_0c0761d8(unaff_r7 + 0x31);
    return iVar2;
  }
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    pbVar4 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar4 = param_2 + 1;
  }
  iVar2 = maxSize(pbVar4,unaff_r7 + 0x18);
  if (iVar2 != 0) {
    FUN_0c35e5e0(3,0x2c7146f5,0x2c74257e,0x7c);
    return 0;
  }
  unaff_r7[0x31] = 0x2c5e7644;
  unaff_r7[0x32] = 0;
  unaff_r7[0x54] = 0x2c5e7658;
  FUN_0c077008(unaff_r7 + 0x54,unaff_r7 + 0x33);
  unaff_r7[0x67] = 0xffffffff;
  unaff_r7[0x31] = 0x2c5e7a28;
  unaff_r7[0x54] = 0x2c5e7a3c;
  unaff_r7[0x66] = 0;
  FUN_0c076bb8(unaff_r7 + 0x33);
  unaff_r7[0x33] = 0x2c5e7944;
  unaff_r7[0x3b] = 0;
  unaff_r7[0x3c] = 0;
  unaff_r7[0x40] = 0;
  unaff_r7[0x41] = 0;
  unaff_r7[0x42] = 0;
  unaff_r7[0x43] = 0;
  unaff_r7[0x3d] = 0;
  unaff_r7[0x44] = 0;
  func_0x0c4349c0(unaff_r7 + 0x45,0,0x18);
  func_0x0c4349c0(unaff_r7 + 0x4b,0,0x18);
  unaff_r7[0x51] = 0;
  unaff_r7[0x52] = 0;
  unaff_r7[0x10] = unaff_r7[0x34];
  *(undefined2 *)(unaff_r7 + 0x53) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x14e) = 0;
  FUN_0c076d6a();
  iVar11 = unaff_r7[0x10];
  uVar5 = indexOf(0x200b85ec);
  iVar8 = *(int *)(iVar11 + 8);
  iVar2 = 0;
  if ((uVar5 < (uint)(*(int *)(iVar11 + 0xc) - iVar8 >> 2)) &&
     (iVar2 = *(int *)(iVar8 + uVar5 * 4), iVar2 != 0)) {
    iVar2 = 1;
  }
  FUN_0c06f082(unaff_r7 + 0x10);
  if (iVar2 != 0) {
    unaff_r7[0x10] = unaff_r7[0x34];
    FUN_0c076d6a();
    uVar6 = FUN_0c0735ec(unaff_r7 + 0x10,0x200b85ec);
    unaff_r7[0x44] = uVar6;
    FUN_0c06f082(unaff_r7 + 0x10);
    uVar1 = (**(code **)(*(int *)unaff_r7[0x44] + 0x1c))();
    *(undefined1 *)((int)unaff_r7 + 0x14e) = uVar1;
  }
  FUN_0c075cc8(unaff_r7 + 0x33,0,0x1000);
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    pbVar4 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar4 = param_2 + 1;
  }
  if (unaff_r7[0x43] == 0) {
    iVar2 = FUN_0c064ea8(pbVar4,_FUN_0c37a5d8);
    unaff_r7[0x43] = iVar2;
    if (iVar2 != 0) {
      unaff_r7[0x51] = 0xc;
      iVar2 = (int)unaff_r7 + *(int *)(unaff_r7[0x31] + -0xc) + 0xc4;
      uVar5 = 0;
      goto LAB_0c37a46a;
    }
  }
  iVar2 = (int)unaff_r7 + *(int *)(unaff_r7[0x31] + -0xc) + 0xc4;
  uVar5 = *(uint *)(iVar2 + 0x10) | 4;
LAB_0c37a46a:
  FUN_0c0785a8(iVar2,uVar5);
  FUN_0c077fa4(unaff_r7 + 0x10,unaff_r7 + 0x33,0,0);
  uVar10 = unaff_r7[0x16];
  func_0x0c4349c0(unaff_r7 + 0x10,0,0x18);
  unaff_r7[0x16] = 0;
  unaff_r7[0x17] = 0;
  *unaff_r7 = unaff_r7[0x10];
  unaff_r7[1] = unaff_r7[0x11];
  unaff_r7[2] = unaff_r7[0x12];
  unaff_r7[3] = unaff_r7[0x13];
  unaff_r7[4] = unaff_r7[0x14];
  unaff_r7[5] = unaff_r7[0x15];
  unaff_r7[6] = unaff_r7[0x16];
  unaff_r7[7] = unaff_r7[0x17];
  FUN_0c075df4(unaff_r7 + 8,unaff_r7 + 0x33,*unaff_r7,unaff_r7[1]);
  uVar6 = hal_dma_get_cur_src_remain_and_addr(uVar10);
  FUN_0c075a42(unaff_r7 + 0x33,uVar6,uVar10);
  iVar2 = FUN_0c0789b8(unaff_r7 + 0x33);
  if (iVar2 == 0) {
    iVar2 = (int)unaff_r7 + *(int *)(unaff_r7[0x31] + -0xc) + 0xc4;
    FUN_0c0785a8(iVar2,*(uint *)(iVar2 + 0x10) | 4);
  }
  iVar2 = FUN_0c085220(0x2c70fd2c,*(undefined4 *)(unaff_r6 + 0xc),uVar10,uVar6);
  FUN_0c4908d8(uVar6);
  if (iVar2 == 0) {
    FUN_0c35e5e0(3,_FUN_0c37a5e0,0x2c74257e,0xa3);
  }
  else {
    puVar9 = unaff_r7 + 0x10;
    FUN_0c07813e(puVar9,param_2);
    unaff_r7[0x13] = 1;
    unaff_r7[0x14] = iVar2;
    piVar3 = (int *)FUN_0c364220();
    if (*piVar3 == 0) {
      iVar8 = FUN_0c4916d8(0x24);
      if ((undefined4 *)(iVar8 + 0x10) != (undefined4 *)0x0) {
        uVar6 = *puVar9;
        uVar10 = unaff_r7[0x11];
        uVar7 = unaff_r7[0x12];
        *puVar9 = 0;
        unaff_r7[0x11] = 0;
        *(undefined4 *)(iVar8 + 0x10) = uVar6;
        *(undefined4 *)(iVar8 + 0x14) = uVar10;
        *(undefined4 *)(iVar8 + 0x18) = uVar7;
        unaff_r7[0x12] = 0;
        uVar6 = unaff_r7[0x14];
        *(undefined4 *)(iVar8 + 0x1c) = unaff_r7[0x13];
        *(undefined4 *)(iVar8 + 0x20) = uVar6;
      }
      trial_restore_last_wf();
    }
    FUN_0c0761d8(puVar9);
  }
  FUN_0c07b650(unaff_r7 + 0x31);
  return iVar2;
}


