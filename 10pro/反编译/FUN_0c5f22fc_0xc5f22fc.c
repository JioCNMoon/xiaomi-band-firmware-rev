// FUN_0c5f22fc @ 0xc5f22fc  (thumb)

undefined4 FUN_0c5f22fc(char *param_1)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined2 in_stack_00000004;
  
  func_0x0c4c8980(&stack0x00000000,0,0x20);
  in_stack_00000000 = uRam2cbfd454;
  in_stack_00000004 = (undefined2)uRam2cbfd458;
  iVar1 = FUN_0c31b204(0x2cbfd34c,0x201249e0,0x40);
  if (iVar1 == 0x40) {
    if ((*param_1 == 'P') && (param_1[1] == '\0')) {
      uRam201249ef = 1;
    }
    else {
      if ((*param_1 != 'F') || (param_1[1] != '\0')) goto LAB_0c5f2350;
      uRam201249ef = 2;
    }
    iVar1 = FUN_0c5f7ab8(0x2cbfd34c,0x201249e0,0x40);
    if (iVar1 == 0) {
      FUN_0c5ed29c(0x2cbfd374,&stack0x00000000);
      return 1;
    }
  }
LAB_0c5f2350:
  FUN_0c5ed29c(0x2cbfd368,&stack0x00000000);
  return 1;
}


