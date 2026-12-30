// FUN_0c99ed70 @ 0xc99ed70  (thumb)

int FUN_0c99ed70(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0ca00710(0x2cdba314,param_1);
  func_0x0ca000b8(iVar1,0);
  *(undefined4 *)(iVar1 + 0x40) = param_3;
  *(undefined4 *)(iVar1 + 0x44) = param_4;
  *(undefined2 *)(iVar1 + 0x3c) = param_2;
  return iVar1;
}


