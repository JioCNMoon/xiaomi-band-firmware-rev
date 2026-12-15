// FUN_0c2af652 @ 0xc2af652  (thumb)

undefined4 FUN_0c2af652(int param_1,int param_2)

{
  int iVar1;
  
  (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (param_2 != 0) {
    iVar1 = (*pcRam200d300c)(param_2);
    *(int *)(param_1 + 0x34) = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
  }
  return 0;
}


