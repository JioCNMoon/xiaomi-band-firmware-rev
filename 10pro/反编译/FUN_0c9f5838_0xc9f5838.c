// FUN_0c9f5838 @ 0xc9f5838  (thumb)

void FUN_0c9f5838(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  
  iVar10 = *(int *)(param_2 + 4);
  if (iVar10 == 0) {
    if (*(int *)(param_2 + 8) == 0) {
      iVar10 = *(int *)(param_2 + 0x80);
    }
    else {
      FUN_0c130ab8(param_1 + 0x40);
      iVar10 = *(int *)(param_2 + 0x80);
    }
    if (iVar10 != 0) {
      FUN_0c130ab8(param_1 + 0x80,iVar10,0x40);
    }
  }
  else {
    iVar3 = func_0x0ca00a48(iVar10,0x2cbd8b00,param_3,param_4,param_4);
    iVar9 = iRam200eb964;
    if (iVar3 == 0) {
      for (; iVar9 != 0x200eb960; iVar9 = *(int *)(iVar9 + 4)) {
        if (*(char *)(iVar9 + 0x48) != '\0') goto LAB_0c9f587a;
      }
    }
    else {
      for (; iVar9 != 0x200eb960; iVar9 = *(int *)(iVar9 + 4)) {
        iVar3 = func_0x0ca00a48(iVar9 + 8,iVar10);
        if (iVar3 == 0) goto LAB_0c9f587a;
      }
    }
    iVar9 = 0;
LAB_0c9f587a:
    FUN_0c130ab8(param_1,iVar10,0x40);
    if (*(int *)(param_2 + 8) != 0) {
      FUN_0c130ab8(param_1 + 0x40);
    }
    if (*(int *)(param_2 + 0x80) != 0) {
      FUN_0c130ab8(param_1 + 0x80,*(int *)(param_2 + 0x80),0x40);
    }
    if (iVar9 != 0) {
      FUN_0c130ab8(param_1 + 0xc0,iVar9 + 8,0x40);
      uVar6 = *(undefined1 *)(iVar9 + 0x49);
      goto LAB_0c9f58b6;
    }
  }
  uVar6 = 0;
LAB_0c9f58b6:
  *(undefined1 *)(param_1 + 0x103) = uVar6;
  *(short *)(param_1 + 0x100) = (short)*(undefined4 *)(param_2 + 0x7c);
  *(undefined1 *)(param_1 + 0x102) = *param_2;
  cVar1 = param_2[0xc];
  *(undefined1 *)(param_1 + 0x1d8) = 0;
  *(char *)(param_1 + 0x104) = cVar1;
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x108) = param_2[0x10];
    cVar1 = param_2[0x11];
    *(char *)(param_1 + 0x109) = cVar1;
    *(undefined1 *)(param_1 + 0x1d0) = param_2[0x28];
    *(undefined4 *)(param_1 + 0x1d4) = *(undefined4 *)(param_2 + 0x2c);
    if (cVar1 != '\0') {
      *(undefined2 *)(param_1 + 0x14a) = *(undefined2 *)(param_2 + 0x18);
      *(undefined2 *)(param_1 + 0x14c) = *(undefined2 *)(param_2 + 0x1a);
      *(undefined1 *)(param_1 + 0x14e) = param_2[0x1c];
      if (*(int *)(param_2 + 0x14) != 0) {
        FUN_0c130ab8(param_1 + 0x10a,*(int *)(param_2 + 0x14),0x40);
      }
      if (*(int *)(param_2 + 0x20) != 0) {
        FUN_0c130ab8(param_1 + 0x14f,*(int *)(param_2 + 0x20),0x40);
      }
      if (*(int *)(param_2 + 0x24) != 0) {
        FUN_0c130ab8(param_1 + 399,*(int *)(param_2 + 0x24),0x40);
      }
    }
  }
  switch(*param_2) {
  case 1:
    cVar1 = param_2[0x68];
    *(char *)(param_1 + 0x1d8) = cVar1;
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0x1dc) = param_2[0x6c];
      *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(param_2 + 0x70);
    }
    break;
  case 2:
    cVar1 = param_2[0x50];
    *(char *)(param_1 + 0x1d8) = cVar1;
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0x1dc) = param_2[0x54];
      *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(param_2 + 0x58);
    }
    break;
  case 3:
    cVar1 = param_2[0x30];
    *(char *)(param_1 + 0x1d8) = cVar1;
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0x1dc) = param_2[0x34];
      *(undefined1 *)(param_1 + 0x21e) = param_2[0x3c];
      cVar1 = param_2[0x35];
      *(char *)(param_1 + 0x1dd) = cVar1;
      if (cVar1 != '\0') {
        FUN_0c130ab8(param_1 + 0x1de,*(undefined4 *)(param_2 + 0x38),0x40);
      }
    }
    break;
  case 4:
    cVar1 = param_2[0x5c];
    *(char *)(param_1 + 0x1d8) = cVar1;
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0x1dc) = param_2[0x60];
      *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(param_2 + 100);
    }
    break;
  case 7:
    cVar1 = param_2[0x40];
    *(char *)(param_1 + 0x1d8) = cVar1;
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0x1dc) = param_2[0x44];
      *(undefined1 *)(param_1 + 0x1dd) = param_2[0x45];
      *(undefined1 *)(param_1 + 0x1de) = param_2[0x46];
      *(undefined1 *)(param_1 + 0x1fc) = param_2[0x4c];
      uVar2 = **(ushort **)(param_2 + 0x48);
      *(ushort *)(param_1 + 0x1e0) = uVar2;
      if (uVar2 - 1 < 6) {
        puVar8 = *(undefined4 **)(*(int *)(param_2 + 0x48) + 4);
        uVar4 = puVar8[1];
        uVar5 = puVar8[2];
        uVar7 = puVar8[3];
        *(undefined4 *)(param_1 + 0x1e4) = *puVar8;
        *(undefined4 *)(param_1 + 0x1e8) = uVar4;
        *(undefined4 *)(param_1 + 0x1ec) = uVar5;
        *(undefined4 *)(param_1 + 0x1f0) = uVar7;
        uVar4 = puVar8[5];
        *(undefined4 *)(param_1 + 500) = puVar8[4];
        *(undefined4 *)(param_1 + 0x1f8) = uVar4;
      }
    }
    break;
  case 8:
    cVar1 = param_2[0x74];
    *(char *)(param_1 + 0x1d8) = cVar1;
    if (cVar1 != '\0') {
      FUN_0c130ab8(param_1 + 0x1dc,*(undefined4 *)(param_2 + 0x78),0x40);
    }
  }
  return;
}


