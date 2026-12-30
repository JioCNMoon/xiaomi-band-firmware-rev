// FUN_0c53ed1a @ 0xc53ed1a  (thumb)

void FUN_0c53ed1a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  iVar2 = iRam20119ce0;
  if (iRam20119ce0 == 0) {
    return;
  }
  iVar4 = *(int *)(iRam20119ce0 + 0x30);
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  while( true ) {
    if (iVar4 == 0) {
      return;
    }
    iVar1 = func_0x0c4c9518(&stack0x00000000,iVar4);
    if (iVar1 == 0) break;
    iVar4 = *(int *)(iVar4 + 0x30);
  }
  iVar1 = 0x2cd34b48;
  FUN_0c53eb84(iVar2,iVar4);
  FUN_0c53e638();
  while( true ) {
    iVar2 = func_0x0c4c9518(&stack0x00000000,iVar1);
    iVar1 = iVar1 + 0x30;
    if (iVar2 == 0) break;
    if (iVar1 == 0x2cd34fc8) {
      return;
    }
  }
  iVar2 = 0x2cd2fb24;
  do {
    iVar4 = func_0x0c4c9518(&stack0x00000000,iVar2);
    if (iVar4 == 0) {
      FUN_0c53e8f0(0,&stack0x00000000,*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x18),
                   *(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x40),
                   *(undefined4 *)(iVar2 + 0x44),*(undefined4 *)(iVar2 + 0x48));
      break;
    }
    iVar2 = iVar2 + 100;
  } while (iVar2 != 0x2cd30fd8);
  puVar3 = (undefined4 *)report_screen_on_count_power_event(0x34);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0c53e8d0();
  }
  else {
    puVar3[0xc] = 0;
  }
  iVar2 = iRam20119ce4;
  *puVar3 = uStack00000000;
  puVar3[1] = uStack00000004;
  puVar3[2] = uStack00000008;
  puVar3[3] = uStack0000000c;
  puVar3[4] = in_stack_00000010;
  puVar3[5] = in_stack_00000014;
  puVar3[6] = in_stack_00000018;
  puVar3[7] = in_stack_0000001c;
  puVar3[8] = in_stack_00000020;
  puVar3[9] = in_stack_00000024;
  puVar3[10] = in_stack_00000028;
  puVar3[0xb] = in_stack_0000002c;
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2cbcd770,0x2cbcdc44,0x2cd2fae0);
  }
  else {
    puVar3[0xc] = *(undefined4 *)(iVar2 + 0x30);
    *(undefined4 **)(iVar2 + 0x30) = puVar3;
  }
  return;
}


