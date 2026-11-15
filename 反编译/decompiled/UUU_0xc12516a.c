/* UUU @ 0xc12516a */

uint UUU(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iStack00000000;
  int iStack00000004;
  int iStack00000034;
  int iStack00000038;
  int iStack0000003c;
  int iStack00000040;
  
  iStack00000004 = param_4 + 8;
  iStack00000040 = param_4 + 0x44;
  iStack00000000 = param_4 + 4;
  iStack00000034 = param_4 + 0x38;
  iStack0000003c = param_4 + 0x40;
  iStack00000038 = param_4 + 0x3c;
  uVar1 = func_0x0c12470c(param_2,uRam0c1251b4,&stack0x00000048);
  if (uVar1 != 0) {
    iVar2 = func_0x0c4c956c(&stack0x0000004a,uRam0c1251b8);
    uVar1 = (uint)(iVar2 == 0);
  }
  return uVar1;
}

