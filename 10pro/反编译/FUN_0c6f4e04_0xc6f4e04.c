// FUN_0c6f4e04 @ 0xc6f4e04  (thumb)

undefined4 FUN_0c6f4e04(void)

{
  int iVar1;
  int in_r3;
  undefined4 uVar2;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  int iStack00000114;
  int in_stack_00000118;
  undefined4 in_stack_0000011c;
  int in_stack_00000120;
  undefined4 in_stack_00000124;
  undefined4 in_stack_00000128;
  int in_stack_0000012c;
  int in_stack_00000130;
  int in_stack_00000134;
  
  iStack00000114 = in_r3;
  in_stack_00000134 = FUN_0c4161a0(in_r3);
  if (in_stack_00000134 == 0) {
    FUN_0c6f2da4(0x2cd8d424,0x2cd8d41c,0x2cd8d40e,0x2cd8d870);
    uVar2 = 0x1e;
  }
  else {
    func_0x0c4c8980(in_stack_00000134,0,iStack00000114);
    iVar1 = FUN_0c6f4b10(in_stack_00000134,&stack0x00000114);
    if ((iVar1 < 0) || (iStack00000114 == 0)) {
      FUN_0c6f2da4(0x2cd8d468,0x2cd8d41c,0x2cd8d40e,0x2cd8d870);
      FUN_0c4161e4(in_stack_00000134);
      uVar2 = 5;
    }
    else {
      in_stack_00000130 = 0;
      in_stack_00000130 = FUN_0c6eaf78(in_stack_00000134);
      if (in_stack_00000130 == 0) {
        FUN_0c6f2da4(0x2cd8d49c,0x2cd8d41c,0x2cd8d40e,0x2cd8d870);
        FUN_0c4161e4(in_stack_00000134);
        uVar2 = 0x1d;
      }
      else {
        in_stack_0000012c = FUN_0c6ebba0(in_stack_00000130,0x2cd8d4d4);
        if (in_stack_0000012c == 0) {
          if (in_stack_00000130 != 0) {
            FUN_0c6e9fa4(in_stack_00000130);
          }
          FUN_0c6f2da4(0x2cd8d4e8,0x2cd8d41c,0x2cd8d40e,0x2cd8d870);
          FUN_0c4161e4(in_stack_00000134);
          uVar2 = 99;
        }
        else {
          FUN_0c6ebd92(in_stack_00000130,0x2cd8d4d4);
          if (in_stack_00000130 != 0) {
            FUN_0c6e9fa4(in_stack_00000130);
          }
          in_stack_00000128 = FUN_0c6ebe28();
          in_stack_00000124 = FUN_0c6ebe28();
          FUN_0c6ebcf4(in_stack_00000124,0x2cd8d5f4,in_stack_0000012c);
          uVar2 = FUN_0c6ebde0(0x2cd8d518);
          FUN_0c6ebcf4(in_stack_00000124,0x2cd8d520,uVar2);
          in_stack_00000120 = FUN_0c6ebba0(in_stack_0000000c,0x2cd8d530);
          in_stack_0000011c = 0;
          in_stack_0000011c = FUN_0c6ebe28();
          uVar2 = FUN_0c6ebde0(*(undefined4 *)(in_stack_00000120 + 0x10));
          FUN_0c6ebcf4(in_stack_0000011c,0x2cd8d530,uVar2);
          in_stack_00000118 = FUN_0c6eb090(in_stack_0000011c);
          FUN_0c6e9fa4(in_stack_0000011c);
          if (in_stack_00000118 == 0) {
            FUN_0c6f2da4(0x2cd8d53c,0x2cd8d41c,0x2cd8d40e,0x2cd8d870);
            FUN_0c4161e4(in_stack_00000134);
            uVar2 = 0x1d;
          }
          else {
            uVar2 = FUN_0c6ebde0(in_stack_00000118);
            FUN_0c6ebcf4(in_stack_00000124,0x2cd8d60c,uVar2);
            uVar2 = FUN_0c6ebde0(0x2cd8d588);
            FUN_0c6ebcf4(in_stack_00000124,0x2cd8d5a0,uVar2);
            in_stack_00000014 = 0;
            func_0x0c4c8980(&stack0x00000018,0,0xfc);
            in_stack_00000010 = 0x100;
            uVar2 = func_0x0c4c85b0(in_stack_00000118);
            iVar1 = FUN_0c6f54fc(in_stack_00000118,uVar2,&stack0x00000014,&stack0x00000010);
            if (iVar1 < 0) {
              FUN_0c6f2da4(0x2cd8d5b4,0x2cd8d41c,0x2cd8d40e,0x2cd8d870);
              if (in_stack_00000118 != 0) {
                FUN_0c6ebe74(in_stack_00000118);
              }
              FUN_0c4161e4(in_stack_00000134);
              uVar2 = 0x10;
            }
            else {
              if (in_stack_00000118 != 0) {
                FUN_0c6ebe74(in_stack_00000118);
              }
              uVar2 = FUN_0c6ebde0(&stack0x00000014);
              FUN_0c6ebcf4(in_stack_00000124,0x2cd8d5ec,uVar2);
              FUN_0c6ebcf4(in_stack_0000000c,0x2cd8d620,in_stack_00000124);
              FUN_0c4161e4(in_stack_00000134);
              uVar2 = 0;
            }
          }
        }
      }
    }
  }
  return uVar2;
}


