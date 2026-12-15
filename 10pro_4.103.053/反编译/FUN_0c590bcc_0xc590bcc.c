// FUN_0c590bcc @ 0xc590bcc  (thumb)

undefined4 FUN_0c590bcc(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
  if (*(char *)(iVar1 + 0x704) == '\x05') {
    FUN_0c58ed18(iVar1,param_1 + 0x2c);
  }
  func_0x0c595e30(param_1 + 0x2c,param_2,200);
  return 0;
}


