// FUN_0c2bbbc0 @ 0xc2bbbc0  (thumb)

undefined4 FUN_0c2bbbc0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  undefined2 unaff_r5;
  ushort unaff_r6;
  undefined4 *unaff_r11;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = _fusion_async_cb();
  uVar5 = _fusion_center_update_image((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40e631e0);
  uVar2 = fusion_center_subscribe_all((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
  uVar5 = FUN_0c685308(uVar2);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar4 = (undefined4)uVar5;
  iVar3 = FUN_0c67e3a4(uVar4,uVar2,0xffc00000,0x41dfffff);
  if (((iVar3 == 0) || (iVar3 = FUN_0c67e3b8(uVar4,uVar2,0,0xc1e00000), iVar3 == 0)) ||
     (iVar3 = FUN_0c67e40c(uVar4,uVar2), 10000 < iVar3 - 95000U)) {
    FUN_0c2be718();
    unaff_r6 = *(ushort *)((int)unaff_r4 + 0x4a);
  }
  *(undefined2 *)(unaff_r4 + 0x12) = unaff_r5;
  uVar1 = uRam2ccfdc2c;
  uVar4 = uRam2ccfdc28;
  uVar2 = uRam2ccfdc24;
  *unaff_r11 = uRam2ccfdc20;
  unaff_r11[1] = uVar2;
  unaff_r11[2] = uVar4;
  unaff_r11[3] = uVar1;
  uVar1 = uRam2ccfdc3c;
  uVar4 = uRam2ccfdc38;
  uVar2 = uRam2ccfdc34;
  unaff_r11[4] = uRam2ccfdc30;
  unaff_r11[5] = uVar2;
  unaff_r11[6] = uVar4;
  unaff_r11[7] = uVar1;
  uVar1 = uRam2ccfd31c;
  uVar4 = uRam2ccfd318;
  uVar2 = uRam2ccfd314;
  unaff_r4[9] = uRam2ccfd310;
  unaff_r4[10] = uVar2;
  unaff_r4[0xb] = uVar4;
  unaff_r4[0xc] = uVar1;
  uVar1 = uRam2ccfd32c;
  uVar4 = uRam2ccfd328;
  uVar2 = uRam2ccfd324;
  unaff_r4[0xd] = uRam2ccfd320;
  unaff_r4[0xe] = uVar2;
  unaff_r4[0xf] = uVar4;
  unaff_r4[0x10] = uVar1;
  unaff_r4[0x11] = uRam2ccfd330;
  *unaff_r4 = 0xb18f;
  *(ushort *)((int)unaff_r4 + 0x4a) = unaff_r6 | 0xe7;
  return 1;
}


