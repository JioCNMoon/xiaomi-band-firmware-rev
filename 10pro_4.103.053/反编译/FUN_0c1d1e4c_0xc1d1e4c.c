// FUN_0c1d1e4c @ 0xc1d1e4c  (thumb)

int FUN_0c1d1e4c(int param_1,undefined4 *param_2,undefined1 param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  
  uStack_18 = CONCAT31(uStack_18._1_3_,param_3);
  auStack_1c[0] = 0x10;
  iVar1 = FUN_0ca27b7c(*(undefined4 *)(param_1 + 0x32c),0xe08,auStack_1c);
  if (-1 < iVar1) {
    *param_2 = uStack_18;
    return iVar1;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


