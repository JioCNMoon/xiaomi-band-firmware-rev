// FUN_0c319110 @ 0xc319110  (thumb)

undefined4 FUN_0c319110(undefined4 param_1,int *param_2,uint param_3)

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
        FUN_0c31bcc4(param_1,0x2cbf6244);
        return 0;
      }
      if (((int)(uVar6 << 0x1e) < 0) &&
         (iVar3 = FUN_0c31831c(0x2cd9ec08,param_2 + 1,100), iVar3 == 0)) {
        FUN_0c31bd10(param_1,0x2cbf6268,2);
        uVar6 = (uint)*(ushort *)((int)param_2 + 0x4a);
      }
      uVar5 = (ushort)uVar6;
      if ((int)(uVar6 << 0x1f) < 0) {
        if (*param_2 != 0) {
          uVar8 = FUN_0ca9d338();
          uVar8 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40f86a00);
          uVar8 = norflash_calib_magic_word_valid_4
                            ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40e631e0);
          uVar4 = FUN_0ca9d0a0((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
          uVar8 = FUN_0caa4820(uVar4);
          uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
          uVar7 = (undefined4)uVar8;
          iVar3 = FUN_0ca9d904(uVar7,uVar4,0xffc00000,0x41dfffff);
          if (((iVar3 != 0) && (iVar3 = FUN_0ca9d918(uVar7,uVar4,0,0xc1e00000), iVar3 != 0)) &&
             (iVar3 = FUN_0ca9d96c(uVar7,uVar4), iVar3 - 95000U < 0x2711)) goto LAB_0c3191c0;
        }
        FUN_0c31bd10(param_1,0x2cbf61b0,2);
        uVar5 = *(ushort *)((int)param_2 + 0x4a);
      }
LAB_0c3191c0:
      *(short *)(param_2 + 0x12) = (short)param_3;
      iVar2 = iRam2cd9ec14;
      iVar1 = iRam2cd9ec10;
      iVar3 = iRam2cd9ec0c;
      param_2[1] = iRam2cd9ec08;
      param_2[2] = iVar3;
      param_2[3] = iVar1;
      param_2[4] = iVar2;
      iVar2 = iRam2cd9ec24;
      iVar1 = iRam2cd9ec20;
      iVar3 = iRam2cd9ec1c;
      param_2[5] = iRam2cd9ec18;
      param_2[6] = iVar3;
      param_2[7] = iVar1;
      param_2[8] = iVar2;
      iVar2 = iRam2cd9e304;
      iVar1 = iRam2cd9e300;
      iVar3 = iRam2cd9e2fc;
      param_2[9] = iRam2cd9e2f8;
      param_2[10] = iVar3;
      param_2[0xb] = iVar1;
      param_2[0xc] = iVar2;
      iVar2 = iRam2cd9e314;
      iVar1 = iRam2cd9e310;
      iVar3 = iRam2cd9e30c;
      param_2[0xd] = iRam2cd9e308;
      param_2[0xe] = iVar3;
      param_2[0xf] = iVar1;
      param_2[0x10] = iVar2;
      param_2[0x11] = iRam2cd9e318;
      *param_2 = 0xb18f;
      *(ushort *)((int)param_2 + 0x4a) = uVar5 | 0xe7;
      return 1;
    }
    uVar4 = 0x2cbf6224;
  }
  else {
    uVar4 = 0x2cbf6204;
  }
  uVar4 = FUN_0c3183f8(param_1,param_2,0x2cbf61fc,param_3,uVar4);
  return uVar4;
}


