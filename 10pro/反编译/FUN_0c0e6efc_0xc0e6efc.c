// FUN_0c0e6efc @ 0xc0e6efc  (thumb)

int FUN_0c0e6efc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iStack_1c;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iStack_1c = param_2;
  iVar1 = lv_cache_entry_dec_ref(iVar2 + 8);
  if (-1 < iVar1) {
    if (param_3 == 0) {
      if (*(int *)(iStack_1c + 0x14) != 0) {
        *(undefined4 *)(iVar2 + 0x28) = 0;
        *(undefined4 *)(iStack_1c + 0x14) = 0;
      }
    }
    else if (*(int *)(iVar2 + 0x28) == 0) {
      *(int *)(iVar2 + 0x28) = iStack_1c;
      *(int **)(iStack_1c + 0x14) = (int *)(iVar2 + 0x28);
      if (*(int *)(iVar2 + 0x24) != 0) {
        FUN_0c110b44(&iStack_1c,1);
      }
    }
    else {
      iVar1 = -0x10;
    }
    FUN_0c12697c(iVar2 + 8);
  }
  return iVar1;
}


