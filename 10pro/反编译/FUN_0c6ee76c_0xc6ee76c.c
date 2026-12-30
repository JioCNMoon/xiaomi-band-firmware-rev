// FUN_0c6ee76c @ 0xc6ee76c  (thumb)

int FUN_0c6ee76c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int in_r3;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 uStack00000038;
  
  if (*(short *)(in_r3 + -0x232) == 0) {
    return 0x13;
  }
  uStack00000038 = 0;
  func_0x0c4c8980(&stack0x0000003c,0,0x1fc);
  func_0x0c4c8db0(&stack0x00000038,in_stack_00000018,in_stack_00000014._2_2_);
  iVar1 = func_0x0c4c9518(in_stack_0000001c,0x2cd88904);
  if (iVar1 == 0) {
    iVar1 = FUN_0c6f4a74(in_stack_00000018,in_stack_00000014._2_2_);
    if (iVar1 != 0) {
      FUN_0c6f2da4(0x2cd88918,0x2cd884e4,0x2cd88431,0x2cd8938c);
      return iVar1;
    }
    FUN_0c6f2da4(0x2cd88954,0x2cd8843c,0x2cd88431,0x2cd8938c);
  }
  else {
    iVar1 = func_0x0c4c9518(in_stack_0000001c,0x2cd8899c);
    if (iVar1 == 0) {
      in_stack_00000024 = 0;
      in_stack_00000028 = 0;
      in_stack_0000002c = 0;
      in_stack_00000030 = 0;
      in_stack_00000034 = 0;
      func_0x0c4c8db0(&stack0x00000024,in_stack_00000018,in_stack_00000014._2_2_);
      uVar2 = FUN_0c12bcd8(&stack0x00000024);
      if (uVar2 == 0) {
        return 0x18;
      }
      uVar3 = FUN_0c6f2734();
      if (uVar2 < uVar3) {
        iRam2013774c = uVar3 - uVar2;
      }
      else {
        iRam2013774c = uVar2 - uVar3;
      }
      FUN_0c6f2da4(0x2cd889a8,0x2cd8843c,0x2cd88431,0x2cd8938c);
      FUN_0c6f2da4(0x2cd889d4,0x2cd8843c,0x2cd88431,0x2cd8938c);
      if (0x1e < iRam2013774c) {
        FUN_0c6f277c(uVar2);
        uVar3 = FUN_0c6f2734();
        if (uVar2 < uVar3) {
          iRam2013774c = uVar3 - uVar2;
        }
        else {
          iRam2013774c = uVar2 - uVar3;
        }
        if (0x1e < iRam2013774c) {
          FUN_0c6f2da4(0x2cd88a00,0x2cd884e4,0x2cd88431,0x2cd8938c);
          return 0x12;
        }
      }
      FUN_0c6f2da4(0x2cd88a44,0x2cd8843c,0x2cd88431,0x2cd8938c);
    }
    else {
      iVar1 = func_0x0c4c9518(in_stack_0000001c,0x2cd88a80);
      if (iVar1 == 0) {
        FUN_0c6f2da4(0x2cd88a84,0x2cd8843c,0x2cd88431,0x2cd8938c);
        iVar1 = FUN_0c6f4ace(6,in_stack_00000018,in_stack_00000014._2_2_);
        if (iVar1 != 0) {
          FUN_0c6f2da4(0x2cd8851c,0x2cd884e4,0x2cd88431,0x2cd8938c);
          return iVar1;
        }
        FUN_0c6f2da4(0x2cd88af8,0x2cd8843c,0x2cd88431,0x2cd8938c);
      }
      else {
        iVar1 = func_0x0c4c9518(in_stack_0000001c,0x2cd88b28);
        if (iVar1 == 0) {
          FUN_0c6f2da4(0x2cd88b30,0x2cd8843c,0x2cd88431,0x2cd8938c);
          iVar1 = FUN_0c6f4ace(4,in_stack_00000018,in_stack_00000014._2_2_);
          if (iVar1 != 0) {
            FUN_0c6f2da4(0x2cd8851c,0x2cd884e4,0x2cd88431,0x2cd8938c);
            return iVar1;
          }
          FUN_0c6f2da4(0x2cd88bac,0x2cd8843c,0x2cd88431,0x2cd8938c);
        }
        else {
          iVar1 = func_0x0c4c9518(in_stack_0000001c,0x2cd88be4);
          if (iVar1 == 0) {
            FUN_0c6f2da4(0x2cd88bf0,0x2cd8843c,0x2cd88431,0x2cd8938c);
            iVar1 = FUN_0c6f4ace(3,in_stack_00000018,in_stack_00000014._2_2_);
            if (iVar1 != 0) {
              FUN_0c6f2da4(0x2cd8851c,0x2cd884e4,0x2cd88431,0x2cd8938c);
              return iVar1;
            }
            FUN_0c6f2da4(0x2cd88c6c,0x2cd8843c,0x2cd88431,0x2cd8938c);
          }
          else {
            iVar1 = func_0x0c4c9518(in_stack_0000001c,0x2cd88ca4);
            if (iVar1 != 0) {
              FUN_0c6f2da4(0x2cd88d54,0x2cd8843c,0x2cd88431,0x2cd8938c);
              return 0x13;
            }
            FUN_0c6f2da4(0x2cd88cac,0x2cd8843c,0x2cd88431,0x2cd8938c);
            iVar1 = FUN_0c6f4ace(7,in_stack_00000018,in_stack_00000014._2_2_);
            if (iVar1 != 0) {
              FUN_0c6f2da4(0x2cd8851c,0x2cd884e4,0x2cd88431,0x2cd8938c);
              return iVar1;
            }
            FUN_0c6f2da4(0x2cd88d24,0x2cd8843c,0x2cd88431,0x2cd8938c);
          }
        }
      }
    }
  }
  return 0;
}


