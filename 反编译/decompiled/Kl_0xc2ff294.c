/* Kl @ 0xc2ff294 */

void Kl(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 in_stack_00000018;
  
  iVar2 = func_0x0c2fdee8(0xb,param_1,0);
  uVar1 = uRam0c2ff2c4;
  *(undefined1 *)(iVar2 + 8) = in_stack_00000018;
  *(undefined2 *)(iVar2 + 10) = param_2;
  *(undefined2 *)(iVar2 + 0xc) = param_3;
  *(undefined2 *)(iVar2 + 0xe) = param_4;
  func_0x0c2f2a54(uVar1);
  return;
}

