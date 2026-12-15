// FUN_0c7aa0ec @ 0xc7aa0ec  (thumb)

int FUN_0c7aa0ec(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c7a9260();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9a3f8,0x2cc9a24c,0x2cde3f4c);
    iVar1 = 0;
  }
  else {
    uStack_1c = uRam2cde3f60;
    uStack_18 = uRam2cde3f64;
    uStack_14 = uRam2cde3f68;
    iVar1 = FUN_0c5f58e4(&uStack_1c,param_1);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9a420,0x2cc9a24c,0x2cde3f4c);
      return 0;
    }
  }
  return iVar1;
}


