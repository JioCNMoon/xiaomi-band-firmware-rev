// FUN_0c17185c @ 0xc17185c  (thumb)

void FUN_0c17185c(void)

{
  int iVar1;
  
  iVar1 = FUN_0c171d8c(uRam20101458);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c175ce8(4,0x2cbe00b4,0x75,0x2cd86524,0x2cbe0170);
  FUN_0c175ce8(4,0x2cbe00b4,0x76,0x2cd86524,0x2cbe0184);
  FUN_0c175694(iVar1,0x1c05d3d9);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) != 0) {
      FUN_0c17a334(*(undefined4 *)(iVar1 + 8));
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      FUN_0c174c38();
    }
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    if ((iVar1 != 0x20101378) && (iVar1 != 0)) {
      FUN_0ca57f88();
      return;
    }
    return;
  }
  return;
}


