// FUN_0c6ed8b8 @ 0xc6ed8b8  (thumb)

undefined4 FUN_0c6ed8b8(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint in_r3;
  undefined4 in_stack_00000014;
  uint *in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  uint in_stack_00000034;
  uint in_stack_000000c4;
  int in_stack_000000c8;
  undefined4 in_stack_000000cc;
  undefined4 in_stack_000000d0;
  uint in_stack_000000d4;
  
  do {
    if (in_r3 < 0x7b) {
      (&stack0x00000038)[in_stack_000000d4] = (&stack0x00000038)[in_stack_000000d4] + -0x20;
    }
    do {
      uVar3 = in_stack_000000d4;
      in_stack_000000d4 = in_stack_000000d4 + 1;
      if (in_stack_00000034 <= in_stack_000000d4) {
        in_stack_000000d0 = FUN_0c6f2734();
        in_stack_00000024 = 0;
        in_stack_00000028 = 0;
        in_stack_0000002c = 0;
        in_stack_00000030 = 0;
        FUN_0c12a8bc(&stack0x00000024,0x10,0x2cd88024,in_stack_000000d0);
        in_stack_000000cc = FUN_0c6ebe28();
        uVar1 = FUN_0c6ebde0(&stack0x00000038);
        FUN_0c6ebcf4(in_stack_000000cc,0x2cd88028,uVar1);
        uVar1 = FUN_0c6ebde0(&stack0x00000024);
        FUN_0c6ebcf4(in_stack_000000cc,0x2cd8802c,uVar1);
        uVar1 = FUN_0c6ebde0(&stack0x00000050);
        FUN_0c6ebcf4(in_stack_000000cc,0x2cd88034,uVar1);
        uVar1 = FUN_0c6ebde0(0x2cd8803c);
        FUN_0c6ebcf4(in_stack_000000cc,0x2cd88044,uVar1);
        if (in_stack_00000014._3_1_ == '\0') {
          uVar1 = FUN_0c6ebde0(0x2cd88054);
          FUN_0c6ebcf4(in_stack_000000cc,0x2cd8804c,uVar1);
        }
        else {
          uVar1 = FUN_0c6ebde0(0x2cd88048);
          FUN_0c6ebcf4(in_stack_000000cc,0x2cd8804c,uVar1);
        }
        in_stack_000000c8 = 0;
        in_stack_000000c8 = FUN_0c6eb090(in_stack_000000cc);
        FUN_0c6e9fa4(in_stack_000000cc);
        if (in_stack_000000c8 == 0) {
          FUN_0c6f2da4(0x2cd88058,0x2cd87ef4,0x2cd87ee9,0x2cd88258);
          uVar1 = 0x1d;
        }
        else {
          iVar2 = func_0x0c4c85b0(in_stack_000000c8);
          in_stack_000000c4 = iVar2 + 0xf;
          if (*in_stack_00000018 < in_stack_000000c4) {
            *in_stack_00000018 = in_stack_000000c4;
            FUN_0c6f2da4(0x2cd88094,0x2cd87ef4,0x2cd87ee9,0x2cd88258);
            if (in_stack_000000c8 != 0) {
              FUN_0c6ebe74(in_stack_000000c8);
            }
            uVar1 = 0xf;
          }
          else {
            FUN_0c12a8bc(in_stack_0000001c,*in_stack_00000018,0x2cd880dc,0x2cd880cc);
            if (in_stack_000000c8 != 0) {
              FUN_0c6ebe74(in_stack_000000c8);
            }
            uVar3 = func_0x0c4c85b0(in_stack_0000001c);
            *in_stack_00000018 = uVar3;
            uVar1 = 0;
          }
        }
        return uVar1;
      }
    } while ((byte)(&stack0x00000039)[uVar3] < 0x61);
    in_r3 = (uint)(byte)(&stack0x00000039)[uVar3];
  } while( true );
}


