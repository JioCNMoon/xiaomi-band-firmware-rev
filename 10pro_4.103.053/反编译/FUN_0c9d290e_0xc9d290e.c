// FUN_0c9d290e @ 0xc9d290e  (thumb)

void FUN_0c9d290e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2 * param_1;
  if (*(char *)(iVar1 + 0x2012710c) != '\0') {
    *(undefined1 *)(iVar1 + 0x2012710c) = 3;
    iVar2 = 0;
    *(undefined4 *)(iVar1 + 0x20127110) = 0;
    *(undefined4 *)(iVar1 + 0x20127114) = 0;
    *(undefined4 *)(iVar1 + 0x20127118) = 0;
    do {
      if (*(byte *)(param_2 * iVar2 + 0x2012710c) - 1 < 2) goto LAB_0c9d2974;
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0xc);
    if (cRam201271fc != '\0') {
      cRam201271fc = '\0';
      FUN_0c9e0708(0);
      FUN_0c9e0708(1);
      func_0x0cbbb438();
      func_0x0cbbb158(0);
      func_0x0cbbb158(1);
      func_0x0cbbb270();
      FUN_0c9d05da();
      uRam20127108 = 0;
      func_0x0cbbb280(3);
    }
  }
LAB_0c9d2974:
  *(undefined1 *)(param_1 * 0x14 + 0x2012710c) = 0;
  return;
}


