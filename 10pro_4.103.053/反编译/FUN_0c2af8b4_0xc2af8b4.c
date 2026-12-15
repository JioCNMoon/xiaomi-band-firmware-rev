// FUN_0c2af8b4 @ 0xc2af8b4  (thumb)

undefined4 FUN_0c2af8b4(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0x2b;
  }
  (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (param_2 != 0) {
    iVar1 = (*pcRam200d300c)(param_2);
    *(int *)(param_1 + 0x30) = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
  }
  return 0;
}


