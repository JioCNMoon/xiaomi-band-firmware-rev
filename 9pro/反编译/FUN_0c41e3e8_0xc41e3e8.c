//  @ 0xc41e3e8  (thumb)

int FUN_0c41e3e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)func_0x0c07110c(1,0xc,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = func_0x0c070e7c(8,param_2);
    puVar1[2] = iVar2;
    if (iVar2 != 0) {
      func_0x0c4349f0(iVar2,param_1,param_2);
      func_0x0c06b56e(*(int *)(param_1 + 4) + 0xc);
      iVar2 = *(int *)(param_1 + 4);
      *puVar1 = *(undefined4 *)(iVar2 + 4);
      puVar1[1] = (undefined4 *)(iVar2 + 4);
      *(undefined4 **)(*(int *)(iVar2 + 4) + 4) = puVar1;
      *(undefined4 **)(iVar2 + 4) = puVar1;
      func_0x0c03cc28(*(int *)(param_1 + 4) + 0xc);
      iVar2 = func_0x0c09ba60(**(undefined4 **)(param_1 + 4));
      return iVar2 >> 0x1f;
    }
    func_0x0c070790(puVar1);
  }
  return -1;
}


