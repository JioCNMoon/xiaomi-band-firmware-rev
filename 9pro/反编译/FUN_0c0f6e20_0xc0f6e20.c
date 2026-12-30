// FUN_0c0f6e20 @ 0xc0f6e20  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f6e20(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  FUN_0c06b0e8(6,0x2c6478fb,0x2c7439c5,0x2c649c35);
  FUN_0c0f4acc(0,&UNK_0c16f371);
  piVar3 = piRam200a1458;
  piVar6 = (int *)piRam200a1458[1];
  while (piVar3 != (int *)0x200a1454) {
    iVar5 = *piVar3;
    *(int *)piVar3[1] = iVar5;
    *(int *)(iVar5 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
    FUN_0c070790();
    piVar3 = piVar6;
    piVar6 = (int *)piVar6[1];
  }
  FUN_0c0f4acc(1,&UNK_0c171fa5);
  piVar3 = piRam200a1608;
  piVar6 = (int *)piRam200a1608[1];
  while (piVar3 != (int *)0x200a1604) {
    iVar5 = *piVar3;
    *(int *)piVar3[1] = iVar5;
    *(int *)(iVar5 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
    FUN_0c070790();
    piVar3 = piVar6;
    piVar6 = (int *)piVar6[1];
  }
  piVar3 = piRam200a1610;
  piVar6 = (int *)piRam200a1610[1];
  while (piVar3 != (int *)0x200a160c) {
    iVar5 = *piVar3;
    *(int *)piVar3[1] = iVar5;
    *(int *)(iVar5 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
    FUN_0c070790();
    piVar3 = piVar6;
    piVar6 = (int *)piVar6[1];
  }
  piVar3 = piRam200a171c;
  piVar6 = (int *)piRam200a171c[1];
  while (piVar3 != (int *)0x200a1718) {
    iVar5 = *piVar3;
    *(int *)piVar3[1] = iVar5;
    *(int *)(iVar5 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
    FUN_0c070790();
    piVar3 = piVar6;
    piVar6 = (int *)piVar6[1];
  }
  if (iRam200ba50c == 0) {
    uVar4 = 0x2c640bac;
LAB_0c0f6e7e:
    FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c6495f9,uVar4);
  }
  else {
    if (iRam200bad98 == 0) {
      uVar4 = 0x2c641b8f;
      goto LAB_0c0f6e7e;
    }
    if (iRam200ba508 != 0) {
      FUN_0c0649a4(0x200bb2dc,0);
      (**(code **)(iRam200ba50c + 8))(iRam200ba508);
      iRam200ba508 = 0;
      FUN_0c03c146(0x200bb2dc);
      battery_state(0x200bb2dc);
    }
    iRam200ba50c = 0;
    iRam200bad98 = 0;
  }
  FUN_0c06b0e8(6,0x2c6478fb,0x2c7439c5,0x2c64a09b);
  FUN_0c0f4acc(4,_FUN_0c0f7048);
  piVar3 = piRam200a16c8;
  piVar6 = (int *)piRam200a16c8[1];
  while (piVar3 != (int *)0x200a16c4) {
    iVar5 = *piVar3;
    *(int *)piVar3[1] = iVar5;
    *(int *)(iVar5 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
    FUN_0c070790();
    piVar3 = piVar6;
    piVar6 = (int *)piVar6[1];
  }
  if (iRam200bada8 == 0) {
    uVar4 = 0x2c642d97;
  }
  else {
    if (iRam200bada4 != 0) {
      (**(code **)(iRam200bada8 + 8))();
      iRam200bada4 = 0;
      goto LAB_0c0f6ec6;
    }
    uVar4 = 0x2c642da6;
  }
  FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64960d,uVar4);
LAB_0c0f6ec6:
  FUN_0c0f4acc(2,&UNK_0c170b5d);
  piVar3 = piRam200a17a4;
  piVar6 = (int *)piRam200a17a4[1];
  while (piVar2 = _FUN_0c0f7088, piVar1 = _FUN_0c0f7060, piVar3 != (int *)0x200a17a0) {
    if ((char)piVar3[7] != '\0') {
      FUN_0c0ef828(piVar3);
    }
    iVar5 = *piVar3;
    *(int *)piVar3[1] = iVar5;
    *(int *)(iVar5 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
    FUN_0c070790(piVar3);
    piVar3 = piVar6;
    piVar6 = (int *)piVar6[1];
  }
  if (*_FUN_0c0f7060 == 0) {
    FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649627,0x2c648361);
  }
  else {
    if (*_FUN_0c0f7088 != 0) {
      (**(code **)(*_FUN_0c0f7060 + 0x18))(_FUN_0c0f7088);
      *piVar2 = 0;
    }
    *piVar1 = 0;
  }
  FUN_0c47cc80();
  uRam200a1730 = 1;
  return;
}


