// FUN_0c0ee9dc @ 0xc0ee9dc  (FUN_0c3a2658)

int * FUN_0c0ee9dc(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  byte bVar5;
  code *pcVar6;
  uint uVar7;
  int *unaff_r5;
  int *unaff_r8;
  undefined8 uVar8;
  undefined1 auStack_54 [24];
  int *piStack_3c;
  int *piStack_38;
  
  uVar7 = *(uint *)(*(int *)(param_1 + 0x10) + 0x18);
  if (uVar7 == 0) {
    uVar4 = uVar7;
    func_0x0c124180(0x2cb25414,0xf8);
  }
  else {
    unaff_r5 = (int *)(uVar7 + 4);
    piVar1 = (int *)func_0x0c12693c(unaff_r5);
    if ((int)piVar1 < 0) {
      return piVar1;
    }
    bVar5 = *(char *)(uVar7 + 0x14) + 1;
    uVar4 = (uint)bVar5;
    *(byte *)(uVar7 + 0x14) = bVar5;
    if (uVar4 != 0) {
      func_0x0c12697c(unaff_r5);
      return (int *)0x0;
    }
  }
  iVar2 = func_0x0c124180(0x2cb25414,0x106);
  *(char *)(uVar4 + iVar2) = (char)uVar7;
  piVar1 = *(int **)(iVar2 + 0x18);
  if (piVar1 == (int *)0x0) {
    func_0x0c124180(0x2cb25414,0x303,0);
  }
  else {
    unaff_r5 = piVar1 + 1;
    piVar3 = (int *)func_0x0c12693c(unaff_r5);
    if ((int)piVar3 < 0) {
      return piVar3;
    }
    *(undefined1 *)((int)piVar1 + 0x15) = 1;
    func_0x0c12697c(unaff_r5);
    if ((char)piVar1[5] != '\0') {
      return (int *)0x0;
    }
    if (((int *)*piVar1 != (int *)0x0) && (iVar2 = *(int *)*piVar1, iVar2 != 0)) {
      pcVar6 = *(code **)(iVar2 + 0xc);
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)();
      }
      func_0x0c1268fc(unaff_r5);
      func_0x0c138ff8(piVar1);
      return (int *)0x0;
    }
  }
  iVar2 = 0;
  uVar8 = func_0x0c124180(0x2cb25414,0x9f);
  piVar3 = (int *)((ulonglong)uVar8 >> 0x20);
  uVar7 = (uint)uVar8;
  *(char *)(iVar2 + uVar7) = (char)piVar1;
  piStack_3c = piVar1;
  piStack_38 = unaff_r5;
  if (((piVar3 == (int *)0x0) || (piVar1 = piVar3, *piVar3 == 0)) || (999 < uVar7)) {
    func_0x0c124180(0x2cb25414,0x33b,0);
  }
  else {
    unaff_r5 = (int *)func_0x0c1390bc(0x18);
    if (unaff_r5 == (int *)0x0) {
      return (int *)0xfffffff4;
    }
    unaff_r8 = unaff_r5 + 1;
    *unaff_r5 = (int)piVar3;
    func_0x0c1268d8(unaff_r8);
    *(undefined2 *)(unaff_r5 + 5) = 0;
    func_0x0c12a8bc(auStack_54,0x14,0x2cb25438,uVar7);
    piVar1 = (int *)func_0x0c0eff60(auStack_54,0x2ccbec24,0x1b6,unaff_r5);
    if (-1 < (int)piVar1) {
      return (int *)0x0;
    }
  }
  func_0x0c1268fc(unaff_r8);
  func_0x0c138ff8(unaff_r5);
  return piVar1;
}


