// FUN_0c874d88 @ 0xc874d88  (thumb)

void FUN_0c874d88(void)

{
  int iVar1;
  
  iVar1 = func_0x0c597408();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x44) = 0;
    *(byte *)(iVar1 + 0x60) = *(byte *)(iVar1 + 0x60) & 0xf8;
  }
  return;
}


