// FUN_0c83d6b8 @ 0xc83d6b8  (thumb)

void FUN_0c83d6b8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (puRam20115f70 == (undefined4 *)0x0) {
    puRam20115f70 = (undefined4 *)func_0x0c596910(8);
    if (puRam20115f70 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc46fa4,0x2ccbb310,0x2cdeefa4);
      return;
    }
    *puRam20115f70 = 0x20002;
    FUN_0c838f4c();
  }
  else {
    FUN_0c838f4c();
  }
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c83caa0(0);
  }
  else {
    FUN_0c83caa0(*param_1);
  }
  FUN_0c83cd48();
  puVar1 = puRam20115f70;
  uVar2 = FUN_0c83a978();
  puVar1[1] = uVar2;
  return;
}


