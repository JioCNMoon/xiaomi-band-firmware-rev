// Read_Automatic_Flush_Timeout @ 0xc390df8  (FUN_0c3a2658)

undefined4 Read_Automatic_Flush_Timeout(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
  if (*(char *)(iVar1 + 0x67c) == '\x05') {
    func_0x0c38f034(iVar1,param_1 + 0x2c);
  }
  func_0x0c4c8db0(param_1 + 0x2c,param_2,0xc0);
  return 0;
}


