// FUN_0c7dca58 @ 0xc7dca58  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c7dca58(byte *param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  int *unaff_r4;
  int unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(unaff_r8,unaff_r9);
  unaff_r6[6] = (byte)unaff_r4;
  bVar6 = (int)unaff_r4 + -0xc1 < 0;
  if (unaff_r4 < (int *)0xc2) {
    *(byte **)(param_1 + 0x44) = param_1;
    param_4 = ~param_4;
    *(int **)(param_3 + 0x44) = unaff_r4;
    *(uint *)(unaff_r6 + 0x48) = param_4;
    *(uint *)(unaff_r5 + 0x40) = param_4;
    unaff_r4[3] = param_4;
    *(uint *)(unaff_r7 + 0x4c) = param_4;
    *(int **)(unaff_r7 + 0x50) = unaff_r4;
    if (unaff_r10 < 0xfffffff0) {
      uVar4 = unaff_r10 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 4) = uVar4;
      uVar2 = FUN_0c689664(uVar4);
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
      *(uint *)(unaff_r7 + 0x14) = *(uint *)(unaff_r7 + 4) | 1;
      *(uint *)(unaff_r7 + 0x18) = unaff_r10;
      func_0x0c4c7d80();
      (**(code **)(*(int *)unaff_r6 + 0x78))();
      FUN_0c7d6a38();
      iVar1 = FUN_0c7d63b8();
      if (iVar1 == 0) {
        *(undefined **)(unaff_r7 + 4) = &UNK_0c89c339;
      }
      else {
        common_settings_ecb();
        FUN_0c7dc5ac();
        iVar1 = *(int *)unaff_r6;
        *(undefined **)(unaff_r7 + 4) = &UNK_0c89c339;
        (**(code **)(iVar1 + 0x94))();
      }
      FUN_0c7d63f8();
      FUN_0c7d6a38();
      iVar1 = FUN_0c7d63b8();
      if (iVar1 != 0) {
        common_settings_ecb();
        FUN_0c7dc5ac();
        (**(code **)(*(int *)unaff_r6 + 0x94))();
      }
      FUN_0c7d63f8();
      (**(code **)(*(int *)unaff_r6 + 0x94))();
      (**(code **)(*(int *)unaff_r6 + 0xa8))();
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
    unaff_r5 = heapcheck();
    on_action_v2(0x2013ce9c);
    FUN_0c7d6c38(unaff_r5,uRam2013ce9c,0x200ea760);
    uVar7 = unsubscribe_hr_data(unaff_r5);
    uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
    unaff_r6 = (byte *)uVar7;
    uVar7 = uart_rx_dma_handler_port0(unaff_r5,uVar2,unaff_r6,uVar2);
    uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
    FUN_0c7d63f8(unaff_r5,uVar3,unaff_r6,uVar2);
    FUN_0c850394(0x200ea740,2);
    hang_wrist_notify_set(unaff_r5,extraout_r1,(int)uVar7,uVar3);
    unaff_r4 = (int *)FUN_0c689664(0x24);
    if (unaff_r4 == (int *)0x0) goto LAB_0c7dcb66;
    param_1 = (byte *)FUN_0c81d3d4();
    param_3 = 0x2cda69e8;
    bVar6 = (int)((uint)*param_1 << 0x1f) < 0;
    param_4 = 0;
    if (bVar6) {
      unaff_r6 = *(byte **)(param_1 + 8);
    }
  }
  if (!bVar6) {
    unaff_r6 = param_1 + 1;
  }
  unaff_r4[1] = unaff_r5;
  *unaff_r4 = param_3;
  unaff_r4[2] = param_4;
  uVar4 = func_0x0c4c85b0(unaff_r6);
  if (uVar4 < 0xb) {
    *(char *)(unaff_r4 + 3) = (char)(uVar4 << 1);
    iVar1 = (int)unaff_r4 + 0xd;
    if (uVar4 != 0) goto LAB_0c7dcb94;
  }
  else {
    uVar5 = uVar4 + 0x10 & 0xfffffff0;
    iVar1 = FUN_0c689664(uVar5);
    unaff_r4[4] = uVar4;
    unaff_r4[5] = iVar1;
    unaff_r4[3] = uVar5 | 1;
LAB_0c7dcb94:
    func_0x0c4c7d80(iVar1,unaff_r6,uVar4);
  }
  *(undefined1 *)(iVar1 + uVar4) = 0;
  unaff_r4[7] = 0;
  unaff_r4[8] = 0;
  unaff_r4[6] = (int)(unaff_r4 + 7);
LAB_0c7dcb66:
  objs_clean((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),unaff_r4);
  return uVar7;
}


