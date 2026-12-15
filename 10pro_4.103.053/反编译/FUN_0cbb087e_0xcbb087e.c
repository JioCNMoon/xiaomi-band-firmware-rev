// FUN_0cbb087e @ 0xcbb087e  (thumb)

void FUN_0cbb087e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0cbb0ddc(param_3);
  if (((iVar1 != 0) && ((*(uint *)(iVar1 + 8) & 0xff00) == 0x400)) && (*(int *)(iVar1 + 0x18) != 0))
  {
    FUN_0cb99118(*(int *)(iVar1 + 0x18),0xf2);
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return;
  }
  return;
}


