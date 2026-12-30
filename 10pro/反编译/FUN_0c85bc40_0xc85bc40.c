// FUN_0c85bc40 @ 0xc85bc40  (thumb)

undefined4 * FUN_0c85bc40(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined4 *in_stack_00000000;
  char *pcStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  char **ppcStack_24;
  int *piStack_20;
  
  if ((in_stack_00000000 == (undefined4 *)0x0) || (in_stack_00000000[1] == 0)) {
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_0c85b5b4(param_1,*in_stack_00000000);
  if ((iVar1 == 0) || (4 < *(byte *)(iVar1 + 0x30))) {
    FUN_0c9089b4(2,0x2cca5724,0x2cca565c);
    return (undefined4 *)0x0;
  }
  pcStack_34 = (char *)FUN_0c689664(0x10);
  if (pcStack_34 != (char *)0x0) {
    pcStack_34[0] = '\0';
    pcStack_34[1] = '\0';
    pcStack_34[2] = '\0';
    pcStack_34[3] = '\0';
    pcStack_34[4] = '\0';
    pcStack_34[5] = '\0';
    pcStack_34[6] = '\0';
    pcStack_34[7] = '\0';
    pcStack_34[8] = '\0';
    pcStack_34[9] = '\0';
    pcStack_34[10] = '\0';
    pcStack_34[0xb] = '\0';
    pcStack_34[0xc] = '\0';
    pcStack_34[0xd] = '\0';
    pcStack_34[0xe] = '\0';
    pcStack_34[0xf] = '\0';
  }
  piVar2 = (int *)FUN_0c7a1f1c(param_1,0x2cb99b74);
  ppcStack_24 = &pcStack_34;
  iStack_30 = 0x2cda9f2c;
  puStack_28 = in_stack_00000000;
  iStack_2c = iVar1;
  piStack_20 = &iStack_30;
  (**(code **)(*piVar2 + 0x58))(piVar2,&iStack_30);
  if (piStack_20 == &iStack_30) {
    pcVar5 = *(code **)(iStack_30 + 0x10);
    if (pcVar5 == (code *)&UNK_0c91aa09) goto LAB_0c85bcbe;
  }
  else {
    if (piStack_20 == (int *)0x0) goto LAB_0c85bcbe;
    pcVar5 = *(code **)(*piStack_20 + 0x14);
    if (pcVar5 == (code *)&UNK_0c91aa15) {
      FUN_0c688864(piStack_20,0x10);
      goto LAB_0c85bcbe;
    }
  }
  (*pcVar5)();
LAB_0c85bcbe:
  puVar3 = (undefined4 *)FUN_0c85a97c();
  uVar4 = charger_chg_proc_plot(0x14,0x36);
  if (*pcStack_34 == '\0') {
    uVar6 = FUN_0c67ddfc(*(undefined4 *)(pcStack_34 + 4));
    FUN_0c12a83c(uVar4,0x2cb79178,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  }
  else if (*pcStack_34 == '\x01') {
    FUN_0c12a83c(uVar4,0x2cca5740,pcStack_34[6],pcStack_34[5],pcStack_34[4],pcStack_34[7]);
  }
  *puVar3 = uVar4;
  *(bool *)(puVar3 + 1) = pcStack_34[0xc] == '\0' || pcStack_34[0xc] == '\x05';
  FUN_0c688864(pcStack_34,0x10);
  return puVar3;
}


