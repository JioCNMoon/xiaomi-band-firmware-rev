// FUN_0c5609cc @ 0xc5609cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5609cc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  int iVar9;
  
  iVar1 = func_0x0c4c8210();
  uVar2 = func_0x0c4c79e0(param_1);
  piVar3 = (int *)func_0x0c4c8310(param_1);
  if (piVar3 == (int *)0x0) {
    FUN_0c130d20(4,0x2cbd7494,0x2cbd7488,0x2cd36f74);
    return;
  }
  if (iVar1 == 9) {
    uVar2 = func_0x0c4c8630(uVar2);
    FUN_0c130d20(6,0x2cbd74c4,0x2cbd7488,0x2cd36f74,uVar2);
    return;
  }
  if (iVar1 != 0xb) {
    return;
  }
  iVar1 = func_0x0c4c8630(uVar2);
  uVar4 = func_0x0c4c8630(uVar2);
  FUN_0c130d20(6,0x2cbd74f8,0x2cbd7488,0x2cd36f74,uVar4);
  uVar2 = _FUN_0c560bf4;
  if (0x5d1745c < (iVar1 * -0x45d1745d + 0xba2e8b8U >> 2 | iVar1 * -0x40000000)) {
    FUN_0c130d20(6,0x2cbd7528,0x2cbd7488,0x2cd36f74,iVar1,0x2c);
    return;
  }
  iVar1 = piVar3[4] * (iVar1 / 0x2c + -0x2d);
  if (piVar3[3] == iVar1) {
    return;
  }
  piVar3[3] = iVar1;
  FUN_0c981584(uVar2,0,1);
  if (*piVar3 == 0) {
    FUN_0c130d20(4,0x2cbd757c,0x2cbd7488,0x2cd36f60,uVar4);
    return;
  }
  iVar5 = FUN_0c55d2bc();
  if (iVar5 == 0) {
    return;
  }
  iVar9 = *piVar3;
  iVar6 = piVar3[1];
  if (iVar6 != 0) {
    switch((char)piVar3[2]) {
    case '\0':
      func_0x0c4c7fa0(iVar6,0x2cbd75b4);
      break;
    case '\x01':
      if (*(char *)((int)piVar3 + 9) == '\0') {
        func_0x0c4c7fa0(iVar6,0x2cbd75fc);
      }
      else {
        func_0x0c4c7fa0(iVar6,0x2cbd75d8);
      }
      break;
    case '\x02':
      func_0x0c4c7fa0(iVar6,0x2cbd7620);
      break;
    case '\x03':
      func_0x0c4c7fa0(iVar6,0x2cbd7644);
    }
  }
  if (iVar1 == 0) {
    iVar6 = func_0x0c4c86e0(iVar9,0);
    uVar8 = *(undefined1 *)(iVar5 + 0xab);
  }
  else {
    if (0 < iVar1) {
      iVar6 = func_0x0c4c86e0(iVar9,iVar1);
      iVar5 = iVar5 + iVar1 * 2;
      uVar7 = *(undefined1 *)(iVar5 + 0xab);
      if (iVar6 != 0) {
        switch(uVar7) {
        case 0:
          func_0x0c4c7fa0(iVar6,0x2cbd7668);
          uVar7 = *(undefined1 *)(iVar5 + 0xab);
          break;
        case 1:
          func_0x0c4c7fa0(iVar6,0x2cbd768c);
          uVar7 = *(undefined1 *)(iVar5 + 0xab);
          break;
        case 2:
          func_0x0c4c7fa0(iVar6,0x2cbd76d4);
          uVar7 = *(undefined1 *)(iVar5 + 0xab);
          break;
        case 3:
          func_0x0c4c7fa0(iVar6,0x2cbd76f8);
          uVar7 = *(undefined1 *)(iVar5 + 0xab);
        }
      }
      uVar8 = 1;
      *(undefined1 *)(piVar3 + 2) = uVar7;
      goto LAB_0c560b0c;
    }
    iVar6 = func_0x0c4c86e0(iVar9,0x2d - iVar1);
    iVar5 = iVar5 + iVar1 * 2;
    uVar8 = *(undefined1 *)(iVar5 + 0xab);
  }
  if (iVar6 != 0) {
    switch(uVar8) {
    case 0:
      func_0x0c4c7fa0(iVar6,0x2cbd7668);
      uVar8 = *(undefined1 *)(iVar5 + 0xab);
      break;
    case 1:
      if (*(char *)(iVar5 + 0xac) == '\0') {
        func_0x0c4c7fa0(iVar6,0x2cbd76b0);
        uVar8 = *(undefined1 *)(iVar5 + 0xab);
      }
      else {
        func_0x0c4c7fa0(iVar6,0x2cbd768c);
        uVar8 = *(undefined1 *)(iVar5 + 0xab);
      }
      break;
    case 2:
      func_0x0c4c7fa0(iVar6,0x2cbd76d4);
      uVar8 = *(undefined1 *)(iVar5 + 0xab);
      break;
    case 3:
      func_0x0c4c7fa0(iVar6,0x2cbd76f8);
      uVar8 = *(undefined1 *)(iVar5 + 0xab);
    }
  }
  *(undefined1 *)(piVar3 + 2) = uVar8;
  uVar8 = *(undefined1 *)(iVar5 + 0xac);
LAB_0c560b0c:
  *(undefined1 *)((int)piVar3 + 9) = uVar8;
  piVar3[1] = iVar6;
  return;
}


