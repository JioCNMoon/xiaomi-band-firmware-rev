// FUN_0c98745c @ 0xc98745c  (thumb)

void FUN_0c98745c(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  func_0x0ca00dc0();
  iVar1 = func_0x0ca00438(param_1);
  iVar2 = func_0x0ca009b8(param_1);
  iVar2 = iVar2 / 2;
  iVar1 = iVar1 / 2;
  if ((*(int *)(param_1 + 0x34) != 0) && (param_2 != (int *)0x0)) {
    func_0x0ca003e0(*(int *)(param_1 + 0x34),iVar1 - *param_2,iVar2 - param_2[1]);
    func_0x0ca01088(*(undefined4 *)(param_1 + 0x34),*param_2,param_2[1]);
  }
  if ((*(int *)(param_1 + 0x38) != 0) && (param_3 != (int *)0x0)) {
    func_0x0ca003e0(*(int *)(param_1 + 0x38),iVar1 - *param_3,iVar2 - param_3[1]);
    func_0x0ca01088(*(undefined4 *)(param_1 + 0x38),*param_3,param_3[1]);
  }
  if ((*(int *)(param_1 + 0x3c) != 0) && (param_4 != (int *)0x0)) {
    func_0x0ca003e0(*(int *)(param_1 + 0x3c),iVar1 - *param_4,iVar2 - param_4[1]);
    func_0x0ca01088(*(undefined4 *)(param_1 + 0x3c),*param_4,param_4[1]);
  }
  return;
}


