// FUN_0c7bd630 @ 0xc7bd630  (thumb)

void FUN_0c7bd630(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 != 0) {
    func_0x0c5964c0(param_1,0x144);
    func_0x0c5964c0(param_2,0x144);
    iVar1 = FUN_0c909348(0x2011a148);
    func_0x0c596670(param_1,*(undefined4 *)(iVar1 + 0xc));
    func_0x0c596670(param_2,0x200007d1);
    iVar1 = FUN_0c909348(0x2011a148);
    (*(code *)0x1c02afdd)(param_2,2,0,*(int *)(iVar1 + 0xc) + -4);
    return;
  }
  return;
}


