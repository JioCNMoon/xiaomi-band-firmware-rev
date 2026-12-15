// FUN_0cbb087c @ 0xcbb087c  (thumb)

void FUN_0cbb087c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = FUN_0cbb0ddc(param_3);
  if (((iVar1 != 0) && ((*(uint *)(iVar1 + 8) & 0xff00) == 0x400)) && (*(int *)(iVar1 + 0x18) != 0))
  {
    FUN_0cb99118(*(int *)(iVar1 + 0x18),0xf2);
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return;
  }
  return;
}


