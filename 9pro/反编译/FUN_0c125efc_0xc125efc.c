// FUN_0c125efc @ 0xc125efc  (thumb)

undefined4 FUN_0c125efc(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x838) == 0) {
    iVar1 = (*pcRam200a19d0)(*(undefined4 *)(param_1 + 0x490));
    *(int *)(param_1 + 0x838) = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
  }
  return 0;
}


