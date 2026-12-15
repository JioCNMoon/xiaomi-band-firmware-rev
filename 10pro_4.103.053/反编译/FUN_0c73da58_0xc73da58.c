// FUN_0c73da58 @ 0xc73da58  (thumb)

int FUN_0c73da58(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iStack_4c;
  int iStack_48;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar1 = FUN_0c8d8cd0();
  if (iVar1 == 0) {
    iStack_4c = 0x10;
    iStack_48 = 0xf;
    iStack_38 = 0xe;
    iStack_34 = 0xd;
    iVar3 = 10;
    iStack_30 = 0xc;
    iStack_2c = 0xb;
    iVar5 = 9;
    iVar8 = 8;
    iVar1 = 7;
    iVar14 = 6;
    iVar13 = 5;
    iVar12 = 4;
    iVar11 = 3;
  }
  else {
    if ((param_2 == 3) || (param_2 == 4)) {
      return param_2;
    }
    iStack_4c = 0x12;
    iStack_48 = 0x11;
    iStack_38 = 0x10;
    iStack_34 = 0xf;
    iVar3 = 0xc;
    iStack_30 = 0xe;
    iStack_2c = 0xd;
    iVar5 = 0xb;
    iVar8 = 10;
    iVar1 = 9;
    iVar14 = 8;
    iVar13 = 7;
    iVar12 = 6;
    iVar11 = 5;
  }
  iVar10 = iStack_2c;
  iVar7 = iStack_30;
  iVar2 = FUN_0c8d8f18();
  iVar4 = iVar3;
  iVar6 = iVar5;
  iVar9 = iVar8;
  if (iVar2 != 0) {
    if (param_2 == iVar11) {
      return 5;
    }
    if (param_2 == iVar12) {
      return 6;
    }
    iStack_30 = iStack_38;
    iStack_2c = iStack_34;
    iStack_38 = iStack_4c;
    iStack_34 = iStack_48;
    iVar4 = iVar7;
    iVar6 = iVar10;
    iVar9 = iVar3;
    iVar11 = iVar13;
    iVar12 = iVar14;
    iVar13 = iVar1;
    iVar14 = iVar8;
    iVar1 = iVar5;
  }
  iVar5 = iStack_2c;
  iVar3 = iStack_30;
  iVar8 = iVar4;
  iVar7 = iVar6;
  iVar10 = iVar9;
  if (*(char *)(param_1 + 0x41) != '\0') {
    if (param_2 == iVar11) {
      return 7;
    }
    if (param_2 == iVar12) {
      return 8;
    }
    iStack_30 = iStack_38;
    iStack_2c = iStack_34;
    iVar8 = iVar3;
    iVar7 = iVar5;
    iVar10 = iVar4;
    iVar11 = iVar13;
    iVar12 = iVar14;
    iVar13 = iVar1;
    iVar14 = iVar9;
    iVar1 = iVar6;
  }
  iVar3 = iVar8;
  iVar5 = iVar7;
  iVar4 = iVar10;
  iVar6 = iVar12;
  if (*(char *)(param_1 + 0x40) != '\0') {
    if (param_2 == iVar11) {
      return 9;
    }
    iVar3 = iStack_30;
    iVar5 = iStack_2c;
    iVar4 = iVar8;
    iVar11 = iVar13;
    iVar6 = iVar14;
    iVar13 = iVar1;
    iVar14 = iVar10;
    iVar1 = iVar7;
    if (param_2 == iVar12) {
      return 10;
    }
  }
  iVar12 = iVar4;
  iVar8 = iVar6;
  if (*(char *)(param_1 + 0x42) != '\0') {
    if (param_2 == iVar11) {
      return 0xb;
    }
    iVar12 = iVar3;
    iVar11 = iVar13;
    iVar8 = iVar14;
    iVar13 = iVar1;
    iVar14 = iVar4;
    iVar1 = iVar5;
    if (param_2 == iVar6) {
      return 0xc;
    }
  }
  iVar3 = iVar8;
  if (*(char *)(param_1 + 0x43) != '\0') {
    if (param_2 == iVar11) {
      return 0xd;
    }
    iVar11 = iVar13;
    iVar3 = iVar14;
    iVar13 = iVar1;
    iVar14 = iVar12;
    if (param_2 == iVar8) {
      return 0xe;
    }
  }
  iVar1 = iVar3;
  if (*(char *)(param_1 + 0x44) != '\0') {
    if (param_2 == iVar11) {
      return 0xf;
    }
    iVar11 = iVar13;
    iVar1 = iVar14;
    if (param_2 == iVar3) {
      return 0x10;
    }
  }
  if (*(char *)(param_1 + 0x45) == '\0') {
    iVar1 = -1;
  }
  else if (param_2 == iVar11) {
    iVar1 = 0x11;
  }
  else if (param_2 == iVar1) {
    iVar1 = 0x12;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


