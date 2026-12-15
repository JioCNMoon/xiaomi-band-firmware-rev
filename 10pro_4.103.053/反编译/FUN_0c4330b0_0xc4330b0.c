// FUN_0c4330b0 @ 0xc4330b0  (thumb)

void FUN_0c4330b0(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c596100(*(undefined4 *)(param_1 + 8),0,0x30);
  if (*param_3 != iVar1) {
    func_0x0c597288(*(undefined4 *)(param_1 + 8),*param_3,0);
  }
  iVar1 = func_0x0c596100(*(undefined4 *)(param_1 + 8),0,0x12);
  if (*param_4 != iVar1) {
    func_0x0c5975c0(*(undefined4 *)(param_1 + 8),*param_4,0);
  }
  iVar1 = func_0x0c596100(*(undefined4 *)(param_1 + 8),0,0x10);
  if (param_4[2] != iVar1) {
    func_0x0c596568(*(undefined4 *)(param_1 + 8),param_4[2],0);
  }
  iVar1 = func_0x0c596100(*(undefined4 *)(param_1 + 8),0,0x13);
  if (param_4[1] != iVar1) {
    func_0x0c595bc8(*(undefined4 *)(param_1 + 8),param_4[1],0);
  }
  iVar1 = func_0x0c596100(*(undefined4 *)(param_1 + 8),0,0x11);
  if (param_4[3] == iVar1) {
    return;
  }
  (*(code *)0x2c5665)(*(undefined4 *)(param_1 + 8),param_4[3],0);
  return;
}


