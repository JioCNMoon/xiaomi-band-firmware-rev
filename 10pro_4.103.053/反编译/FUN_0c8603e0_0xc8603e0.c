// FUN_0c8603e0 @ 0xc8603e0  (thumb)

uint FUN_0c8603e0(int param_1,undefined1 *param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_2 + 4);
  if (iVar9 == 0) {
    if (*(int *)(param_2 + 8) == 0) {
      iVar9 = *(int *)(param_2 + 0x8c);
    }
    else {
      FUN_0ca4ecfc(param_1 + 0x40);
      iVar9 = *(int *)(param_2 + 0x8c);
    }
    if (iVar9 != 0) {
      FUN_0ca4ecfc(param_1 + 0x80,iVar9,0x40);
    }
LAB_0c860538:
    uVar4 = 0;
  }
  else {
    iVar2 = func_0x0c597140(iVar9,0x2cc527fc);
    piVar7 = piRam200eada8;
    if (iVar2 == 0) {
      for (; piVar7 != (int *)0x200eada8; piVar7 = (int *)*piVar7) {
        if ((char)piVar7[0x12] != '\0') goto LAB_0c860426;
      }
      piVar7 = (int *)0x0;
    }
    else {
      for (; piVar7 != (int *)0x200eada8; piVar7 = (int *)*piVar7) {
        iVar2 = func_0x0c597140(piVar7 + 2,iVar9);
        if (iVar2 == 0) goto LAB_0c860426;
      }
      piVar7 = (int *)0x0;
    }
LAB_0c860426:
    FUN_0ca4ecfc(param_1,*(undefined4 *)(param_2 + 4),0x40);
    if (*(int *)(param_2 + 8) != 0) {
      FUN_0ca4ecfc(param_1 + 0x40);
    }
    if (*(int *)(param_2 + 0x8c) != 0) {
      FUN_0ca4ecfc(param_1 + 0x80,*(int *)(param_2 + 0x8c),0x40);
    }
    if (piVar7 == (int *)0x0) goto LAB_0c860538;
    FUN_0ca4ecfc(param_1 + 0xc0,piVar7 + 2,0x40);
    uVar4 = *(undefined1 *)((int)piVar7 + 0x49);
  }
  *(undefined1 *)(param_1 + 0x103) = uVar4;
  *(short *)(param_1 + 0x100) = (short)*(undefined4 *)(param_2 + 0x88);
  *(undefined1 *)(param_1 + 0x102) = *param_2;
  cVar6 = param_2[0xc];
  *(undefined1 *)(param_1 + 0x1e0) = 0;
  *(char *)(param_1 + 0x104) = cVar6;
  cVar5 = param_2[0x90];
  if (cVar5 != '\0') {
    cVar5 = param_2[0x91];
  }
  *(char *)(param_1 + 0x1d8) = cVar5;
  *(undefined1 *)(param_1 + 0x1d9) = 0;
  if (cVar6 != '\0') {
    *(undefined1 *)(param_1 + 0x108) = param_2[0x10];
    cVar6 = param_2[0x11];
    *(char *)(param_1 + 0x109) = cVar6;
    *(undefined1 *)(param_1 + 0x1d0) = param_2[0x28];
    *(undefined4 *)(param_1 + 0x1d4) = *(undefined4 *)(param_2 + 0x2c);
    if (cVar6 != '\0') {
      *(undefined2 *)(param_1 + 0x14a) = *(undefined2 *)(param_2 + 0x18);
      *(undefined2 *)(param_1 + 0x14c) = *(undefined2 *)(param_2 + 0x1a);
      *(undefined1 *)(param_1 + 0x14e) = param_2[0x1c];
      if (*(int *)(param_2 + 0x14) != 0) {
        FUN_0ca4ecfc(param_1 + 0x10a,*(int *)(param_2 + 0x14),0x40);
      }
      if (*(int *)(param_2 + 0x20) != 0) {
        FUN_0ca4ecfc(param_1 + 0x14f,*(int *)(param_2 + 0x20),0x40);
      }
      if (*(int *)(param_2 + 0x24) != 0) {
        FUN_0ca4ecfc(param_1 + 399,*(int *)(param_2 + 0x24),0x40);
      }
    }
  }
  switch(*param_2) {
  case 1:
    cVar6 = param_2[0x68];
    *(char *)(param_1 + 0x1e0) = cVar6;
    if (cVar6 != '\0') {
      *(undefined1 *)(param_1 + 0x1e4) = param_2[0x6c];
      *(undefined4 *)(param_1 + 0x1e8) = *(undefined4 *)(param_2 + 0x70);
    }
    break;
  case 2:
    cVar6 = param_2[0x50];
    *(char *)(param_1 + 0x1e0) = cVar6;
    if (cVar6 != '\0') {
      *(undefined1 *)(param_1 + 0x1e4) = param_2[0x54];
      *(undefined4 *)(param_1 + 0x1e8) = *(undefined4 *)(param_2 + 0x58);
    }
    break;
  case 3:
    cVar6 = param_2[0x30];
    *(char *)(param_1 + 0x1e0) = cVar6;
    if (cVar6 != '\0') {
      *(undefined1 *)(param_1 + 0x1e4) = param_2[0x34];
      *(undefined1 *)(param_1 + 0x226) = param_2[0x3c];
      cVar6 = param_2[0x35];
      *(char *)(param_1 + 0x1e5) = cVar6;
      if (cVar6 != '\0') {
        FUN_0ca4ecfc(param_1 + 0x1e6,*(undefined4 *)(param_2 + 0x38),0x40);
      }
    }
    break;
  case 4:
    cVar6 = param_2[0x5c];
    *(char *)(param_1 + 0x1e0) = cVar6;
    if (cVar6 != '\0') {
      *(undefined1 *)(param_1 + 0x1e4) = param_2[0x60];
      *(undefined4 *)(param_1 + 0x1e8) = *(undefined4 *)(param_2 + 100);
    }
    break;
  case 5:
  case 6:
    uVar8 = uRam201166a8;
    if (uRam201166a8 != 0) {
      uVar8 = *(uint *)(uRam201166a8 + 0x48) & 1;
    }
    *(char *)(param_1 + 0x1d9) = (char)uVar8;
    break;
  case 7:
    cVar6 = param_2[0x40];
    *(char *)(param_1 + 0x1e0) = cVar6;
    if (cVar6 != '\0') {
      *(undefined1 *)(param_1 + 0x1e4) = param_2[0x44];
      *(undefined1 *)(param_1 + 0x1e5) = param_2[0x45];
      *(undefined1 *)(param_1 + 0x1e6) = param_2[0x46];
      cVar6 = param_2[0x4d];
      if (cVar6 != '\0') {
        cVar6 = param_2[0x4e];
      }
      *(char *)(param_1 + 0x1e7) = cVar6;
      *(undefined1 *)(param_1 + 0x204) = param_2[0x4c];
      uVar1 = **(ushort **)(param_2 + 0x48);
      *(ushort *)(param_1 + 0x1e8) = uVar1;
      if (uVar1 - 1 < 6) {
        func_0x0c595e30(param_1 + 0x1ec,*(undefined4 *)(*(int *)(param_2 + 0x48) + 4),
                        (uint)uVar1 << 2);
      }
    }
    break;
  case 8:
    iVar9 = *(int *)(param_2 + 4);
    if (iVar9 != 0) {
      iVar2 = FUN_0ca4ea60(iVar9,0x2ccd0094);
      if (((iVar2 == 0) && (iVar2 = FUN_0ca4ea60(iVar9,0x2cc56a20), iVar2 == 0)) &&
         (iVar9 = FUN_0ca4ea60(iVar9,0x2cbc8fcc), iVar9 == 0)) {
        *(undefined1 *)(param_1 + 0x1e5) = 1;
        *(undefined1 *)(param_1 + 0x1d9) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x1e5) = 0;
      }
    }
    uVar8 = (uint)(byte)param_2[0x74];
    *(undefined1 *)(param_1 + 0x1e0) = param_2[0x74];
    if (uVar8 != 0) {
      if ((*(int *)(param_2 + 0x80) != 0) && (*(char *)(param_1 + 0x1e5) == '\x01')) {
        iVar9 = FUN_0ca4803c();
        if (iVar9 < 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = (uint)(iVar9 << 0x1d) >> 0x1f;
        }
      }
      *(char *)(param_1 + 0x1e4) = (char)uVar8;
      if (*(int *)(param_2 + 0x78) != 0) {
        FUN_0ca4ecfc(param_1 + 0x1e6,*(int *)(param_2 + 0x78),0x40);
      }
      if (*(int *)(param_2 + 0x7c) != 0) {
        FUN_0ca4ecfc(param_1 + 0x226,*(int *)(param_2 + 0x7c),0x80);
      }
      goto joined_r0x0c8606b0;
    }
  }
  uVar8 = 1;
joined_r0x0c8606b0:
  if (param_3 != 0) {
    uVar3 = (uint)*(byte *)(param_1 + 0x1d9);
    if (uVar3 != 0) {
      iVar9 = param_1;
      if (*(char *)(param_1 + 0x102) == '\b') {
        iVar9 = param_1 + 0x1e6;
      }
      uVar3 = FUN_0c860000(iVar9);
    }
    *(uint *)(param_1 + 0x1dc) = uVar3;
    return uVar8;
  }
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  return uVar8;
}


