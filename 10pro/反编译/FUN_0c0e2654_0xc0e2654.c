// FUN_0c0e2654 @ 0xc0e2654  (thumb)

int FUN_0c0e2654(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_1c;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar3 = iVar2 + 0xc;
  iStack_1c = param_2;
  iVar1 = lv_cache_entry_dec_ref(iVar3);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_3 == 0) {
    *(undefined4 *)(iVar2 + 0x38) = 0;
    *(undefined4 *)(iStack_1c + 0x14) = 0;
  }
  else {
    if (*(int *)(iVar2 + 0x38) != 0) {
      FUN_0c12697c(iVar3);
      return -0x10;
    }
    *(int *)(iVar2 + 0x38) = iStack_1c;
    *(int **)(iStack_1c + 0x14) = (int *)(iVar2 + 0x38);
    iVar2 = FUN_0c1263a0(iVar2 + 0x1c);
    if (iVar2 == 0) {
      FUN_0c110b44(&iStack_1c,1);
    }
  }
  FUN_0c12697c(iVar3);
  return iVar1;
}


