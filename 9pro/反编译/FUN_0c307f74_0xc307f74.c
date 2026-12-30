// FUN_0c307f74 @ 0xc307f74  (thumb)

undefined4 FUN_0c307f74(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(6,0x2c6f2628);
    return 0;
  }
  if (*(int *)(param_1 + 0xbc) != 0) {
    return 1;
  }
  *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0xd70) = 0;
  *(undefined4 *)(param_1 + 0xd94) = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0x18) + 1;
    *(undefined4 *)(param_1 + 0xfc) = 1;
    *(undefined4 *)(param_1 + 0xf4) = 1;
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xc);
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x34);
  uVar3 = *(uint *)(param_1 + 8);
  if (iVar1 == 0) {
    if (iVar2 == 0) {
      if (uVar3 < 0x200) goto LAB_0c308126;
    }
    else if (uVar3 < 0x400) {
      uVar4 = 0x2c692e9a;
      goto LAB_0c308010;
    }
  }
  else if (iVar2 == 0) {
LAB_0c308126:
    uVar4 = 0x2c62996e;
    goto LAB_0c308010;
  }
  if ((((*(uint *)(param_1 + 0xc) < 2) || (*(uint *)(param_1 + 0x1c) < 2)) ||
      (*(int *)(param_1 + 0xf4) == 0)) ||
     (*(uint *)(param_1 + 0xf8) <= *(uint *)(param_1 + 0x1c) + *(int *)(param_1 + 0xf4) + 2)) {
    uVar4 = 0x2c692e9a;
    if (iVar2 == 0) {
      uVar4 = 0x2c62996e;
    }
LAB_0c308010:
    FUN_0c06b0e8(6,0x2c6f2645,uVar3,uVar4,iVar1);
    return 0;
  }
  if (iVar1 != 0) {
    uVar3 = uVar3 - 0x10;
  }
  *(uint *)(param_1 + 0xc0) = uVar3;
  if (((*(int *)(param_1 + 0x84) != 0) && (*(int *)(param_1 + 0x80) != 0)) &&
     (*(int *)(param_1 + 0x88) != 0)) {
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x9c) == 0) {
        *(undefined **)(param_1 + 0x9c) = &UNK_0c386fd5;
      }
      if (*(int *)(param_1 + 0xa0) == 0) {
        *(undefined **)(param_1 + 0xa0) = &UNK_0c3889b1;
      }
      if (*(int *)(param_1 + 0xa4) == 0) {
        *(undefined **)(param_1 + 0xa4) = &UNK_0c388afd;
      }
      if (*(int *)(param_1 + 0xa8) == 0) {
        puVar5 = &UNK_0c386f95;
LAB_0c30807c:
        *(undefined **)(param_1 + 0xa8) = puVar5;
      }
    }
    else {
      if ((*(int *)(param_1 + 0x8c) == 0) || (*(int *)(param_1 + 0x90) == 0)) goto LAB_0c308046;
      if (*(int *)(param_1 + 0x9c) == 0) {
        *(undefined **)(param_1 + 0x9c) = &UNK_0c38c385;
      }
      if (*(int *)(param_1 + 0xa0) == 0) {
        *(undefined **)(param_1 + 0xa0) = &UNK_0c38b2f9;
      }
      if (*(int *)(param_1 + 0xa4) == 0) {
        *(undefined **)(param_1 + 0xa4) = &UNK_0c38b4e9;
      }
      if (*(int *)(param_1 + 0xa8) == 0) {
        puVar5 = &UNK_0c386e61;
        goto LAB_0c30807c;
      }
    }
    if ((((*(int *)(param_1 + 0x9c) != 0) && (*(int *)(param_1 + 0xa0) != 0)) &&
        (*(int *)(param_1 + 0xa4) != 0)) && (*(int *)(param_1 + 0xa8) != 0)) {
      func_0x0c4349c0(param_1 + 0xddc,0,0x30);
      iVar1 = param_1;
      do {
        *(undefined4 *)(iVar1 + 0xde0) = 0;
        iVar2 = FUN_0c071170(*(undefined4 *)(param_1 + 8));
        *(int *)(iVar1 + 0xddc) = iVar2;
        if (iVar2 == 0) {
          return 0;
        }
        iVar1 = iVar1 + 8;
      } while (param_1 + 0x30 != iVar1);
      if ((*(code **)(param_1 + 0x94) == (code *)0x0) ||
         (iVar1 = (**(code **)(param_1 + 0x94))(param_1), iVar1 == 1)) {
        *(undefined4 *)(param_1 + 0xbc) = 1;
        return 1;
      }
      uVar4 = 0x2c6f26c1;
      goto LAB_0c308048;
    }
  }
LAB_0c308046:
  uVar4 = 0x2c6f2695;
LAB_0c308048:
  FUN_0c06b0e8(6,uVar4);
  return 0;
}


