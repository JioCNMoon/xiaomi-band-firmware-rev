// FUN_0c9dfb88 @ 0xc9dfb88  (thumb)

int * FUN_0c9dfb88(int param_1,char *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if (param_2 == (char *)0x0) {
    return (int *)0x0;
  }
  piVar2 = (int *)async_complete_screen_state_change(1,0x118);
  piVar2[0x39] = (int)piRam201404b0;
  piVar2[0x3a] = 0x201404b0;
  puVar1 = (undefined4 *)((int)piRam201404b0 + 4);
  piRam201404b0 = piVar2 + 0x39;
  *puVar1 = piVar2 + 0x39;
  piVar2[0x42] = 0;
  piVar2[0x43] = 0;
  *(undefined1 *)((int)piVar2 + 0x85) = 0;
  *(undefined2 *)(piVar2 + 0x41) = 0;
  *(undefined1 *)(piVar2 + 0x44) = 0;
  *(char *)(piVar2 + 0x21) = (char)param_1;
  func_0x0ca01220(piVar2 + 0x22,param_2,0x5c);
  piVar2[0x3c] = 5;
  piVar2[0x3d] = 0;
  piVar2[0x3e] = 5;
  piVar2[0x3f] = 0;
  if ((param_1 != 0) && (*param_2 != '\0')) {
    FUN_0c9df794(piVar2);
  }
  iVar6 = 1;
  while( true ) {
    piVar3 = (int *)(iRam201404b4 + -0xe4);
    iVar4 = *(int *)(iRam201404b4 + 4);
    if (iRam201404b4 != 0x201404b0) {
      do {
        piVar5 = (int *)(iVar4 + -0xe4);
        if (iVar6 == *piVar3) goto LAB_0c9dfc36;
        iVar4 = *(int *)(iVar4 + 4);
        piVar3 = piVar5;
      } while (piVar5 != (int *)0x201403cc);
    }
    piVar3 = (int *)(iRam201404ac + -0xe4);
    iVar4 = *(int *)(iRam201404ac + 4);
    if (iRam201404ac == 0x201404a8) break;
    while (piVar5 = (int *)(iVar4 + -0xe4), iVar6 != *piVar3) {
      iVar4 = *(int *)(iVar4 + 4);
      piVar3 = piVar5;
      if (piVar5 == (int *)0x201403c4) goto LAB_0c9dfc64;
    }
LAB_0c9dfc36:
    iVar6 = iVar6 + 1;
  }
LAB_0c9dfc64:
  *piVar2 = iVar6;
  uRam201404a5 = 1;
  FUN_0c2215a4(0x20140430);
  return piVar2;
}


