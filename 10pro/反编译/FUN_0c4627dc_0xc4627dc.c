// FUN_0c4627dc @ 0xc4627dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4627dc(int *param_1)

{
  int iVar1;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined *in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0xb) {
      if (*(char *)param_1[2] == '\0') {
        if ((int)uRam20110cc8 != 0 || uRam20110cc8._4_4_ != 0) {
          iVar1 = FUN_0c9db048();
          uRam20110cc8 = 0;
          if (iVar1 == 0) goto LAB_0c4628a2;
          FUN_0c130d20(6,0x2cb9c708,0x2cb9d7e0,0x2cd213e4);
          FUN_0c462698(iVar1);
        }
        iVar1 = FUN_0c9daefc();
        if (iVar1 != 0) {
          in_stack_0000001c = 0;
          in_stack_00000020 = 0;
          in_stack_00000010 = 0x2cb9c660;
          in_stack_00000018 = &UNK_0c4c32ed;
          in_stack_00000014 = 0;
          in_stack_00000024 = 0;
          in_stack_00000008 = 2;
          in_stack_0000000c = 1;
          FUN_0c130d20(3,0x2cb9c738,0x2cb96930,0x2cd213e4);
          Waitobj(&stack0x00000008);
        }
      }
      else {
        if (cRam20110ce0 != '\0') {
          FUN_0c130d20(6,0x2cb9c6b4,0x2cb9d7e0,0x2cd213e4);
          uRam20110cc8 = uRam20110cd8;
          FUN_0c130d20(3,_FUN_0c4628c8,0x2cb96930,0x2cd213e4);
          FUN_0c4033fc(1);
        }
        FUN_0c130d20(3,_FUN_0c4628c8,0x2cb96930,0x2cd213e4);
        FUN_0c4033fc(2);
      }
    }
    return;
  }
LAB_0c4628a2:
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd213e4);
  return;
}


