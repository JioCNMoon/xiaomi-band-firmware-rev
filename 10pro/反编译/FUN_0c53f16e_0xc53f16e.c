// FUN_0c53f16e @ 0xc53f16e  (thumb)

void FUN_0c53f16e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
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
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined1 uStack_160;
  
  iVar4 = iRam20119ce0;
  if (iRam20119ce0 == 0) {
    return;
  }
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  func_0x0c4c8980(auStack_170,0,0x150);
  do {
    iVar4 = *(int *)(iVar4 + 0x30);
    if (iVar4 == 0) {
      iVar4 = 0x2cd2fb24;
      goto LAB_0c53f1b4;
    }
    iVar1 = func_0x0c4c9518(&stack0x00000000,iVar4);
  } while (iVar1 != 0);
  FUN_0c130d20(6,0x2cbcd978,0x2cbcdc44,0x2cd2f9e8);
  goto LAB_0c53f270;
  while (iVar4 = iVar4 + 100, iVar4 != 0x2cd30fd8) {
LAB_0c53f1b4:
    iVar1 = func_0x0c4c9518(&stack0x00000000,iVar4);
    if (iVar1 == 0) {
      FUN_0c53e8f0(0,&stack0x00000000,*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18),
                   *(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x40),
                   *(undefined4 *)(iVar4 + 0x44),*(undefined4 *)(iVar4 + 0x48));
      break;
    }
  }
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x34);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c53e8d0();
  }
  else {
    puVar2[0xc] = 0;
  }
  *puVar2 = uStack00000000;
  puVar2[1] = uStack00000004;
  puVar2[2] = uStack00000008;
  puVar2[3] = uStack0000000c;
  puVar2[4] = in_stack_00000010;
  puVar2[5] = in_stack_00000014;
  puVar2[6] = in_stack_00000018;
  puVar2[7] = in_stack_0000001c;
  iVar4 = iRam20119ce0;
  puVar2[8] = in_stack_00000020;
  puVar2[9] = in_stack_00000024;
  puVar2[10] = in_stack_00000028;
  puVar2[0xb] = in_stack_0000002c;
  if (iVar4 == 0) {
    FUN_0c130d20(6,0x2cbcd770,0x2cbcdc44,0x2cd2fae0);
  }
  else {
    puVar2[0xc] = *(undefined4 *)(iVar4 + 0x30);
    *(undefined4 **)(iVar4 + 0x30) = puVar2;
  }
  FUN_0c53e638();
  iVar1 = iRam20119ce4;
  for (iVar4 = *(int *)(iRam20119ce4 + 0x30); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x30)) {
    iVar3 = func_0x0c4c9518(&stack0x00000000,iVar4);
    if (iVar3 == 0) {
      puVar2 = (undefined4 *)report_screen_on_count_power_event(0x34);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0c53e8d0();
        iVar1 = iRam20119ce4;
      }
      else {
        puVar2[0xc] = 0;
      }
      *puVar2 = uStack00000000;
      puVar2[1] = uStack00000004;
      puVar2[2] = uStack00000008;
      puVar2[3] = uStack0000000c;
      puVar2[4] = in_stack_00000010;
      puVar2[5] = in_stack_00000014;
      puVar2[6] = in_stack_00000018;
      puVar2[7] = in_stack_0000001c;
      puVar2[8] = in_stack_00000020;
      puVar2[9] = in_stack_00000024;
      puVar2[10] = in_stack_00000028;
      puVar2[0xb] = in_stack_0000002c;
      FUN_0c53eb84(iVar1,puVar2);
      aod_alarm_cb(puVar2);
      goto LAB_0c53f270;
    }
  }
  FUN_0c130d20(6,0x2cbcd998,0x2cbcdc44,0x2cd2f9e8,&stack0x00000000,
               (undefined1 *)((int)register0x00000054 + 10));
LAB_0c53f270:
  auStack_170[0] = 0x130b11;
  uStack_168 = 0xd;
  uStack_160 = 0;
  FUN_0c9e5204(auStack_170,0);
  return;
}


