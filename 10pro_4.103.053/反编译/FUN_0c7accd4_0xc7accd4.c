// FUN_0c7accd4 @ 0xc7accd4  (thumb)

void FUN_0c7accd4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 == 0) {
    uVar1 = func_0x0c5965a8();
    func_0x0c597000(uVar1,0xffe61b,0);
    func_0x0c596d80(uVar1,0xff,0);
    *(undefined4 *)(param_1 + 0x38) = uVar1;
    func_0x0c597290(uVar1,9,0,0);
    iVar2 = *(int *)(param_1 + 0x38);
  }
  (*(code *)0x1c0737f9)(iVar2,param_2);
  return;
}


