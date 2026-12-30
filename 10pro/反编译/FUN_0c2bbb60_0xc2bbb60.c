// FUN_0c2bbb60 @ 0xc2bbb60  (thumb)

undefined4 FUN_0c2bbb60(undefined4 param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  uVar6 = (uint)*(ushort *)((int)param_2 + 0x4a);
  if (*(short *)((int)param_2 + 0x4a) < 0) {
    return 0;
  }
  if (param_3 < 4) {
    if ((-1 < (int)(uVar6 << 0x1d)) || (*(ushort *)(param_2 + 0x12) == param_3)) {
      if ((int)(uVar6 << 0x1a) < 0) {
        FUN_0c2be6d4(param_1,0x2cb4eb84);
        return 0;
      }
      if (((int)(uVar6 << 0x1e) < 0) &&
         (iVar3 = FUN_0c2bad54(0x2ccfdc20,param_2 + 1,100), iVar3 == 0)) {
        FUN_0c2be718(param_1,0x2cb4eba8,2);
        uVar6 = (uint)*(ushort *)((int)param_2 + 0x4a);
      }
      uVar5 = (ushort)uVar6;
      if ((int)(uVar6 << 0x1f) < 0) {
        if (*param_2 != 0) {
          uVar8 = FUN_0c67ddd8();
          uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40f86a00);
          uVar8 = _fusion_center_update_image
                            ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40e631e0);
          uVar4 = fusion_center_subscribe_all
                            ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
          uVar8 = FUN_0c685308(uVar4);
          uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
          uVar7 = (undefined4)uVar8;
          iVar3 = FUN_0c67e3a4(uVar7,uVar4,0xffc00000,0x41dfffff);
          if (((iVar3 != 0) && (iVar3 = FUN_0c67e3b8(uVar7,uVar4,0,0xc1e00000), iVar3 != 0)) &&
             (iVar3 = FUN_0c67e40c(uVar7,uVar4), iVar3 - 95000U < 0x2711)) goto LAB_0c2bbc10;
        }
        FUN_0c2be718(param_1,0x2cb4eaf0,2);
        uVar5 = *(ushort *)((int)param_2 + 0x4a);
      }
LAB_0c2bbc10:
      *(short *)(param_2 + 0x12) = (short)param_3;
      iVar2 = iRam2ccfdc2c;
      iVar1 = iRam2ccfdc28;
      iVar3 = iRam2ccfdc24;
      param_2[1] = iRam2ccfdc20;
      param_2[2] = iVar3;
      param_2[3] = iVar1;
      param_2[4] = iVar2;
      iVar2 = iRam2ccfdc3c;
      iVar1 = iRam2ccfdc38;
      iVar3 = iRam2ccfdc34;
      param_2[5] = iRam2ccfdc30;
      param_2[6] = iVar3;
      param_2[7] = iVar1;
      param_2[8] = iVar2;
      iVar2 = iRam2ccfd31c;
      iVar1 = iRam2ccfd318;
      iVar3 = iRam2ccfd314;
      param_2[9] = iRam2ccfd310;
      param_2[10] = iVar3;
      param_2[0xb] = iVar1;
      param_2[0xc] = iVar2;
      iVar2 = iRam2ccfd32c;
      iVar1 = iRam2ccfd328;
      iVar3 = iRam2ccfd324;
      param_2[0xd] = iRam2ccfd320;
      param_2[0xe] = iVar3;
      param_2[0xf] = iVar1;
      param_2[0x10] = iVar2;
      param_2[0x11] = iRam2ccfd330;
      *param_2 = 0xb18f;
      *(ushort *)((int)param_2 + 0x4a) = uVar5 | 0xe7;
      return 1;
    }
    uVar4 = 0x2cb4eb64;
  }
  else {
    uVar4 = 0x2cb4eb44;
  }
  uVar4 = FUN_0c2bae30(param_1,param_2,0x2cb4eb3c,param_3,uVar4);
  return uVar4;
}


