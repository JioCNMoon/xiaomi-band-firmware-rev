// FUN_0c3e528a @ 0xc3e528a  (thumb)

void FUN_0c3e528a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,byte param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_38;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uStack_38 = 0;
  uStack_28 = (uint)param_7;
  if (cRam2010bd10 != '\0') {
    uStack_24 = (uint)*(byte *)(param_1 + 0xa2);
    param_5 = param_3;
    param_6 = param_4;
    if (uStack_28 == 0) {
      if (uStack_24 == 0) {
        return;
      }
      *(byte *)(param_1 + 0xa2) = param_7;
      uStack_24 = uStack_28;
      uStack_20 = uStack_28;
      uStack_1c = uStack_28;
      FUN_0c141fe0(0,&uStack_28);
      uVar1 = (int)uStack_20 / 1000000;
      iVar2 = uStack_28 * 1000 + uVar1;
      LE_Set_Resolvable_Private_Address_Timeout
                (param_1,0,0x2cb801ac,iVar2,iVar2,
                 ((uStack_24 +
                  ((((uStack_24 << 5 | uStack_28 >> 0x1b) - uStack_24) -
                   (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                 ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1),0,0,0xbff00000,0,
                 0xbff00000,0,0xbff00000,0,0,0xbff00000,0,0xbff00000,0,0xbff00000,1,0xffffffff);
      uStack_38 = 1;
    }
    else {
      if (uStack_24 != 0) {
        return;
      }
      *(undefined1 *)(param_1 + 0xa2) = 1;
      uStack_28 = uStack_24;
      uStack_20 = uStack_24;
      uStack_1c = uStack_24;
      FUN_0c141fe0(0,&uStack_28);
      uVar1 = (int)uStack_20 / 1000000;
      iVar2 = uStack_28 * 1000 + uVar1;
      LE_Set_Resolvable_Private_Address_Timeout
                (param_1,0,0x2cb801ac,iVar2,iVar2,
                 ((uStack_24 +
                  ((((uStack_24 << 5 | uStack_28 >> 0x1b) - uStack_24) -
                   (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                 ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1),0,0,0xbff00000,0,
                 0xbff00000,0,0xbff00000,0,0,0xbff00000,0,0xbff00000,0,0xbff00000,0,0xffffffff);
    }
    FUN_0c6b5bb8(*(undefined4 *)(param_1 + 0x70),param_4,uStack_38,0,param_3,param_4);
  }
  return;
}


