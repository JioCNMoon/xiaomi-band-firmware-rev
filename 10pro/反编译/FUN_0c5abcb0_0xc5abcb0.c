// FUN_0c5abcb0 @ 0xc5abcb0  (thumb)

void FUN_0c5abcb0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_58 [64];
  
  iVar2 = *(int *)(param_1 + 0x18);
  func_0x0c4c8980(auStack_58,0,0x40);
  FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0x10));
  FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0xc));
  FUN_0c67ddfc(*(undefined4 *)(iVar2 + 8));
  FUN_0c12a8bc(auStack_58,0x40,0x2cbe7284);
  func_0x0c4c9490(param_2[3],auStack_58);
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  if (((0x32 < iVar1 + 1) && ((char)param_2[1] == '\0')) &&
     ((*(float *)(iVar2 + 8) != 0.0 ||
      ((*(float *)(iVar2 + 0xc) != 0.0 || (*(float *)(iVar2 + 0x10) != 0.0)))))) {
    *(undefined1 *)(param_2 + 1) = 1;
    sports_control_algo(0x107);
    FUN_0c5a9fc8(10);
  }
  return;
}


