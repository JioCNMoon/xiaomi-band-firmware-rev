// buttonTextColor @ 0xc6b37c4  (FUN_0c3a2658)

int buttonTextColor(void)

{
  int iVar1;
  
  iVar1 = func_0x0c36f054(0x134);
  if (iVar1 != 0) {
    buttonColor();
    *(undefined4 *)(iVar1 + 0x100) = 0;
    *(undefined4 *)(iVar1 + 0x104) = 0;
    *(undefined4 *)(iVar1 + 0x108) = 0;
    *(undefined4 *)(iVar1 + 0x10c) = 0;
    *(undefined4 *)(iVar1 + 0x110) = 0;
    *(undefined4 *)(iVar1 + 0x118) = 0;
    *(undefined4 *)(iVar1 + 0x11c) = 0;
    *(undefined4 *)(iVar1 + 0x120) = 0;
    *(undefined2 *)(iVar1 + 0x114) = 0;
    *(undefined1 *)(iVar1 + 0x116) = 0;
    *(undefined2 *)(iVar1 + 0xdc) = 0xb400;
  }
  return iVar1;
}


