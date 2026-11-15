/* operation @ 0xc1250ce */

uint operation(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iStack00000000;
  int iStack00000004;
  int iStack00000008;
  int iStack0000000c;
  int iStack00000010;
  int iStack00000014;
  
  iStack00000014 = param_4 + 0x38;
  iStack00000010 = param_4 + 0x30;
  iStack0000000c = param_4 + 0x28;
  iStack00000004 = param_4 + 0x18;
  iStack00000008 = param_4 + 0x20;
  iStack00000000 = param_4 + 0x10;
  uVar1 = func_0x0c12470c(param_2,uRam0c125118,&stack0x00000020);
  if (uVar1 != 0) {
    iVar2 = func_0x0c4c956c(&stack0x00000022,uRam0c12511c);
    uVar1 = (uint)(iVar2 == 0);
  }
  return uVar1;
}

