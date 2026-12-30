// FUN_0c4f9c9c @ 0xc4f9c9c  (thumb)

uint FUN_0c4f9c9c(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  uint in_stack_00000050;
  int in_stack_00000054;
  
  func_0x0c4c8980(&stack0x00000018,0,0x68);
  iVar1 = FUN_0c110a98();
  if (iVar1 < 0) {
    FUN_0c130d20(6,0x2cbb5590,0x2cb7aa24,0x2cd2bafc);
    return 0;
  }
  iVar2 = FUN_0c10ff2c(iVar1,&stack0x00000018);
  if (iVar2 < 0) {
    FUN_0c130d20(6,0x2cbb55a8,0x2cb7aa24,0x2cd2bafc);
    FUN_0c0f9e48(iVar1);
    return 0;
  }
  lVar5 = FUN_0c131664(0);
  iVar2 = (int)((ulonglong)lVar5 >> 0x20);
  uVar3 = (uint)lVar5;
  if ((int)((iVar2 - in_stack_00000054) - (uint)(uVar3 < in_stack_00000050)) < 0 ==
      (SBORROW4(iVar2,in_stack_00000054) !=
      SBORROW4(iVar2 - in_stack_00000054,(uint)(uVar3 < in_stack_00000050)))) {
    if (lVar5 == CONCAT44(in_stack_00000054,in_stack_00000050)) {
      uVar4 = 0x3f47f;
      goto LAB_0c4f9ce4;
    }
    lVar5 = lVar5 - CONCAT44(in_stack_00000054,in_stack_00000050);
    uVar4 = 0;
    if (-(int)((ulonglong)lVar5 >> 0x20) < (int)(uint)(0x3e670 < (uint)lVar5)) goto LAB_0c4f9ce4;
  }
  uVar3 = (in_stack_00000050 + 0x3f480) - uVar3;
  uVar4 = 0x93a80;
  if (uVar3 < 0x93a81) {
    uVar4 = uVar3;
  }
LAB_0c4f9ce4:
  FUN_0c0f9e48(iVar1);
  FUN_0c130d20(6,0x2cbbeae4,0x2cb7aa24,0x2cd2bafc);
  return uVar4;
}


