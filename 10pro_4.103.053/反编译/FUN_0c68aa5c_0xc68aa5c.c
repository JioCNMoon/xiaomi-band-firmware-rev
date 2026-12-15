// FUN_0c68aa5c @ 0xc68aa5c  (thumb)

void FUN_0c68aa5c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = iRam201081f4;
  if (iRam201081f4 != 0) {
    uVar3 = FUN_0ca41974(0x2cc60dc8);
    *(undefined4 *)(iVar1 + 0x24) = uVar3;
    iVar1 = iRam201081f4;
    uVar3 = FUN_0ca41974(0x2cc616b8);
    *(undefined4 *)(iVar1 + 0x28) = uVar3;
    iVar1 = iRam201081f4;
    uVar4 = FUN_0ca41974(0x2cc60ddc);
    uVar3 = uRam2cdc3e50;
    iVar2 = iRam201081f4;
    *(undefined4 *)(iVar1 + 4) = uVar4;
    *(undefined4 *)(iVar2 + 0x18) = 0x5a;
    uVar4 = FUN_0ca41974(uVar3);
    iVar1 = iRam201081f4;
    *(undefined4 *)(iVar2 + 8) = uVar4;
    *(undefined4 *)(iVar1 + 0x1c) = 0x55;
    uVar4 = FUN_0ca41974(uVar3);
    iVar2 = iRam201081f4;
    *(undefined4 *)(iVar1 + 0xc) = uVar4;
    *(undefined4 *)(iVar2 + 0x20) = 0x50;
    uVar3 = FUN_0ca41974(uVar3);
    *(undefined4 *)(iVar2 + 0x10) = uVar3;
  }
  return;
}


