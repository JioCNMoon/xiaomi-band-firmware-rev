// FUN_0c11e62c @ 0xc11e62c  (thumb)

undefined4 FUN_0c11e62c(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam200bcd7c;
  if (iRam200bcd7c == 0) {
    uVar2 = 0x131;
  }
  else if (*(int *)(iRam200bcd7c + 0x38) == 0) {
    uVar2 = 0x101;
  }
  else if (*(char *)(iRam200bcd7c + 0x11) == '\0') {
    *(undefined4 *)(iRam200bcd7c + 0x1c) = param_1;
    *(undefined4 *)(iVar1 + 0x14) = param_3;
    *(undefined4 *)(iVar1 + 0x18) = param_4;
    *(undefined1 *)(iVar1 + 0x11) = 1;
    *(undefined2 *)(iVar1 + 0x20) = param_2;
    *(undefined1 *)(iVar1 + 0x10) = 1;
    FUN_0c480384(*(undefined4 *)(iVar1 + 0x44));
    uVar2 = 0xd;
  }
  else {
    uVar2 = 0x16f;
  }
  return uVar2;
}


