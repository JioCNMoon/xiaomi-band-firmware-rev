// FUN_0cb2bd8a @ 0xcb2bd8a  (thumb)

undefined4 FUN_0cb2bd8a(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined1 *puVar3;
  undefined1 auStack_70 [64];
  undefined1 auStack_30 [36];
  
  puVar3 = auStack_30;
  FUN_0cb2dfa8();
  *in_stack_0000000c = 0x40;
  func_0x0cbbb510(auStack_70,0,0x40,in_r3,puVar3);
  iVar1 = FUN_0cb1b8a8(in_stack_00000000,auStack_30,auStack_70);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0cb2bcca(auStack_70,in_stack_00000008,in_stack_0000000c);
    uVar2 = 0;
  }
  return uVar2;
}


