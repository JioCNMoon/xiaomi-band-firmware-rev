/* authzid @ 0xc0ee9dc */

int * authzid(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  code *pcVar8;
  int *unaff_r4;
  uint uVar9;
  int *unaff_r5;
  int *unaff_r8;
  undefined8 uVar10;
  undefined1 auStack_54 [24];
  int *piStack_3c;
  int *piStack_38;
  
  *(undefined1 *)(unaff_r4 + 5) = param_3;
  func_0x0c1269d0();
  if (((char)unaff_r4[5] != '\0') || (*(char *)((int)unaff_r4 + 0x15) == '\0')) {
    return (int *)0x0;
  }
  if (((int *)*unaff_r4 != (int *)0x0) && (iVar7 = *(int *)*unaff_r4, iVar7 != 0)) {
    pcVar8 = *(code **)(iVar7 + 0xc);
    if (pcVar8 != (code *)0x0) {
      (*pcVar8)();
    }
    func_0x0c126950();
    func_0x0c13904c();
    return (int *)0x0;
  }
  iVar4 = 0;
  iVar7 = func_0x0c1241d4(uRam0c0eea2c,0x9f);
  *(char *)(iVar4 + iVar7) = (char)unaff_r4;
  uVar9 = *(uint *)(*(int *)(iVar7 + 0x10) + 0x18);
  if (uVar9 == 0) {
    uVar5 = uVar9;
    func_0x0c1241d4(uRam0c0eea70,0xf8);
  }
  else {
    unaff_r5 = (int *)(uVar9 + 4);
    piVar2 = (int *)func_0x0c126990(unaff_r5);
    if ((int)piVar2 < 0) {
      return piVar2;
    }
    bVar6 = *(char *)(uVar9 + 0x14) + 1;
    uVar5 = (uint)bVar6;
    *(byte *)(uVar9 + 0x14) = bVar6;
    if (uVar5 != 0) {
      func_0x0c1269d0(unaff_r5);
      return (int *)0x0;
    }
  }
  iVar7 = func_0x0c1241d4(uRam0c0eea70,0x106);
  *(char *)(uVar5 + iVar7) = (char)uVar9;
  piVar2 = *(int **)(iVar7 + 0x18);
  if (piVar2 == (int *)0x0) {
    func_0x0c1241d4(uRam0c0eead0,0x303,0);
  }
  else {
    unaff_r5 = piVar2 + 1;
    piVar3 = (int *)func_0x0c126990(unaff_r5);
    if ((int)piVar3 < 0) {
      return piVar3;
    }
    *(undefined1 *)((int)piVar2 + 0x15) = 1;
    func_0x0c1269d0(unaff_r5);
    if ((char)piVar2[5] != '\0') {
      return (int *)0x0;
    }
    if (((int *)*piVar2 != (int *)0x0) && (iVar7 = *(int *)*piVar2, iVar7 != 0)) {
      pcVar8 = *(code **)(iVar7 + 0xc);
      if (pcVar8 != (code *)0x0) {
        (*pcVar8)();
      }
      func_0x0c126950(unaff_r5);
      func_0x0c13904c(piVar2);
      return (int *)0x0;
    }
  }
  iVar7 = 0;
  uVar10 = func_0x0c1241d4(uRam0c0eead0,0x9f);
  piVar3 = (int *)((ulonglong)uVar10 >> 0x20);
  uVar9 = (uint)uVar10;
  *(char *)(iVar7 + uVar9) = (char)piVar2;
  piStack_3c = piVar2;
  piStack_38 = unaff_r5;
  if (((piVar3 == (int *)0x0) || (piVar2 = piVar3, *piVar3 == 0)) || (999 < uVar9)) {
    func_0x0c1241d4(uRam0c0eeb5c,0x33b,0);
  }
  else {
    unaff_r5 = (int *)func_0x0c139110(0x18);
    if (unaff_r5 == (int *)0x0) {
      return (int *)0xfffffff4;
    }
    unaff_r8 = unaff_r5 + 1;
    *unaff_r5 = (int)piVar3;
    func_0x0c12692c(unaff_r8);
    uVar1 = uRam0c0eeb54;
    *(undefined2 *)(unaff_r5 + 5) = 0;
    func_0x0c12a910(auStack_54,0x14,uVar1,uVar9);
    piVar2 = (int *)func_0x0c0effb4(auStack_54,uRam0c0eeb58,0x1b6,unaff_r5);
    if (-1 < (int)piVar2) {
      return (int *)0x0;
    }
  }
  func_0x0c126950(unaff_r8);
  func_0x0c13904c(unaff_r5);
  return piVar2;
}

