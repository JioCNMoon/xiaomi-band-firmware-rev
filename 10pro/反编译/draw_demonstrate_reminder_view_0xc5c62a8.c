// draw_demonstrate_reminder_view @ 0xc5c62a8  (FUN_0c3a2658)

undefined4 draw_demonstrate_reminder_view(void)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  
  piVar1 = piRam20121108;
  if (piRam20121108 != (int *)0x0) {
    pcVar4 = *(code **)(*piRam20121108 + 0x3c);
    if (pcVar4 != (code *)0xc686105) {
      (*pcVar4)(piRam20121108);
      return 0;
    }
    pcVar4 = *(code **)(*piRam20121108 + 0x40);
    piVar6 = (int *)piRam20121108[4];
    if (pcVar4 != (code *)&UNK_0c685aad) {
      (*pcVar4)(piRam20121108,piVar6);
      return 0;
    }
    uVar2 = (**(code **)(*(int *)piRam20121108[10] + 0x10))();
    if (*(code **)(*piVar6 + 0x10) == (code *)0xc685905) {
      uVar5 = 0x2cbf1570;
    }
    else {
      uVar5 = (**(code **)(*piVar6 + 0x10))(piVar6,0xc685905,uVar2);
    }
    func_0x0c130d20(6,0x2cbf15ac,uVar2,uVar5);
    piVar3 = (int *)piVar1[10];
    if (piVar6 != piVar3) {
      (**(code **)(*piVar3 + 0xc))();
      piVar1[10] = (int)piVar6;
      if (*(code **)(*piVar6 + 8) != (code *)&UNK_0c685a09) {
        (**(code **)(*piVar6 + 8))(piVar6);
      }
    }
  }
  return 0;
}


