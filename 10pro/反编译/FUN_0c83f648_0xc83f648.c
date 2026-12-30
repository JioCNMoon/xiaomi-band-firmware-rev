// FUN_0c83f648 @ 0xc83f648  (thumb)

void FUN_0c83f648(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint unaff_r4;
  
  if (unaff_r4 < *(ushort *)(param_2 + 8)) {
    param_1[1] = param_4;
    param_1[2] = param_2;
    iVar1 = *param_1;
    if (*(ushort *)(param_4 + 8) < *(ushort *)(iVar1 + 8)) {
      *param_1 = param_4;
      param_1[1] = iVar1;
    }
  }
  return;
}


