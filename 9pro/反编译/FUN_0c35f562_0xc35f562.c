// FUN_0c35f562 @ 0xc35f562  (thumb)

bool FUN_0c35f562(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000028;
  
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  uVar2 = FUN_0c14ea5a(param_1,in_stack_00000028);
  iVar1 = FUN_0c14d940(param_1,(int)((ulonglong)uVar2 >> 0x20),uStack00000008,uStack0000000c);
  FUN_0c14ae90(param_1,(int)uVar2);
  if (iVar1 == -1) {
    FUN_0c35f0d4(param_1);
  }
  return iVar1 == 1;
}


