// FUN_0c017d30 @ 0xc017d30  (FUN_0c3a2658)

undefined4 FUN_0c017d30(undefined2 param_1,undefined2 param_2,undefined2 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = *param_4 + -1;
  *(undefined2 *)(param_4 + cVar1 * 0x28 + 0xb6) = param_1;
  iVar2 = *(int *)(param_4 + 0x84);
  *(undefined2 *)(param_4 + cVar1 * 0x28 + 0xb8) = param_2;
  uVar3 = *(undefined4 *)(param_4 + cVar1 * 0x28 + 0xbc);
  *(int *)(param_4 + cVar1 * 0x28 + 0xc0) = iVar2 + -1;
  *(short *)(param_4 + cVar1 * 0x28 + 0xae) = (short)(iVar2 + -1) - (short)uVar3;
  *(undefined2 *)(param_4 + cVar1 * 0x28 + 0xb2) = param_3;
  func_0x0c017978(param_4);
  return 2;
}


