// FUN_0c7f5250 @ 0xc7f5250  (thumb)

void FUN_0c7f5250(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined4 uStack_14;
  
  uStack_17 = 0;
  iVar1 = iRam20113d4c;
  uStack_18 = param_2;
  uStack_14 = param_1;
  if (iRam20113d4c == 0) {
    iVar1 = FUN_0c5f5674(0x2cde97e8,0);
    iRam20113d4c = iVar1;
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cca7448,0x2cc85440,0x2cde97d0);
      FUN_0ca4ef40(3,0,0x2cca7468,0x2cc85440,0x2cde9740);
      return;
    }
    *(undefined4 *)(iVar1 + 0x1c) = 0xc7f49c5;
    *(undefined4 *)(iVar1 + 0x20) = 0xc7f49b5;
    *(undefined4 *)(iVar1 + 0x24) = 0xc7f49a5;
    *(undefined4 *)(iVar1 + 0x28) = 0xc7f4995;
    *(undefined4 *)(iVar1 + 0x2c) = 0xc7f4985;
    *(undefined4 *)(iVar1 + 0x30) = 0xc7f4975;
    *(undefined4 *)(iVar1 + 0x34) = 0xc7f4965;
    *(undefined4 *)(iVar1 + 0x38) = 0xc7f4955;
    *(undefined4 *)(iVar1 + 0x3c) = 0xc7f4945;
    *(undefined4 *)(iVar1 + 0x40) = 0xc7f4935;
    *(undefined4 *)(iVar1 + 0x44) = 0xc7f4925;
    *(undefined4 *)(iVar1 + 0x48) = 0xc7f4915;
    *(undefined4 *)(iVar1 + 0x4c) = 0xc7f4905;
    *(undefined4 *)(iVar1 + 0x50) = 0xc7f48f5;
    *(undefined4 *)(iVar1 + 0x54) = 0xc7f48e5;
    *(undefined4 *)(iVar1 + 0x58) = 0xc7f48d5;
  }
  FUN_0c5f5820(iVar1,0x11,&uStack_18);
  return;
}


