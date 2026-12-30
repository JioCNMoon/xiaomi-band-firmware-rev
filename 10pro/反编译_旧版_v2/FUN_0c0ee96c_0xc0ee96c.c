// FUN_0c0ee96c @ 0xc0ee96c  (FUN_0c3a2658)

int * FUN_0c0ee96c(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  uint uVar8;
  int *unaff_r5;
  int *unaff_r8;
  undefined8 uVar9;
  undefined1 auStack_64 [24];
  int *piStack_4c;
  int *piStack_48;
  
  piVar7 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  if (piVar7 == (int *)0x0) {
    func_0x0c124180(0x2cb25414,0x11c,0);
  }
  else {
    unaff_r5 = piVar7 + 1;
    piVar1 = (int *)func_0x0c12693c(unaff_r5);
    if ((int)piVar1 < 0) {
      return piVar1;
    }
    if ((char)piVar7[5] != '\0') {
      *(char *)(piVar7 + 5) = (char)piVar7[5] + -1;
      func_0x0c12697c(unaff_r5);
      if (((char)piVar7[5] != '\0') || (*(char *)((int)piVar7 + 0x15) == '\0')) {
        return (int *)0x0;
      }
      if (((int *)*piVar7 != (int *)0x0) && (iVar5 = *(int *)*piVar7, iVar5 != 0)) {
        pcVar6 = *(code **)(iVar5 + 0xc);
        if (pcVar6 != (code *)0x0) {
          (*pcVar6)();
        }
        func_0x0c1268fc(unaff_r5);
        func_0x0c138ff8(piVar7);
        return (int *)0x0;
      }
      goto LAB_0c0ee9ce;
    }
  }
  func_0x0c124180(0x2cb25414,0x129);
LAB_0c0ee9ce:
  iVar2 = 0;
  iVar5 = func_0x0c124180(0x2cb25414,0x9f);
  *(char *)(iVar2 + iVar5) = (char)piVar7;
  uVar8 = *(uint *)(*(int *)(iVar5 + 0x10) + 0x18);
  if (uVar8 == 0) {
    uVar3 = uVar8;
    func_0x0c124180(0x2cb25414,0xf8);
  }
  else {
    unaff_r5 = (int *)(uVar8 + 4);
    piVar7 = (int *)func_0x0c12693c(unaff_r5);
    if ((int)piVar7 < 0) {
      return piVar7;
    }
    bVar4 = *(char *)(uVar8 + 0x14) + 1;
    uVar3 = (uint)bVar4;
    *(byte *)(uVar8 + 0x14) = bVar4;
    if (uVar3 != 0) {
      func_0x0c12697c(unaff_r5);
      return (int *)0x0;
    }
  }
  iVar5 = func_0x0c124180(0x2cb25414,0x106);
  *(char *)(uVar3 + iVar5) = (char)uVar8;
  piVar7 = *(int **)(iVar5 + 0x18);
  if (piVar7 == (int *)0x0) {
    func_0x0c124180(0x2cb25414,0x303,0);
  }
  else {
    unaff_r5 = piVar7 + 1;
    piVar1 = (int *)func_0x0c12693c(unaff_r5);
    if ((int)piVar1 < 0) {
      return piVar1;
    }
    *(undefined1 *)((int)piVar7 + 0x15) = 1;
    func_0x0c12697c(unaff_r5);
    if ((char)piVar7[5] != '\0') {
      return (int *)0x0;
    }
    if (((int *)*piVar7 != (int *)0x0) && (iVar5 = *(int *)*piVar7, iVar5 != 0)) {
      pcVar6 = *(code **)(iVar5 + 0xc);
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)();
      }
      func_0x0c1268fc(unaff_r5);
      func_0x0c138ff8(piVar7);
      return (int *)0x0;
    }
  }
  iVar5 = 0;
  uVar9 = func_0x0c124180(0x2cb25414,0x9f);
  piVar1 = (int *)((ulonglong)uVar9 >> 0x20);
  uVar8 = (uint)uVar9;
  *(char *)(iVar5 + uVar8) = (char)piVar7;
  piStack_4c = piVar7;
  piStack_48 = unaff_r5;
  if (((piVar1 == (int *)0x0) || (piVar7 = piVar1, *piVar1 == 0)) || (999 < uVar8)) {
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
    func_0x0c12a8bc(auStack_64,0x14,0x2cb25438,uVar8);
    piVar7 = (int *)func_0x0c0eff60(auStack_64,0x2ccbec24,0x1b6,unaff_r5);
    if (-1 < (int)piVar7) {
      return (int *)0x0;
    }
  }
  func_0x0c1268fc(unaff_r8);
  func_0x0c138ff8(unaff_r5);
  return piVar7;
}


