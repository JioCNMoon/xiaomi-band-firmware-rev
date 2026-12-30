// FUN_0c37a2b0 @ 0xc37a2b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c37a2b0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int in_r12;
  undefined4 in_cr2;
  undefined8 uVar11;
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
  
  uVar11 = FUN_0c064b8a();
  pbVar9 = (byte *)((ulonglong)uVar11 >> 0x20);
  iVar2 = (int)uVar11;
  coprocessor_store(0xc,in_cr2,in_r12 + -0x1c0);
  iVar3 = FUN_0c36dae2();
  if (iVar3 != iVar2 + 4) {
    iVar8 = *(int *)(iVar3 + 0x1c);
    iVar10 = *(int *)(iVar3 + 0x20);
    FUN_0c07813e(&iStack_fc,iVar3 + 0x10);
    iVar3 = *(int *)(iVar3 + 0x20);
    piVar4 = (int *)FUN_0c37a190(iVar2,&iStack_fc);
    *piVar4 = iVar8 + 1;
    piVar4[1] = iVar10;
    FUN_0c0761d8(&iStack_fc);
    return iVar3;
  }
  if ((int)((uint)*pbVar9 << 0x1f) < 0) {
    pbVar5 = *(byte **)(pbVar9 + 8);
  }
  else {
    pbVar5 = pbVar9 + 1;
  }
  piVar4 = (int *)maxSize(pbVar5,auStack_160);
  if (piVar4 != (int *)0x0) {
    if ((int)((uint)*pbVar9 << 0x1f) < 0) {
      pbVar9 = *(byte **)(pbVar9 + 8);
    }
    else {
      pbVar9 = pbVar9 + 1;
    }
    FUN_0c35e5e0(3,0x2c7146f5,0x2c74257e,0x7c,pbVar9);
    return 0;
  }
  iStack_fc = 0x2c5e7644;
  auStack_70[0] = 0x2c5e7658;
  piStack_f8 = piVar4;
  FUN_0c077008(auStack_70,&uStack_f4);
  uStack_24 = 0xffffffff;
  iStack_fc = 0x2c5e7a28;
  auStack_70[0] = 0x2c5e7a3c;
  piStack_28 = piVar4;
  FUN_0c076bb8(&uStack_f4);
  uStack_f4 = 0x2c5e7944;
  piStack_d4 = piVar4;
  piStack_d0 = piVar4;
  piStack_cc = piVar4;
  piStack_c0 = piVar4;
  piStack_bc = piVar4;
  piStack_b8 = piVar4;
  piStack_b4 = piVar4;
  piStack_b0 = piVar4;
  func_0x0c4349c0(auStack_ac,0,0x18);
  func_0x0c4349c0(auStack_94,0,0x18);
  iStack_180 = iStack_f0;
  uStack_74 = 0;
  uStack_72 = 0;
  piStack_7c = piVar4;
  piStack_78 = piVar4;
  FUN_0c076d6a();
  iVar8 = iStack_180;
  uVar6 = indexOf(0x200b85ec);
  iVar10 = *(int *)(iVar8 + 8);
  iVar3 = 0;
  if ((uVar6 < (uint)(*(int *)(iVar8 + 0xc) - iVar10 >> 2)) &&
     (iVar3 = *(int *)(iVar10 + uVar6 * 4), iVar3 != 0)) {
    iVar3 = 1;
  }
  FUN_0c06f082(&iStack_180);
  if (iVar3 != 0) {
    iStack_180 = iStack_f0;
    FUN_0c076d6a();
    piStack_b0 = (int *)FUN_0c0735ec(&iStack_180,0x200b85ec);
    FUN_0c06f082(&iStack_180);
    uStack_72 = (**(code **)(*piStack_b0 + 0x1c))();
  }
  FUN_0c075cc8(&uStack_f4,0,0x1000);
  if ((int)((uint)*pbVar9 << 0x1f) < 0) {
    pbVar5 = *(byte **)(pbVar9 + 8);
  }
  else {
    pbVar5 = pbVar9 + 1;
  }
  if (piStack_b4 == (int *)0x0) {
    piStack_b4 = (int *)FUN_0c064ea8(pbVar5,_FUN_0c37a5d8);
    if (piStack_b4 != (int *)0x0) {
      piStack_7c = (int *)0xc;
      iVar3 = (int)&iStack_fc + *(int *)(iStack_fc + -0xc);
      uVar6 = 0;
      goto LAB_0c37a46a;
    }
  }
  iVar3 = (int)&iStack_fc + *(int *)(iStack_fc + -0xc);
  uVar6 = *(uint *)((int)auStack_ec + *(int *)(iStack_fc + -0xc)) | 4;
LAB_0c37a46a:
  FUN_0c0785a8(iVar3,uVar6);
  FUN_0c077fa4(&iStack_180,&uStack_f4,0,0,2,8);
  uVar1 = uStack_168;
  func_0x0c4349c0(&iStack_180,0,0x18);
  uStack_168 = 0;
  uStack_164 = 0;
  FUN_0c075df4(auStack_1a0,&uStack_f4,iStack_180,uStack_17c,uStack_178,uStack_174,iStack_170,
               uStack_16c,0,0,8);
  uVar7 = hal_dma_get_cur_src_remain_and_addr(uVar1);
  FUN_0c075a42(&uStack_f4,uVar7,uVar1);
  iVar3 = FUN_0c0789b8(&uStack_f4);
  if (iVar3 == 0) {
    FUN_0c0785a8((int)&iStack_fc + *(int *)(iStack_fc + -0xc),
                 *(uint *)((int)auStack_ec + *(int *)(iStack_fc + -0xc)) | 4);
  }
  iVar3 = FUN_0c085220(0x2c70fd2c,*(undefined4 *)(iVar2 + 0xc),uVar1,uVar7);
  FUN_0c4908d8(uVar7);
  if (iVar3 == 0) {
    FUN_0c35e5e0(3,_FUN_0c37a5e0,0x2c74257e,0xa3);
  }
  else {
    FUN_0c07813e(&iStack_180,pbVar9);
    uStack_174 = 1;
    iStack_170 = iVar3;
    piVar4 = (int *)FUN_0c364220(iVar2,auStack_1a0,&iStack_180);
    if (*piVar4 == 0) {
      iVar8 = FUN_0c4916d8(0x24);
      if ((int *)(iVar8 + 0x10) != (int *)0x0) {
        *(int *)(iVar8 + 0x10) = iStack_180;
        *(undefined4 *)(iVar8 + 0x14) = uStack_17c;
        *(undefined4 *)(iVar8 + 0x18) = uStack_178;
        *(undefined4 *)(iVar8 + 0x1c) = uStack_174;
        *(int *)(iVar8 + 0x20) = iStack_170;
        iStack_180 = 0;
        uStack_17c = 0;
        uStack_178 = 0;
      }
      trial_restore_last_wf(iVar2,auStack_1a0[0],piVar4);
    }
    FUN_0c0761d8(&iStack_180);
  }
  FUN_0c07b650(&iStack_fc);
  return iVar3;
}


