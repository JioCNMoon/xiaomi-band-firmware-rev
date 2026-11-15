// FUN_0c0eea20 @ 0xc0eea20  (FUN_0c3a2658)

int * FUN_0c0eea20(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  int *unaff_r5;
  int *unaff_r8;
  undefined8 uVar6;
  undefined1 auStack_44 [24];
  int *piStack_2c;
  int *piStack_28;
  
  piVar5 = *(int **)(param_1 + 0x18);
  if (piVar5 == (int *)0x0) {
    func_0x0c124180(0x2cb25414,0x303,0);
  }
  else {
    unaff_r5 = piVar5 + 1;
    piVar1 = (int *)func_0x0c12693c(unaff_r5);
    if ((int)piVar1 < 0) {
      return piVar1;
    }
    *(undefined1 *)((int)piVar5 + 0x15) = 1;
    func_0x0c12697c(unaff_r5);
    if ((char)piVar5[5] != '\0') {
      return (int *)0x0;
    }
    if (((int *)*piVar5 != (int *)0x0) && (iVar3 = *(int *)*piVar5, iVar3 != 0)) {
      pcVar4 = *(code **)(iVar3 + 0xc);
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)();
      }
      func_0x0c1268fc(unaff_r5);
      func_0x0c138ff8(piVar5);
      return (int *)0x0;
    }
  }
  iVar3 = 0;
  uVar6 = func_0x0c124180(0x2cb25414,0x9f);
  piVar1 = (int *)((ulonglong)uVar6 >> 0x20);
  uVar2 = (uint)uVar6;
  *(char *)(iVar3 + uVar2) = (char)piVar5;
  piStack_2c = piVar5;
  piStack_28 = unaff_r5;
  if (((piVar1 == (int *)0x0) || (piVar5 = piVar1, *piVar1 == 0)) || (999 < uVar2)) {
    func_0x0c124180(0x2cb25414,0x33b,0);
  }
  else {
    unaff_r5 = (int *)func_0x0c1390bc(0x18);
    if (unaff_r5 == (int *)0x0) {
      return (int *)0xfffffff4;
    }
    unaff_r8 = unaff_r5 + 1;
    *unaff_r5 = (int)piVar1;
    func_0x0c1268d8(unaff_r8);
    *(undefined2 *)(unaff_r5 + 5) = 0;
    func_0x0c12a8bc(auStack_44,0x14,0x2cb25438,uVar2);
    piVar5 = (int *)func_0x0c0eff60(auStack_44,0x2ccbec24,0x1b6,unaff_r5);
    if (-1 < (int)piVar5) {
      return (int *)0x0;
    }
  }
  func_0x0c1268fc(unaff_r8);
  func_0x0c138ff8(unaff_r5);
  return piVar5;
}


