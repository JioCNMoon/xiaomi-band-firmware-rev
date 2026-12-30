// FUN_0c3ef840 @ 0xc3ef840  (thumb)

void FUN_0c3ef840(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 4) << 0x1d;
  if (-1 < iVar1) {
    FUN_0c3ef6c4(param_1,1,param_3,iVar1,param_4);
    *(undefined4 *)(param_1 + 0x128) = 0x7fc00000;
    if (*(int *)(param_1 + 0x1f8) != 0) {
      FUN_0c3ef840();
    }
  }
  return;
}


