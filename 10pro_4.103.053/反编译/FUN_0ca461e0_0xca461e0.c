// FUN_0ca461e0 @ 0xca461e0  (thumb)

undefined4 FUN_0ca461e0(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    uVar2 = FUN_0ca3dfe4(0x2ccfcfb4,0x50);
    *(undefined4 *)((ulonglong)uVar2 >> 0x20) = *(undefined4 *)uVar2;
    return 0;
  }
  if ((param_2 & 3) == 0) {
    *(uint *)(param_1 + 4) = param_2;
    return 0;
  }
  if ((param_2 & 3) - 1 < 2) {
    uVar1 = 0xffffff76;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


