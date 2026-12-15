// FUN_0c1f0888 @ 0xc1f0888  (thumb)

int FUN_0c1f0888(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (iRam200fe798 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd2a7c,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b8dc);
  }
  else {
    if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
      uVar1 = FUN_0c1d9c60();
      iVar2 = FUN_0c34da60(uVar1,iRam200fe798,param_1 + 8,*(undefined2 *)(param_1 + 0xe));
      if (iVar2 == 0) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cbd2b10,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b8dc,iVar2);
      return iVar2;
    }
    FUN_0ca4ef40(3,0,0x2cbd2a34,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b8dc);
  }
  return -1;
}


