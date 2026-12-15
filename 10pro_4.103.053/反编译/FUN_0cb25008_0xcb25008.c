// FUN_0cb25008 @ 0xcb25008  (thumb)

undefined4 FUN_0cb25008(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar1 = (uint)*(byte *)(param_1 + param_2 + -1);
  if ((uVar1 == 0) || ((param_2 & 0xff) < uVar1)) {
    uVar2 = 0x82100e00;
  }
  else {
    for (uVar3 = param_2 - uVar1; uVar3 < param_2; uVar3 = uVar3 + 1) {
      if (*(byte *)(param_1 + uVar3) != uVar1) {
        return 0x82d00e00;
      }
    }
    *param_3 = uVar1;
    uVar2 = 0;
    *(undefined1 *)(param_1 + (param_2 - uVar1)) = 0;
  }
  return uVar2;
}


