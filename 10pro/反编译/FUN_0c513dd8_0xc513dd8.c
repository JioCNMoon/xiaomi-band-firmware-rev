// FUN_0c513dd8 @ 0xc513dd8  (thumb)

void FUN_0c513dd8(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x40) != 0) {
    if (param_2 == 0) {
      FUN_0c990960();
      if (iVar1 != 0) {
        func_0x0c4c91b0(iVar1,1);
        return;
      }
    }
    else {
      FUN_0c990924();
      if (iVar1 != 0) {
        func_0x0c4c8960(iVar1,1);
      }
    }
  }
  return;
}


