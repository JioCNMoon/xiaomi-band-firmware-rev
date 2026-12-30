// FUN_0c6f2c04 @ 0xc6f2c04  (thumb)

int FUN_0c6f2c04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  uint uStack00000048;
  int in_stack_00000064;
  
  *param_4 = param_3;
  param_4[1] = param_3;
  param_4[2] = param_3;
  param_4[3] = param_3;
  param_4[4] = param_3;
  uStack00000048 = 0x18;
  FUN_0c6f2900(&stack0x0000004c,&stack0x00000048);
  in_stack_00000040 = 0;
  in_stack_00000044 = 0;
  in_stack_00000064 = FUN_0c6f2b2c(&stack0x00000040);
  if (in_stack_00000064 == 0) {
    in_stack_00000038 = 0;
    in_stack_0000003c = 0;
    in_stack_00000064 = FUN_0c6f2ad4(&stack0x00000038);
    if (in_stack_00000064 == 0) {
      in_stack_00000020 = 0;
      in_stack_00000024 = 0;
      in_stack_00000028 = 0;
      in_stack_0000002c = 0;
      in_stack_00000030 = 0;
      in_stack_00000034 = 0;
      in_stack_0000001c = 0x18;
      FUN_0c6f2994(&stack0x00000020,&stack0x0000001c);
      if (uStack00000048 < 0x10) {
        iVar1 = func_0x0c4c85b0(&stack0x00000020);
        iVar1 = iVar1 + uStack00000048;
        iVar2 = func_0x0c4c85b0(&stack0x00000040);
        iVar3 = func_0x0c4c85b0(&stack0x00000038);
        if (*in_stack_00000010 < iVar3 + iVar1 + iVar2 + 7U) {
          in_stack_00000064 = 0xf;
        }
        else {
          FUN_0c12a8bc(in_stack_00000014,*in_stack_00000010,0x2cd8b6c4,&stack0x00000038);
          uVar4 = func_0x0c4c85b0(in_stack_00000014);
          *in_stack_00000010 = uVar4;
          FUN_0c6f2da4(0x2cd8b6d4,0x2cd8b410,0x2cd8b3ff,0x2cd8b884);
          FUN_0c6f2da4(0x2cd8b700,0x2cd8b410,0x2cd8b3ff,0x2cd8b884);
          FUN_0c6f2da4(0x2cd8b72c,0x2cd8b410,0x2cd8b3ff,0x2cd8b884);
          FUN_0c6f2da4(0x2cd8b758,0x2cd8b410,0x2cd8b3ff,0x2cd8b884);
          FUN_0c6f2da4(0x2cd8b784,0x2cd8b410,0x2cd8b3ff,0x2cd8b884);
          in_stack_00000064 = 0;
        }
      }
      else {
        in_stack_00000064 = 0x13;
      }
    }
  }
  return in_stack_00000064;
}


