// FUN_0c107030 @ 0xc107030  (thumb)

undefined4 FUN_0c107030(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if ((*(short *)(iVar1 + 0xc) < 2) && (*(int *)(iVar1 + 0x18) != 0)) {
    FUN_0c1449e8();
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return 0;
  }
  return 0;
}


