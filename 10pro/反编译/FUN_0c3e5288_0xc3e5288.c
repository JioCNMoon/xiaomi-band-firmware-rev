// FUN_0c3e5288 @ 0xc3e5288  (thumb)

void FUN_0c3e5288(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_40;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  uStack_40 = 0;
  uStack_30 = (uint)param_5;
  if (cRam2010bd10 != '\0') {
    uStack_2c = (uint)*(byte *)(param_1 + 0xa2);
    if (uStack_30 == 0) {
      if (uStack_2c == 0) {
        return;
      }
      *(byte *)(param_1 + 0xa2) = param_5;
      uStack_2c = uStack_30;
      uStack_28 = uStack_30;
      uStack_24 = uStack_30;
      FUN_0c141fe0(0,&uStack_30);
      uVar1 = (int)uStack_28 / 1000000;
      iVar2 = uStack_30 * 1000 + uVar1;
      LE_Set_Resolvable_Private_Address_Timeout
                (param_1,0,0x2cb801ac,iVar2,iVar2,
                 ((uStack_2c +
                  ((((uStack_2c << 5 | uStack_30 >> 0x1b) - uStack_2c) -
                   (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
                 ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar1),0,0,0xbff00000,0,
                 0xbff00000,0,0xbff00000,0,0,0xbff00000,0,0xbff00000,0,0xbff00000,1,0xffffffff);
      uStack_40 = 1;
    }
    else {
      if (uStack_2c != 0) {
        return;
      }
      *(undefined1 *)(param_1 + 0xa2) = 1;
      uStack_30 = uStack_2c;
      uStack_28 = uStack_2c;
      uStack_24 = uStack_2c;
      FUN_0c141fe0(0,&uStack_30);
      uVar1 = (int)uStack_28 / 1000000;
      iVar2 = uStack_30 * 1000 + uVar1;
      LE_Set_Resolvable_Private_Address_Timeout
                (param_1,0,0x2cb801ac,iVar2,iVar2,
                 ((uStack_2c +
                  ((((uStack_2c << 5 | uStack_30 >> 0x1b) - uStack_2c) -
                   (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
                 ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar1),0,0,0xbff00000,0,
                 0xbff00000,0,0xbff00000,0,0,0xbff00000,0,0xbff00000,0,0xbff00000,0,0xffffffff);
    }
    FUN_0c6b5bb8(*(undefined4 *)(param_1 + 0x70),param_4,uStack_40,0,param_3,param_4);
  }
  return;
}


