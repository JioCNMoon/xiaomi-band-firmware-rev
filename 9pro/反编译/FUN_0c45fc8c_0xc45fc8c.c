// FUN_0c45fc8c @ 0xc45fc8c  (thumb)

void FUN_0c45fc8c(void)

{
  undefined4 uVar1;
  char *in_r3;
  int iVar2;
  
  if (*in_r3 == '\0') {
    uVar1 = 0x2c77f091;
LAB_0c45fcac:
    FUN_0c06b0e8(3,uVar1);
  }
  else {
    iVar2 = iRam200bc7f8;
    if (iRam200bc7f8 != 0) {
      if (iRam200bc7fc == 0) {
        iVar2 = 1;
      }
      else {
        if (iRam200bc800 != 0) {
          uVar1 = 0x2c77f0cd;
          goto LAB_0c45fcac;
        }
        iVar2 = 2;
      }
    }
    *(undefined **)((iVar2 + 0x2c) * 4 + 0x200bc748) = &UNK_0c1a09c9;
  }
  return;
}


