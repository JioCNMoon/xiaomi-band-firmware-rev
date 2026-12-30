// FUN_0c6f9c68 @ 0xc6f9c68  (thumb)

undefined4 FUN_0c6f9c68(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  int *piVar4;
  int *unaff_r5;
  uint unaff_r9;
  uint uVar5;
  int *in_stack_00000014;
  int in_stack_00000018;
  uint *in_stack_0000001c;
  uint in_stack_00000020;
  
  FUN_0c6f9572();
  for (uVar5 = unaff_r9; uVar5 < unaff_r9 << (*in_stack_00000014 - 1U & 0xff); uVar5 = uVar5 + 1) {
    FUN_0c6f96d2();
  }
  bVar1 = true;
  uVar5 = 0;
  while (in_stack_00000020 = in_stack_00000020 - 1, -1 < (int)in_stack_00000020) {
    if (!bVar1) {
      FUN_0c6f9572();
    }
    if ((in_stack_00000020 < *in_stack_0000001c) &&
       (uVar3 = (uint)*(char *)(*unaff_r5 + in_stack_00000020), uVar3 != 0)) {
      uVar2 = uVar3 >> 0x1f;
      if (uVar5 != -((int)uVar3 >> 0x1f)) {
        if (!bVar1) {
          FUN_0c6f9486();
        }
        uVar2 = (uint)(uVar5 == 0);
      }
      uVar5 = uVar2;
      if (!bVar1) {
        FUN_0c6f96d2();
      }
      FUN_0c6f937e();
      bVar1 = false;
    }
  }
  if (bVar1) {
    FUN_0c6f93dc();
  }
  else if (uVar5 != 0) {
    FUN_0c6f9486();
  }
  FUN_0c6f9330(&stack0x00000048);
  if (in_stack_00000014 != (int *)0x0) {
    FUN_0c6f9ea0(in_stack_00000014);
  }
  if (in_stack_0000001c != (uint *)0x0) {
    FUN_0c6f9ea0(in_stack_0000001c);
  }
  if (unaff_r5 != (int *)0x0) {
    piVar4 = unaff_r5 + -1;
    while (piVar4 = piVar4 + 1, *piVar4 != 0) {
      FUN_0c6f9ea0();
    }
    FUN_0c6f9ea0();
  }
  if (unaff_r4 != 0) {
    piVar4 = (int *)(unaff_r4 + -4);
    while (piVar4 = piVar4 + 1, *piVar4 != 0) {
      FUN_0c6f9330();
      FUN_0c6f9ea0(*piVar4);
    }
    FUN_0c6f9ea0();
  }
  if (in_stack_00000018 != 0) {
    FUN_0c6f9ea0(in_stack_00000018);
  }
  return 0;
}


