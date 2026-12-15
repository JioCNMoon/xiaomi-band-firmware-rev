// FUN_0c6dd198 @ 0xc6dd198  (thumb)

void FUN_0c6dd198(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0xe0;
  }
  else {
    uVar1 = 0xe2;
  }
  FUN_0c6dd094(0,uVar1);
  uRam200dda34 = 0xff;
  if (bRam20109581 != uRam20109420) {
    uRam20109420 = (uint)bRam20109581;
    FUN_0c54c84c(0x2cc70664);
  }
  if (cRam20109582 != '\0') {
    FUN_0ca4ef40(6,0,0x2cc70aec,0x2cc6f468,0x2cdd330c);
    FUN_0c986a34(param_1,0x4c0,0);
    cRam20109582 = 0;
    return;
  }
  return;
}


