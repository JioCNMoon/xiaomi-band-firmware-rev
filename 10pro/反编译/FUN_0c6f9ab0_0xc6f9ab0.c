// FUN_0c6f9ab0 @ 0xc6f9ab0  (thumb)

undefined4 FUN_0c6f9ab0(void)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *unaff_r5;
  uint unaff_r9;
  uint uVar8;
  int unaff_r10;
  uint *in_stack_00000014;
  int *in_stack_00000018;
  uint *in_stack_0000001c;
  uint in_stack_00000020;
  undefined4 *in_stack_00000038;
  
  piVar3 = (int *)FUN_0c6f9e94();
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    iVar6 = 4 << (unaff_r9 & 0xff);
    *(undefined4 *)((int)piVar3 + iVar6) = 0;
    *in_stack_00000018 = (int)piVar3;
    piVar7 = piVar3;
    for (uVar8 = 0; uVar8 < (uint)(unaff_r10 << (*in_stack_00000014 - 1 & 0xff)); uVar8 = uVar8 + 1)
    {
      iVar4 = FUN_0c6f9e94(0x30);
      FUN_0c6f9256();
      *piVar7 = iVar4;
      if (iVar4 == 0) goto LAB_0c6f99bc;
      piVar7 = piVar7 + 1;
    }
    if ((int *)((int)piVar3 + iVar6) == piVar7) {
      FUN_0c6f937e(*(undefined4 *)*in_stack_00000018,*in_stack_00000038);
      if (1 < *in_stack_00000014) {
        FUN_0c6f9572();
        for (uVar8 = 1; uVar8 < (uint)(1 << (*in_stack_00000014 - 1 & 0xff)); uVar8 = uVar8 + 1) {
          FUN_0c6f96d2();
        }
      }
      bVar1 = true;
      uVar8 = 0;
      while (in_stack_00000020 = in_stack_00000020 - 1, -1 < (int)in_stack_00000020) {
        if (!bVar1) {
          FUN_0c6f9572();
        }
        if ((in_stack_00000020 < *in_stack_0000001c) &&
           (uVar5 = (uint)*(char *)(*unaff_r5 + in_stack_00000020), uVar5 != 0)) {
          uVar2 = uVar5 >> 0x1f;
          if (uVar8 != -((int)uVar5 >> 0x1f)) {
            if (!bVar1) {
              FUN_0c6f9486();
            }
            uVar2 = (uint)(uVar8 == 0);
          }
          uVar8 = uVar2;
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
      else if (uVar8 != 0) {
        FUN_0c6f9486();
      }
    }
  }
LAB_0c6f99bc:
  FUN_0c6f9330(&stack0x00000048);
  if (in_stack_00000014 != (uint *)0x0) {
    FUN_0c6f9ea0(in_stack_00000014);
  }
  if (in_stack_0000001c != (uint *)0x0) {
    FUN_0c6f9ea0(in_stack_0000001c);
  }
  if (unaff_r5 != (int *)0x0) {
    piVar7 = unaff_r5 + -1;
    while (piVar7 = piVar7 + 1, *piVar7 != 0) {
      FUN_0c6f9ea0();
    }
    FUN_0c6f9ea0();
  }
  if (piVar3 != (int *)0x0) {
    piVar7 = piVar3 + -1;
    while (piVar7 = piVar7 + 1, *piVar7 != 0) {
      FUN_0c6f9330();
      FUN_0c6f9ea0(*piVar7);
    }
    FUN_0c6f9ea0(piVar3);
  }
  if (in_stack_00000018 != (int *)0x0) {
    FUN_0c6f9ea0(in_stack_00000018);
  }
  return 0;
}


