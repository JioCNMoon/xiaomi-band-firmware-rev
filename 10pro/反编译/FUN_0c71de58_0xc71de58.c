// FUN_0c71de58 @ 0xc71de58  (thumb)

undefined4 FUN_0c71de58(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  
  iVar7 = 0;
  pcVar8 = (char *)0x201394d8;
  iVar5 = 0;
  iVar10 = -1;
  iVar6 = -1;
  iVar9 = -1;
  iVar1 = -1;
  do {
    while (*pcVar8 != '\0') {
      iVar4 = iVar7;
      if ((iVar1 != -1) &&
         (iVar4 = iVar1, *(uint *)(pcVar8 + 0x34) < *(uint *)(iVar1 * 0x38 + 0x2013950c))) {
        iVar4 = iVar7;
      }
      iVar3 = iVar7;
      if ((iVar9 != -1) &&
         (iVar3 = iVar9, *(uint *)(iVar9 * 0x38 + 0x2013950c) < *(uint *)(pcVar8 + 0x34))) {
        iVar3 = iVar7;
      }
      iVar9 = func_0x0c4c9518(param_1,pcVar8);
      if (iVar9 == 0) {
        iVar6 = iVar7;
      }
      iVar7 = iVar7 + 1;
      iVar5 = iVar5 + 1;
      pcVar8 = pcVar8 + 0x38;
      iVar9 = iVar3;
      iVar1 = iVar4;
      if (iVar7 == 7) goto LAB_0c71dee6;
    }
    if (iVar10 == -1) {
      iVar10 = iVar7;
    }
    iVar7 = iVar7 + 1;
    pcVar8 = pcVar8 + 0x38;
    iVar3 = iVar9;
    iVar4 = iVar1;
  } while (iVar7 != 7);
LAB_0c71dee6:
  if (iVar6 == -1) {
    if (iVar10 == -1) {
      if (iVar4 == -1) {
        iVar9 = 0x21;
        iVar1 = 0;
        iVar7 = 0x201394d8;
      }
      else {
        iVar7 = iVar4 * 0x38 + 0x201394d8;
        iVar9 = iVar4 * 0x38 + 0x21;
        iVar1 = iVar4;
      }
    }
    else {
      iVar7 = iVar10 * 0x38 + 0x201394d8;
      iVar9 = iVar10 * 0x38 + 0x21;
      iVar1 = iVar10;
    }
  }
  else {
    iVar7 = iVar6 * 0x38 + 0x201394d8;
    iVar9 = iVar6 * 0x38 + 0x21;
    iVar1 = iVar6;
  }
  uVar2 = FUN_0c714708(0x2cc25a20);
  if (4 < uVar2) {
    FUN_0c6427d0(0x2cc25aa8,iVar10,iVar4,iVar3,iVar6,iVar1);
  }
  if (iVar5 == 0) {
    iVar6 = 1;
  }
  else {
    iVar6 = *(int *)(iVar3 * 0x38 + 0x2013950c);
    if (iVar6 == -1) {
      FUN_0c71d6f8();
      iVar6 = iVar5 + 1;
    }
    else {
      iVar6 = iVar6 + 1;
    }
  }
  *(int *)(iVar1 * 0x38 + 0x2013950c) = iVar6;
  func_0x0c4c7f10(iVar7,param_1);
  func_0x0c4c8db0(iVar9 + 0x201394d8,param_2,0x10);
  FUN_0c71dadc();
  iVar9 = 1;
  do {
    iVar1 = FUN_0c9fe7ac(0x2cc10a64,0x2cc22260,0x201394d8,0x188);
    if (iVar1 == 0x188) {
      return 0;
    }
    iVar1 = iVar9 + 1;
    FUN_0c130d20(3,0x2cc10a84,0x2cc10980,0x2cd49564,0x2cc22260,iVar9);
    iVar9 = iVar1;
  } while (iVar1 != 0x33);
  return 1;
}


