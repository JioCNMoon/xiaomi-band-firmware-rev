// FUN_0c7dca64 @ 0xc7dca64  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c7dca64(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  uint uVar7;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  uint unaff_r10;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  param_4 = ~param_4;
  *(int *)(param_3 + 0x44) = unaff_r4;
  unaff_r6[0x12] = param_4;
  *(uint *)(unaff_r5 + 0x40) = param_4;
  *(uint *)(unaff_r4 + 0xc) = param_4;
  *(uint *)(unaff_r7 + 0x4c) = param_4;
  *(int *)(unaff_r7 + 0x50) = unaff_r4;
  if (unaff_r10 < 0xfffffff0) {
    uVar7 = unaff_r10 + 0x10 & 0xfffffff0;
    *(uint *)(unaff_r7 + 4) = uVar7;
    uVar2 = FUN_0c689664(uVar7);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
    *(uint *)(unaff_r7 + 0x14) = *(uint *)(unaff_r7 + 4) | 1;
    *(uint *)(unaff_r7 + 0x18) = unaff_r10;
    func_0x0c4c7d80();
    (**(code **)(*unaff_r6 + 0x78))();
    FUN_0c7d6a38();
    iVar1 = FUN_0c7d63b8();
    if (iVar1 == 0) {
      *(undefined **)(unaff_r7 + 4) = &UNK_0c89c339;
    }
    else {
      common_settings_ecb();
      FUN_0c7dc5ac();
      iVar1 = *unaff_r6;
      *(undefined **)(unaff_r7 + 4) = &UNK_0c89c339;
      (**(code **)(iVar1 + 0x94))();
    }
    FUN_0c7d63f8();
    FUN_0c7d6a38();
    iVar1 = FUN_0c7d63b8();
    if (iVar1 != 0) {
      common_settings_ecb();
      FUN_0c7dc5ac();
      (**(code **)(*unaff_r6 + 0x94))();
    }
    FUN_0c7d63f8();
    (**(code **)(*unaff_r6 + 0x94))();
    (**(code **)(*unaff_r6 + 0xa8))();
    if (*(code **)(*unaff_r9 + 0x6c) == (code *)&UNK_0c898889) {
      iVar1 = unaff_r9[0x1b];
    }
    else {
      iVar1 = (**(code **)(*unaff_r9 + 0x6c))();
    }
    FUN_0c862130(iVar1);
    FUN_0c7e1280();
    FUN_0c7e12f0();
    if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
    }
    return 0x100000001;
  }
  uVar2 = heapcheck();
  on_action_v2(0x2013ce9c);
  FUN_0c7d6c38(uVar2,uRam2013ce9c,0x200ea760,0,0);
  uVar9 = unsubscribe_hr_data(uVar2);
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar10 = uart_rx_dma_handler_port0(uVar2,uVar5,(int)uVar9,uVar5,uRam2013ce9c);
  uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
  FUN_0c7d63f8(uVar2,uVar6,(int)uVar9,uVar5);
  FUN_0c850394(0x200ea740,2);
  hang_wrist_notify_set(uVar2,extraout_r1,(int)uVar10,uVar6,0x200ea740,2);
  puVar3 = (undefined4 *)FUN_0c689664(0x24);
  if (puVar3 == (undefined4 *)0x0) goto LAB_0c7dcb66;
  pbVar4 = (byte *)FUN_0c81d3d4();
  if ((int)((uint)*pbVar4 << 0x1f) < 0) {
    pbVar4 = *(byte **)(pbVar4 + 8);
  }
  else {
    pbVar4 = pbVar4 + 1;
  }
  puVar3[1] = uVar2;
  *puVar3 = 0x2cda69e8;
  puVar3[2] = 0;
  uVar7 = func_0x0c4c85b0(pbVar4);
  if (uVar7 < 0xb) {
    *(char *)(puVar3 + 3) = (char)(uVar7 << 1);
    iVar1 = (int)puVar3 + 0xd;
    if (uVar7 != 0) goto LAB_0c7dcb94;
  }
  else {
    uVar8 = uVar7 + 0x10 & 0xfffffff0;
    iVar1 = FUN_0c689664(uVar8);
    puVar3[4] = uVar7;
    puVar3[5] = iVar1;
    puVar3[3] = uVar8 | 1;
LAB_0c7dcb94:
    func_0x0c4c7d80(iVar1,pbVar4,uVar7);
  }
  *(undefined1 *)(iVar1 + uVar7) = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[6] = puVar3 + 7;
LAB_0c7dcb66:
  objs_clean((int)uVar10,uVar6,puVar3);
  return uVar10;
}


