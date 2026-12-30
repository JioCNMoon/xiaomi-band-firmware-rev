// FUN_0c107910 @ 0xc107910  (thumb)

void FUN_0c107910(undefined4 param_1)

{
  undefined4 extraout_r1;
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack00000004;
  undefined8 *in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  uStack00000004 = in_stack_00000014;
  uVar2 = num_connects(0,in_stack_0000000c,in_stack_00000010);
  *(undefined4 *)(in_stack_0000000c + 1) = 0xff;
  *(undefined4 *)((int)in_stack_0000000c + 0xc) = 0;
  *(undefined4 *)((int)in_stack_0000000c + 0x14) = 0;
  iVar1 = 0x10;
  *in_stack_0000000c = uVar2;
  *(undefined4 *)(in_stack_0000000c + 3) = 0;
  *(undefined4 *)((int)in_stack_0000000c + 0x1c) = 0;
  *(undefined4 *)(in_stack_0000000c + 2) = param_1;
  do {
    FUN_0c1058f6(in_stack_0000000c);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  uVar2 = FUN_0c107540(param_1,extraout_r1,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  FUN_0c107540((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_1,0);
  return;
}


