// FUN_0c11cc70 @ 0xc11cc70  (thumb)

void FUN_0c11cc70(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = iRam200bcd7c;
  if ((*(int *)(iRam200bcd7c + 0xc) == param_1) && (param_2 == 0)) {
    if (cRam200a19d4 != '\0') {
      cRam200a19d4 = cRam200a19d4 + -1;
      *(undefined1 *)(iRam200bcd7c + 0x25) = 1;
      *(undefined1 *)(iVar1 + 0x24) = 1;
    }
    FUN_0c480384(*(undefined4 *)(iVar1 + 0x48));
  }
  return;
}


