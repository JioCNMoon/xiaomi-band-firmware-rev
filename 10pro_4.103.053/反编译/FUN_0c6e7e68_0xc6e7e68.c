// FUN_0c6e7e68 @ 0xc6e7e68  (thumb)

uint FUN_0c6e7e68(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (cRam200ddbd0 != '\0') {
    return (uint)bRam200ddbc8;
  }
  uVar1 = FUN_0c54c764(uRam200ddbc0,(int)cRam200ddbcc,param_3,0,param_4);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  cRam200ddbd0 = 1;
  bRam200ddbc8 = (char)uVar1;
  return uVar1;
}


