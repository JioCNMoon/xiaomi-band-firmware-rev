// FUN_0c88e1dc @ 0xc88e1dc  (thumb)

void FUN_0c88e1dc(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  func_0x0c5966b0(param_2,0xc88d9d5);
  func_0x0c5966b0(param_2,0xc88d945);
  func_0x0c5966b0(param_2,0xc88d97d);
  *(undefined4 *)(param_2 + 0x74) = 0;
  *(undefined4 *)(param_2 + 0x78) = 0;
  if (*(int *)(param_2 + 0x84) != 0) {
    func_0x0c596768(*(int *)(param_2 + 0x84),0xc88d9ed,param_2);
    *(undefined4 *)(param_2 + 0x84) = 0;
  }
  iVar2 = *(int *)(param_2 + 100);
  if (iVar2 != 0) {
    piVar1 = (int *)func_0x0c597308(iVar2);
    while (piVar1 != (int *)0x0) {
      if (param_2 == *piVar1) {
        func_0x0c597188(iVar2);
        func_0x0c596b38(piVar1);
        break;
      }
      piVar1 = (int *)func_0x0c597628(iVar2);
    }
  }
  *(undefined4 *)(param_2 + 100) = 0;
  return;
}


