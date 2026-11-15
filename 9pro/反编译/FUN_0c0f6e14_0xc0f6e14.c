//  @ 0xc0f6e14  (thumb)

void FUN_0c0f6e14(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  func_0x0c06b0e8(6,0x2c6478fb,0x2c7439c5,0x2c649c35);
  FUN_0c0f4acc(0,&UNK_0c16f371);
  piVar1 = piRam200a1458;
  piVar4 = (int *)piRam200a1458[1];
  while (piVar1 != (int *)0x200a1454) {
    iVar3 = *piVar1;
    *(int *)piVar1[1] = iVar3;
    *(int *)(iVar3 + 4) = piVar1[1];
    *piVar1 = 0;
    piVar1[1] = 0;
    func_0x0c070790();
    piVar1 = piVar4;
    piVar4 = (int *)piVar4[1];
  }
  FUN_0c0f4acc(1,&UNK_0c171fa5);
  piVar1 = piRam200a1608;
  piVar4 = (int *)piRam200a1608[1];
  while (piVar1 != (int *)0x200a1604) {
    iVar3 = *piVar1;
    *(int *)piVar1[1] = iVar3;
    *(int *)(iVar3 + 4) = piVar1[1];
    *piVar1 = 0;
    piVar1[1] = 0;
    func_0x0c070790();
    piVar1 = piVar4;
    piVar4 = (int *)piVar4[1];
  }
  piVar1 = piRam200a1610;
  piVar4 = (int *)piRam200a1610[1];
  while (piVar1 != (int *)0x200a160c) {
    iVar3 = *piVar1;
    *(int *)piVar1[1] = iVar3;
    *(int *)(iVar3 + 4) = piVar1[1];
    *piVar1 = 0;
    piVar1[1] = 0;
    func_0x0c070790();
    piVar1 = piVar4;
    piVar4 = (int *)piVar4[1];
  }
  piVar1 = piRam200a171c;
  piVar4 = (int *)piRam200a171c[1];
  while (piVar1 != (int *)0x200a1718) {
    iVar3 = *piVar1;
    *(int *)piVar1[1] = iVar3;
    *(int *)(iVar3 + 4) = piVar1[1];
    *piVar1 = 0;
    piVar1[1] = 0;
    func_0x0c070790();
    piVar1 = piVar4;
    piVar4 = (int *)piVar4[1];
  }
  if (iRam200ba50c == 0) {
    uVar2 = 0x2c640bac;
LAB_0c0f6e7e:
    func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c6495f9,uVar2);
  }
  else {
    if (iRam200bad98 == 0) {
      uVar2 = 0x2c641b8f;
      goto LAB_0c0f6e7e;
    }
    if (iRam200ba508 != 0) {
      func_0x0c0649a4(0x200bb2dc,0);
      (**(code **)(iRam200ba50c + 8))(iRam200ba508);
      iRam200ba508 = 0;
      func_0x0c03c146(0x200bb2dc);
      func_0x0c03c04c(0x200bb2dc);
    }
    iRam200ba50c = 0;
    iRam200bad98 = 0;
  }
  func_0x0c06b0e8(6,0x2c6478fb,0x2c7439c5,0x2c64a09b);
  FUN_0c0f4acc(4,&UNK_0c16f2fd);
  piVar1 = piRam200a16c8;
  piVar4 = (int *)piRam200a16c8[1];
  while (piVar1 != (int *)0x200a16c4) {
    iVar3 = *piVar1;
    *(int *)piVar1[1] = iVar3;
    *(int *)(iVar3 + 4) = piVar1[1];
    *piVar1 = 0;
    piVar1[1] = 0;
    func_0x0c070790();
    piVar1 = piVar4;
    piVar4 = (int *)piVar4[1];
  }
  if (iRam200bada8 == 0) {
    uVar2 = 0x2c642d97;
  }
  else {
    if (iRam200bada4 != 0) {
      (**(code **)(iRam200bada8 + 8))();
      iRam200bada4 = 0;
      goto LAB_0c0f6ec6;
    }
    uVar2 = 0x2c642da6;
  }
  func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64960d,uVar2);
LAB_0c0f6ec6:
  FUN_0c0f4acc(2,&UNK_0c170b5d);
  piVar1 = piRam200a17a4;
  piVar4 = (int *)piRam200a17a4[1];
  while (piVar1 != (int *)0x200a17a0) {
    if ((char)piVar1[7] != '\0') {
      FUN_0c0ef828(piVar1);
    }
    iVar3 = *piVar1;
    *(int *)piVar1[1] = iVar3;
    *(int *)(iVar3 + 4) = piVar1[1];
    *piVar1 = 0;
    piVar1[1] = 0;
    func_0x0c070790(piVar1);
    piVar1 = piVar4;
    piVar4 = (int *)piVar4[1];
  }
  if (iRam200bb5c8 == 0) {
    func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649627,0x2c648361);
  }
  else {
    if (iRam200bb5c0 != 0) {
      (**(code **)(iRam200bb5c8 + 0x18))(0x200bb5c0);
      iRam200bb5c0 = 0;
    }
    iRam200bb5c8 = 0;
  }
  func_0x0c47cc80();
  uRam200a1730 = 1;
  return;
}


