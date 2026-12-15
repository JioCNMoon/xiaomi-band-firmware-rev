// FUN_0c62e9d0 @ 0xc62e9d0  (thumb)

void FUN_0c62e9d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam201066d8 != 0) {
    return;
  }
  uStack_24 = uRam2cdc7b60;
  uStack_20 = uRam2cdc7b64;
  uStack_1c = uRam2cdc7b68;
  iRam201066d8 = FUN_0c5f5674(&uStack_24,0);
  *(undefined4 *)(iRam201066d8 + 100) = param_2;
  *(undefined4 *)(iRam201066d8 + 0x68) = param_1;
  return;
}


