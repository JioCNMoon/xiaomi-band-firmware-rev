// FUN_0c4ada44 @ 0xc4ada44  (thumb)

void FUN_0c4ada44(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  iVar1 = func_0x0c4c8310();
  if (iVar1 == 0) {
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_40 = 0x160020;
LAB_0c4ada70:
    (*pcRam200eb6e4)(auStack_44);
    return;
  }
  if (iVar1 == 1) {
    iVar1 = FUN_0c31ae94(0x2cbaa4e0,1);
    if (iVar1 == 0) {
      FUN_0c31ae44(0x2cbaa4e0,1);
    }
    else {
      FUN_0c31ae44(0x2cbaa4e0,0);
    }
  }
  else if (iVar1 == 2) {
    iVar1 = FUN_0c31afe0(0x2cba9968,0);
    if (iVar1 == 1) {
      FUN_0c12a8bc(auStack_44,4,0x2cbbd668,0);
    }
    else {
      FUN_0c12a8bc(auStack_44,4,0x2cbbd668,1);
    }
    FUN_0c130d20(6,0x2cbae728,0x2cbae5e4,0x2cd25c7c,iVar1 != 1);
    iVar2 = FUN_0c31ad64(0x2cba9968,auStack_44);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cbae748,0x2cbae5e4,0x2cd25c7c,0x2cba9968,iVar2,iVar1);
    }
    iVar1 = FUN_0c31afe0(0x2cba9968,0);
    if (iVar1 == 0) {
      FUN_0c52886c(0x2cba9980);
    }
    else {
      FUN_0c5285c0(0x2cba9980);
    }
  }
  else if (iVar1 == 3) {
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_40 = 0x160044;
    goto LAB_0c4ada70;
  }
  return;
}


