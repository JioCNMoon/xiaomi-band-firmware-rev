// FUN_0c59cb88 @ 0xc59cb88  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c59cb88(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_58;
  uint uStack_54;
  int aiStack_50 [2];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uVar12 = *param_1;
  uVar14 = param_1[7];
  uVar13 = param_1[1];
  uVar11 = FUN_0c682210((int)uVar14);
  uVar14 = FUN_0c6874a8((int)uVar14);
  uVar9 = (uint)((ulonglong)uVar14 >> 0x20);
  uVar5 = (undefined4)uVar14;
  iVar1 = func_0x0c4c86f8(0);
  iVar2 = func_0x0c4c8aa0(0);
  uStack_68 = (undefined4)uVar12;
  uStack_64 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar3 = FUN_0c67e3b8(uStack_68,uStack_64,0,0);
  if (iVar3 == 0) {
LAB_0c59ce78:
    func_0x0c4c88b8(3,0x2cbe4aa4,0x1e4,0x2cd3d544,0x2cb348d4,0x2cbe4ae4);
    func_0x0c4c8438();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar14 = FUN_0c67ddd8(iVar1);
  iVar3 = FUN_0c67e3cc((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uStack_68,uStack_64);
  if (iVar3 == 0) goto LAB_0c59ce78;
  uStack_70 = (undefined4)uVar13;
  uStack_6c = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar3 = FUN_0c67e3b8(uStack_70,uStack_6c,0,0);
  if (iVar3 == 0) goto LAB_0c59ce78;
  uVar14 = FUN_0c67ddd8(iVar2);
  iVar3 = FUN_0c67e3cc((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uStack_70,uStack_6c);
  if (iVar3 == 0) goto LAB_0c59ce78;
  uStack_58 = (undefined4)uVar11;
  uStack_54 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar3 = FUN_0c67e3cc(uStack_58,uStack_54 & 0x7fffffff,0x88e368f1,0x3ee4f8b5);
  if (iVar3 == 0) {
    iVar3 = 0;
    iVar7 = -0x40100000;
    uVar11 = 0xbff0000000000000;
  }
  else {
    iVar6 = *(int *)(param_1 + 10);
    uVar11 = FUN_0c67ddd8(iVar6);
    uVar11 = FUN_0c67db3c(uStack_68,uStack_64,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar11 = _fusion_center_update_image
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uStack_58,uStack_54);
    iVar3 = (int)uVar11;
    iVar7 = (int)((ulonglong)uVar11 >> 0x20) + -0x80000000;
    uVar11 = FUN_0c67ddd8(iVar1 - iVar6);
    uVar11 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uStack_68,uStack_64);
    uVar11 = _fusion_center_update_image
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uStack_58,uStack_54);
  }
  uStack_74 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iStack_78 = (int)uVar11;
  aiStack_50[0] = iVar3;
  aiStack_50[1] = iVar7;
  uStack_48 = uVar11;
  iVar1 = FUN_0c67e3cc(uVar5,uVar9 & 0x7fffffff,0x88e368f1,0x3ee4f8b5);
  if (iVar1 == 0) {
    uVar14 = 0xbff0000000000000;
    uStack_38 = 0xbff0000000000000;
  }
  else {
    iVar1 = *(int *)(param_1 + 10);
    uVar14 = FUN_0c67ddd8(iVar1);
    uVar14 = FUN_0c67db3c(uStack_70,uStack_6c,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar14 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar5,uVar9);
    uVar12 = FUN_0c67ddd8(iVar2 - iVar1);
    uVar12 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uStack_70,uStack_6c);
    uStack_38 = _fusion_center_update_image
                          ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20) + -0x80000000,uVar5,uVar9);
  }
  uVar10 = (undefined4)((ulonglong)uStack_38 >> 0x20);
  uVar8 = (undefined4)uStack_38;
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uStack_40 = uVar14;
  iVar1 = FUN_0c67e3cc(iVar3,iVar7,0,0);
  if (iVar1 != 0) {
    iVar1 = FUN_0c67e390(iVar3,iVar7,0x37e08000,0x4341c379);
    if (iVar1 != 0) goto LAB_0c59ccf6;
  }
  iVar3 = 0x37e08000;
  iVar7 = 0x4341c379;
LAB_0c59ccf6:
  uVar12 = CONCAT44(iVar7,iVar3);
  iVar1 = FUN_0c67e3cc(iStack_78,uStack_74,0,0);
  if (iVar1 == 0) {
    iStack_78 = 0;
  }
  else {
    iVar1 = FUN_0c67e3cc(iVar3,iVar7,iStack_78,uStack_74);
    if (iVar1 == 0) {
      iStack_78 = 0;
      uVar12 = CONCAT44(iVar7,iVar3);
    }
    else {
      iStack_78 = 1;
      uVar12 = uVar11;
    }
  }
  iVar1 = FUN_0c67e3cc((int)uVar14,uVar4,0,0);
  if (iVar1 != 0) {
    iVar1 = FUN_0c67e3cc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,uVar4);
    if (iVar1 != 0) {
      iStack_78 = 2;
      uVar12 = uVar14;
    }
  }
  iVar1 = FUN_0c67e3cc(uVar8,uVar10,0,0);
  if (iVar1 != 0) {
    iVar1 = FUN_0c67e390(uVar8,uVar10,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    if (iVar1 != 0) {
      iStack_78 = 3;
    }
  }
  iVar1 = aiStack_50[iStack_78 * 2];
  iVar2 = aiStack_50[iStack_78 * 2 + 1];
  uVar11 = _fusion_async_cb(uStack_58,uStack_54,iVar1,iVar2);
  uVar4 = fusion_center_subscribe_all
                    ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uStack_68,uStack_64);
  uVar11 = FUN_0c685550(uVar4);
  param_1[4] = uVar11;
  uVar14 = _fusion_async_cb(uVar5,uVar9 + 0x80000000,iVar1,iVar2);
  uVar5 = fusion_center_subscribe_all
                    ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uStack_70,uStack_6c);
  uVar14 = FUN_0c685550(uVar5);
  param_1[5] = uVar14;
  uVar11 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),*(undefined4 *)param_1,
                        *(undefined4 *)((int)param_1 + 4));
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar14 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(param_1 + 1),
                        *(undefined4 *)((int)param_1 + 0xc));
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar11 = _fusion_async_cb((int)uVar11,uVar5,(int)uVar11,uVar5);
  uVar14 = _fusion_async_cb((int)uVar14,uVar4,(int)uVar14,uVar4);
  uVar5 = fusion_center_subscribe_all
                    ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar14,
                     (int)((ulonglong)uVar14 >> 0x20));
  FUN_0c681464(uVar5);
  return;
}


