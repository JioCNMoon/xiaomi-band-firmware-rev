// FUN_0c37a2c4 @ 0xc37a2c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c37a2c4(int param_1,byte *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 auStack_1a0 [8];
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  int iStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [100];
  int iStack_fc;
  int *piStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  uint auStack_ec [6];
  int *piStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  int *piStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  undefined1 auStack_ac [24];
  undefined1 auStack_94 [24];
  int *piStack_7c;
  int *piStack_78;
  undefined2 uStack_74;
  undefined1 uStack_72;
  undefined4 auStack_70 [18];
  int *piStack_28;
  undefined4 uStack_24;
  
  iVar2 = FUN_0c36dae2();
  if (iVar2 != param_1 + 4) {
    iVar7 = *(int *)(iVar2 + 0x1c);
    iVar8 = *(int *)(iVar2 + 0x20);
    FUN_0c07813e(&iStack_fc,iVar2 + 0x10);
    iVar2 = *(int *)(iVar2 + 0x20);
    piVar3 = (int *)FUN_0c37a190(param_1,&iStack_fc);
    *piVar3 = iVar7 + 1;
    piVar3[1] = iVar8;
    FUN_0c0761d8(&iStack_fc);
    return iVar2;
  }
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    pbVar4 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar4 = param_2 + 1;
  }
  piVar3 = (int *)maxSize(pbVar4,auStack_160);
  if (piVar3 != (int *)0x0) {
    if ((int)((uint)*param_2 << 0x1f) < 0) {
      param_2 = *(byte **)(param_2 + 8);
    }
    else {
      param_2 = param_2 + 1;
    }
    FUN_0c35e5e0(3,0x2c7146f5,0x2c74257e,0x7c,param_2);
    return 0;
  }
  iStack_fc = 0x2c5e7644;
  auStack_70[0] = 0x2c5e7658;
  piStack_f8 = piVar3;
  FUN_0c077008(auStack_70,&uStack_f4);
  uStack_24 = 0xffffffff;
  iStack_fc = 0x2c5e7a28;
  auStack_70[0] = 0x2c5e7a3c;
  piStack_28 = piVar3;
  FUN_0c076bb8(&uStack_f4);
  uStack_f4 = 0x2c5e7944;
  piStack_d4 = piVar3;
  piStack_d0 = piVar3;
  piStack_cc = piVar3;
  piStack_c0 = piVar3;
  piStack_bc = piVar3;
  piStack_b8 = piVar3;
  piStack_b4 = piVar3;
  piStack_b0 = piVar3;
  func_0x0c4349c0(auStack_ac,0,0x18);
  func_0x0c4349c0(auStack_94,0,0x18);
  iStack_180 = iStack_f0;
  uStack_74 = 0;
  uStack_72 = 0;
  piStack_7c = piVar3;
  piStack_78 = piVar3;
  FUN_0c076d6a();
  iVar7 = iStack_180;
  uVar5 = indexOf(0x200b85ec);
  iVar8 = *(int *)(iVar7 + 8);
  iVar2 = 0;
  if ((uVar5 < (uint)(*(int *)(iVar7 + 0xc) - iVar8 >> 2)) &&
     (iVar2 = *(int *)(iVar8 + uVar5 * 4), iVar2 != 0)) {
    iVar2 = 1;
  }
  FUN_0c06f082(&iStack_180);
  if (iVar2 != 0) {
    iStack_180 = iStack_f0;
    FUN_0c076d6a();
    piStack_b0 = (int *)FUN_0c0735ec(&iStack_180,0x200b85ec);
    FUN_0c06f082(&iStack_180);
    uStack_72 = (**(code **)(*piStack_b0 + 0x1c))();
  }
  FUN_0c075cc8(&uStack_f4,0,0x1000);
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    pbVar4 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar4 = param_2 + 1;
  }
  if (piStack_b4 == (int *)0x0) {
    piStack_b4 = (int *)FUN_0c064ea8(pbVar4,_FUN_0c37a5d8);
    if (piStack_b4 != (int *)0x0) {
      piStack_7c = (int *)0xc;
      iVar2 = (int)&iStack_fc + *(int *)(iStack_fc + -0xc);
      uVar5 = 0;
      goto LAB_0c37a46a;
    }
  }
  iVar2 = (int)&iStack_fc + *(int *)(iStack_fc + -0xc);
  uVar5 = *(uint *)((int)auStack_ec + *(int *)(iStack_fc + -0xc)) | 4;
LAB_0c37a46a:
  FUN_0c0785a8(iVar2,uVar5);
  FUN_0c077fa4(&iStack_180,&uStack_f4,0,0,2,8);
  uVar1 = uStack_168;
  func_0x0c4349c0(&iStack_180,0,0x18);
  uStack_168 = 0;
  uStack_164 = 0;
  FUN_0c075df4(auStack_1a0,&uStack_f4,iStack_180,uStack_17c,uStack_178,uStack_174,iStack_170,
               uStack_16c,0,0,8);
  uVar6 = hal_dma_get_cur_src_remain_and_addr(uVar1);
  FUN_0c075a42(&uStack_f4,uVar6,uVar1);
  iVar2 = FUN_0c0789b8(&uStack_f4);
  if (iVar2 == 0) {
    FUN_0c0785a8((int)&iStack_fc + *(int *)(iStack_fc + -0xc),
                 *(uint *)((int)auStack_ec + *(int *)(iStack_fc + -0xc)) | 4);
  }
  iVar2 = FUN_0c085220(0x2c70fd2c,*(undefined4 *)(param_1 + 0xc),uVar1,uVar6);
  FUN_0c4908d8(uVar6);
  if (iVar2 == 0) {
    FUN_0c35e5e0(3,_FUN_0c37a5e0,0x2c74257e,0xa3);
  }
  else {
    FUN_0c07813e(&iStack_180,param_2);
    uStack_174 = 1;
    iStack_170 = iVar2;
    piVar3 = (int *)FUN_0c364220(param_1,auStack_1a0,&iStack_180);
    if (*piVar3 == 0) {
      iVar7 = FUN_0c4916d8(0x24);
      if ((int *)(iVar7 + 0x10) != (int *)0x0) {
        *(int *)(iVar7 + 0x10) = iStack_180;
        *(undefined4 *)(iVar7 + 0x14) = uStack_17c;
        *(undefined4 *)(iVar7 + 0x18) = uStack_178;
        *(undefined4 *)(iVar7 + 0x1c) = uStack_174;
        *(int *)(iVar7 + 0x20) = iStack_170;
        iStack_180 = 0;
        uStack_17c = 0;
        uStack_178 = 0;
      }
      trial_restore_last_wf(param_1,auStack_1a0[0],piVar3);
    }
    FUN_0c0761d8(&iStack_180);
  }
  FUN_0c07b650(&iStack_fc);
  return iVar2;
}


