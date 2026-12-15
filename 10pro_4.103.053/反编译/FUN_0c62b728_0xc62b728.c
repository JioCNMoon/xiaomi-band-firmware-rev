// FUN_0c62b728 @ 0xc62b728  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c62b728(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar2 = _FUN_0c62b740;
  uVar1 = _FUN_0c62b73c;
  if (iRam201066d8 != 0) {
    return;
  }
  uStack_24 = uRam2cdc7b60;
  uStack_20 = uRam2cdc7b64;
  uStack_1c = uRam2cdc7b68;
  iRam201066d8 = FUN_0c5f5674(&uStack_24,0);
  *(undefined4 *)(iRam201066d8 + 100) = uVar1;
  *(undefined4 *)(iRam201066d8 + 0x68) = uVar2;
  return;
}


