// FUN_0c34605c @ 0xc34605c  (thumb)

void FUN_0c34605c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c3413d0(7);
  if ((int)uVar2 != 0) {
    uVar1 = FUN_0c3451e0((int)((ulonglong)uVar2 >> 0x20));
    FUN_0c06b0e8(7,0x2c70156e,0x2c705029,param_4,uVar1);
  }
  exitFullscreen(param_3,1);
  sRam200ad7d2 = sRam200ad7d2 + -1;
  return;
}


