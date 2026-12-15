// FUN_0c5bd6bc @ 0xc5bd6bc  (thumb)

void FUN_0c5bd6bc(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*param_2 == 0 && param_2[1] == 0) {
    uVar5 = *(uint *)(param_1 + 4);
    if (uVar5 == 0) {
      uVar2 = 0;
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(param_1 + 8);
      if (((((uVar5 != 1) && (uVar1 = uVar1 + *(int *)(param_1 + 0xc), uVar5 != 2)) &&
           (uVar1 = uVar1 + *(int *)(param_1 + 0x10), uVar5 != 3)) &&
          ((uVar1 = uVar1 + *(int *)(param_1 + 0x14), uVar5 != 4 &&
           (uVar1 = uVar1 + *(int *)(param_1 + 0x18), uVar5 != 5)))) &&
         ((uVar1 = uVar1 + *(int *)(param_1 + 0x1c), uVar5 != 6 &&
          (uVar1 = uVar1 + *(int *)(param_1 + 0x20), uVar5 != 7)))) {
        uVar2 = 7;
        piVar4 = (int *)(param_1 + 0x20);
        do {
          piVar4 = piVar4 + 1;
          uVar2 = uVar2 + 1;
          uVar1 = uVar1 + *piVar4;
        } while (uVar5 != uVar2);
      }
      uVar2 = uVar1 / uVar5;
    }
    *(uint *)(param_1 + 0x24) = uVar2;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0ca61a5c(2,&uStack_28);
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0x20) = uStack_28;
    FUN_0ca4ef40(6,0,0x2cc39320,0x2cc39260,uVar1,uVar5,*(undefined4 *)(param_1 + 0x24),uStack_28);
    return;
  }
  uVar5 = param_2[9];
  if ((uVar5 != 0) && (param_2[6] != 0)) {
    uVar2 = *(uint *)(param_1 + 4);
    if (uVar2 < 6) {
      *(uint *)(param_1 + (uVar2 + 2) * 4) = uVar5;
      *(uint *)(param_1 + 4) = uVar2 + 1;
    }
    else {
      uVar3 = (uint)(*(uint *)(param_1 + 0xc) < *(uint *)(param_1 + 8));
      uVar1 = *(uint *)(param_1 + 0x10);
      uVar6 = *(uint *)(param_1 + (uVar3 + 2) * 4);
      uVar2 = uVar1;
      if (uVar6 <= uVar1) {
        uVar2 = uVar6;
      }
      uVar7 = *(uint *)(param_1 + 0x14);
      if (uVar6 > uVar1) {
        uVar3 = 2;
      }
      uVar1 = uVar7;
      if (uVar2 <= uVar7) {
        uVar1 = uVar2;
      }
      uVar6 = *(uint *)(param_1 + 0x18);
      if (uVar7 < uVar2) {
        uVar3 = 3;
      }
      uVar2 = uVar6;
      if (uVar1 <= uVar6) {
        uVar2 = uVar1;
      }
      if (uVar6 < uVar1) {
        uVar3 = 4;
      }
      if (*(uint *)(param_1 + 0x1c) < uVar2) {
        uVar3 = 5;
        uVar2 = *(uint *)(param_1 + 0x1c);
      }
      if (uVar2 < uVar5) {
        *(uint *)(param_1 + (uVar3 + 2) * 4) = uVar5;
      }
    }
  }
  uVar5 = param_2[0xe];
  if ((uVar5 != 0) && (param_2[0xb] != 0)) {
    uVar2 = *(uint *)(param_1 + 4);
    if (uVar2 < 6) {
      *(uint *)(param_1 + (uVar2 + 2) * 4) = uVar5;
      *(uint *)(param_1 + 4) = uVar2 + 1;
    }
    else {
      uVar3 = (uint)(*(uint *)(param_1 + 0xc) < *(uint *)(param_1 + 8));
      uVar1 = *(uint *)(param_1 + 0x10);
      uVar6 = *(uint *)(param_1 + (uVar3 + 2) * 4);
      uVar2 = uVar1;
      if (uVar6 <= uVar1) {
        uVar2 = uVar6;
      }
      uVar7 = *(uint *)(param_1 + 0x14);
      if (uVar6 > uVar1) {
        uVar3 = 2;
      }
      uVar1 = uVar7;
      if (uVar2 <= uVar7) {
        uVar1 = uVar2;
      }
      uVar6 = *(uint *)(param_1 + 0x18);
      if (uVar7 < uVar2) {
        uVar3 = 3;
      }
      uVar2 = uVar6;
      if (uVar1 <= uVar6) {
        uVar2 = uVar1;
      }
      if (uVar6 < uVar1) {
        uVar3 = 4;
      }
      if (*(uint *)(param_1 + 0x1c) < uVar2) {
        uVar3 = 5;
        uVar2 = *(uint *)(param_1 + 0x1c);
      }
      if (uVar2 < uVar5) {
        *(uint *)(param_1 + (uVar3 + 2) * 4) = uVar5;
      }
    }
  }
  uVar5 = param_2[0x13];
  if ((uVar5 != 0) && (param_2[0x10] != 0)) {
    uVar2 = *(uint *)(param_1 + 4);
    if (uVar2 < 6) {
      *(uint *)(param_1 + (uVar2 + 2) * 4) = uVar5;
      *(uint *)(param_1 + 4) = uVar2 + 1;
    }
    else {
      uVar3 = (uint)(*(uint *)(param_1 + 0xc) < *(uint *)(param_1 + 8));
      uVar1 = *(uint *)(param_1 + 0x10);
      uVar6 = *(uint *)(param_1 + (uVar3 + 2) * 4);
      uVar2 = uVar1;
      if (uVar6 <= uVar1) {
        uVar2 = uVar6;
      }
      uVar7 = *(uint *)(param_1 + 0x14);
      if (uVar6 > uVar1) {
        uVar3 = 2;
      }
      uVar1 = uVar7;
      if (uVar2 <= uVar7) {
        uVar1 = uVar2;
      }
      uVar6 = *(uint *)(param_1 + 0x18);
      if (uVar7 < uVar2) {
        uVar3 = 3;
      }
      uVar2 = uVar6;
      if (uVar1 <= uVar6) {
        uVar2 = uVar1;
      }
      if (uVar6 < uVar1) {
        uVar3 = 4;
      }
      if (*(uint *)(param_1 + 0x1c) < uVar2) {
        uVar3 = 5;
        uVar2 = *(uint *)(param_1 + 0x1c);
      }
      if (uVar2 < uVar5) {
        *(uint *)(param_1 + (uVar3 + 2) * 4) = uVar5;
      }
    }
  }
  uVar5 = param_2[0x18];
  if ((uVar5 != 0) && (param_2[0x15] != 0)) {
    uVar2 = *(uint *)(param_1 + 4);
    if (uVar2 < 6) {
      *(uint *)(param_1 + (uVar2 + 2) * 4) = uVar5;
      *(uint *)(param_1 + 4) = uVar2 + 1;
      return;
    }
    uVar6 = (uint)(*(uint *)(param_1 + 0xc) < *(uint *)(param_1 + 8));
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar1 = *(uint *)(param_1 + (uVar6 + 2) * 4);
    uVar2 = uVar3;
    if (uVar1 <= uVar3) {
      uVar2 = uVar1;
    }
    uVar7 = *(uint *)(param_1 + 0x14);
    if (uVar3 < uVar1) {
      uVar6 = 2;
    }
    uVar1 = uVar7;
    if (uVar2 <= uVar7) {
      uVar1 = uVar2;
    }
    uVar3 = *(uint *)(param_1 + 0x18);
    if (uVar7 < uVar2) {
      uVar6 = 3;
    }
    uVar2 = uVar3;
    if (uVar1 <= uVar3) {
      uVar2 = uVar1;
    }
    if (uVar3 < uVar1) {
      uVar6 = 4;
    }
    if (*(uint *)(param_1 + 0x1c) < uVar2) {
      uVar6 = 5;
      uVar2 = *(uint *)(param_1 + 0x1c);
    }
    if (uVar2 < uVar5) {
      *(uint *)(param_1 + (uVar6 + 2) * 4) = uVar5;
    }
  }
  return;
}


