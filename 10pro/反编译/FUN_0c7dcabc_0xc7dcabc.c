// FUN_0c7dcabc @ 0xc7dcabc  (thumb)

undefined8 FUN_0c7dcabc(undefined4 param_1)

{
  undefined4 *puVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  on_action_v2(0x2013ce9c);
  FUN_0c7d6c38(param_1,uRam2013ce9c,0x200ea760,0,0);
  uVar8 = unsubscribe_hr_data(param_1);
  uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar9 = uart_rx_dma_handler_port0(param_1,uVar4,(int)uVar8,uVar4,uRam2013ce9c);
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  FUN_0c7d63f8(param_1,uVar5,(int)uVar8,uVar4);
  FUN_0c850394(0x200ea740,2);
  hang_wrist_notify_set(param_1,extraout_r1,(int)uVar9,uVar5,0x200ea740,2);
  puVar1 = (undefined4 *)FUN_0c689664(0x24);
  if (puVar1 == (undefined4 *)0x0) goto LAB_0c7dcb66;
  pbVar2 = (byte *)FUN_0c81d3d4();
  if ((int)((uint)*pbVar2 << 0x1f) < 0) {
    pbVar2 = *(byte **)(pbVar2 + 8);
  }
  else {
    pbVar2 = pbVar2 + 1;
  }
  puVar1[1] = param_1;
  *puVar1 = 0x2cda69e8;
  puVar1[2] = 0;
  uVar3 = func_0x0c4c85b0(pbVar2);
  if (uVar3 < 0xb) {
    *(char *)(puVar1 + 3) = (char)(uVar3 << 1);
    iVar6 = (int)puVar1 + 0xd;
    if (uVar3 != 0) goto LAB_0c7dcb94;
  }
  else {
    uVar7 = uVar3 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c689664(uVar7);
    puVar1[4] = uVar3;
    puVar1[5] = iVar6;
    puVar1[3] = uVar7 | 1;
LAB_0c7dcb94:
    func_0x0c4c7d80(iVar6,pbVar2,uVar3);
  }
  *(undefined1 *)(iVar6 + uVar3) = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[6] = puVar1 + 7;
LAB_0c7dcb66:
  objs_clean((int)uVar9,uVar5,puVar1);
  return uVar9;
}


