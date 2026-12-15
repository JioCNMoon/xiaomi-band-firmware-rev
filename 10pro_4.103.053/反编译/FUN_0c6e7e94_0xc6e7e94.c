// FUN_0c6e7e94 @ 0xc6e7e94  (thumb)

uint FUN_0c6e7e94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (cRam200ddc20 != '\0') {
    return (uint)bRam200ddc18;
  }
  uVar1 = FUN_0c54c764(uRam200ddc10,(int)cRam200ddc1c,param_3,0,param_4);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  cRam200ddc20 = 1;
  bRam200ddc18 = (char)uVar1;
  return uVar1;
}


