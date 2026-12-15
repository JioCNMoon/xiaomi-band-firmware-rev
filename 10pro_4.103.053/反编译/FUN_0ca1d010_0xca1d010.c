// FUN_0ca1d010 @ 0xca1d010  (thumb)

undefined4 FUN_0ca1d010(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if ((*(int *)(iVar1 + 0xc) < 2) && (*(int *)(iVar1 + 0x20) != 0)) {
    FUN_0ca65d70();
    *(undefined4 *)(iVar1 + 0x20) = 0;
    return 0;
  }
  return 0;
}


