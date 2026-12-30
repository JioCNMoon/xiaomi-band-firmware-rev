// FUN_0c6f9cb8 @ 0xc6f9cb8  (thumb)

undefined4 FUN_0c6f9cb8(void)

{
  uint uVar1;
  uint uVar2;
  uint in_r3;
  int unaff_r4;
  int *piVar3;
  int *unaff_r5;
  uint unaff_r8;
  int unaff_r10;
  int in_stack_00000014;
  int in_stack_00000018;
  uint *in_stack_0000001c;
  
  do {
    uVar2 = (uint)*(char *)(*unaff_r5 + unaff_r8);
    if (uVar2 != 0) {
      uVar1 = uVar2 >> 0x1f;
      if (in_r3 != -((int)uVar2 >> 0x1f)) {
        if (unaff_r10 == 0) {
          FUN_0c6f9486();
        }
        uVar1 = (uint)(in_r3 == 0);
      }
      in_r3 = uVar1;
      if (unaff_r10 == 0) {
        FUN_0c6f96d2();
      }
      FUN_0c6f937e();
      unaff_r10 = 0;
    }
    do {
      unaff_r8 = unaff_r8 - 1;
      if ((int)unaff_r8 < 0) {
        if (unaff_r10 == 0) {
          if (in_r3 != 0) {
            FUN_0c6f9486();
          }
        }
        else {
          FUN_0c6f93dc();
        }
        FUN_0c6f9330(&stack0x00000048);
        if (in_stack_00000014 != 0) {
          FUN_0c6f9ea0(in_stack_00000014);
        }
        if (in_stack_0000001c != (uint *)0x0) {
          FUN_0c6f9ea0(in_stack_0000001c);
        }
        if (unaff_r5 != (int *)0x0) {
          piVar3 = unaff_r5 + -1;
          while (piVar3 = piVar3 + 1, *piVar3 != 0) {
            FUN_0c6f9ea0();
          }
          FUN_0c6f9ea0();
        }
        if (unaff_r4 != 0) {
          piVar3 = (int *)(unaff_r4 + -4);
          while (piVar3 = piVar3 + 1, *piVar3 != 0) {
            FUN_0c6f9330();
            FUN_0c6f9ea0(*piVar3);
          }
          FUN_0c6f9ea0();
        }
        if (in_stack_00000018 != 0) {
          FUN_0c6f9ea0(in_stack_00000018);
        }
        return 0;
      }
      if (unaff_r10 == 0) {
        FUN_0c6f9572();
      }
    } while (*in_stack_0000001c <= unaff_r8);
  } while( true );
}


