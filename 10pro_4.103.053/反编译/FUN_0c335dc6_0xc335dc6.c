// FUN_0c335dc6 @ 0xc335dc6  (thumb)

int FUN_0c335dc6(int param_1)

{
  int iVar1;
  undefined4 in_stack_00000000;
  int aiStack_2c [6];
  
  FUN_0ca4ef74(3,in_stack_00000000,&stack0x00000004);
  if (param_1 != 0) {
    iVar1 = param_1 + 0x44;
    aiStack_2c[2] = 0;
    aiStack_2c[0] = 0;
    aiStack_2c[1] = 6;
    aiStack_2c[3] = iVar1;
    FUN_0c334e80(aiStack_2c,in_stack_00000000,&stack0x00000004);
    param_1 = aiStack_2c[0];
    FUN_0c3304f4(iVar1,0x2cd03408);
  }
  return param_1;
}


