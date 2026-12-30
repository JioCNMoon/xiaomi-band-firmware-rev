// FUN_0c49abb0 @ 0xc49abb0  (thumb)

void FUN_0c49abb0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 * 0x18;
  if (*(char *)(iVar1 + 0x200e3250) != '\0') {
    if ((*(int *)(*(int *)((uint)*(byte *)(param_1 + 0x200e324e) * 4 + 0x2c7a27a4) + 0x20) << 0x14 <
         0) && (*(int *)(iVar1 + 0x200e3264) == 0)) {
      func_0x0c434800();
      func_0x0c434af0(param_1,0xb9,0);
      func_0x0c4345e0(6);
      *(undefined4 *)(iVar1 + 0x200e3264) = 1;
    }
    func_0x0c434800(param_1);
    func_0x0c434988(param_1,param_2);
    if (param_2 == 4) {
      (*(code *)0x27a579)(1);
      return;
    }
  }
  return;
}


