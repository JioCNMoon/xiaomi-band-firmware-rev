// FUN_0c2cb19c @ 0xc2cb19c  (thumb)

void FUN_0c2cb19c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar1 = uRam200cfeed;
  if (param_3 == 0x2c673054) {
    FUN_0c06b0e8(6,0x2c6d11d2,0x2c6d872b,0x2c6dcca5);
    FUN_0c066740(uRam200cf8d8,0x618);
    uVar2 = FUN_0c2bd968();
    uVar1 = 0 < iRam200ab840;
    if ((bool)uVar1) {
      watch_breath(uRam200cf8d8,uVar2,0x618);
    }
  }
  uRam200cfeed = uVar1;
  return;
}


