// FUN_0c46f104 @ 0xc46f104  (thumb)

void FUN_0c46f104(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0c4abaac(param_2);
  uVar1 = FUN_0c43edd8(param_1,uVar2);
  *(undefined2 *)(param_1 + 0xae) = uVar1;
  *(byte *)(param_1 + 0xc6) = *(byte *)(param_1 + 0xc6) | 8;
  return;
}


