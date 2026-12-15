// FUN_0c84d4ec @ 0xc84d4ec  (thumb)

void FUN_0c84d4ec(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return;
  }
  if ((param_3 != 0) && (iVar1 = func_0x0c597778(), param_2 <= iVar1)) {
    func_0x0c595d30(param_3);
    *(undefined4 *)(param_3 + 0x38) = 0xfffffe0c;
    *(undefined4 *)(param_3 + 0x3c) = 1000;
    *(undefined4 *)(param_3 + 0x10) = 0xc84c58d;
    *(undefined2 *)(param_3 + 0x48) = 1;
    uVar2 = func_0x0c597418(0x40);
    func_0x0c5966e0(param_1,uVar2,0);
    func_0x0c596ca0(param_1,3);
    func_0x0c597090(param_1,param_3,0);
    (*(code *)0x1c02ad75)(param_1,param_2);
    return;
  }
  return;
}


