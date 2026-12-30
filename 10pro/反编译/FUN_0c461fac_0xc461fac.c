// FUN_0c461fac @ 0xc461fac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c461fac(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r6;
  uint uVar4;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined1 uStack00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  
  uStack00000008 = 0;
  uStack0000000c = 0;
  uStack00000010 = 0;
  FUN_0c130bd8(&stack0x00000008,*(undefined4 *)(unaff_r6 + 0x14),8);
  iVar1 = FUN_0c12bcd8(&stack0x00000008);
  func_0x0c4c9520(&stack0x00000008,0,9);
  iVar2 = FUN_0c130bb0(*(undefined4 *)(unaff_r6 + 0x14),0x54);
  FUN_0c130bd8(&stack0x00000008,iVar2 + 1,6);
  iVar2 = FUN_0c12bcd8(&stack0x00000008);
  in_stack_0000002c = 0;
  in_stack_00000030 = 0;
  in_stack_00000034 = 0;
  in_stack_00000038 = 0;
  in_stack_0000003c = 0;
  uVar4 = iVar1 % 10000;
  in_stack_00000028 = iVar1 / 10000 + -0x76c;
  in_stack_00000024 = (int)uVar4 / 100 + ((int)uVar4 >> 0x1f) + ((int)~uVar4 >> 0x1f);
  in_stack_0000001c = iVar2 / 10000;
  in_stack_00000014 = iVar2 % 100;
  in_stack_00000020 = iVar1 % 100;
  in_stack_00000018 = (iVar2 % 10000) / 100;
  uVar3 = FUN_0c134b24(&stack0x00000014);
  FUN_0c130d20(6,0x2cb9c400,0x2cb9d7e0,_FUN_0c462090);
  return uVar3;
}


