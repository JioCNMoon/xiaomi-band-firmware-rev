// FUN_0c8940e4 @ 0xc8940e4  (thumb)

void FUN_0c8940e4(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *unaff_r4;
  int iVar15;
  int unaff_r7;
  int iVar16;
  
  iVar15 = param_1;
  if (param_1 < 1) {
    iVar15 = 100;
  }
  iVar5 = unaff_r4[0x9e];
  *(int *)(unaff_r7 + 0xc) = param_1;
  unaff_r4[0x9f] = iVar15;
  if (iVar5 == 0) {
    iVar5 = func_0x0c4c9448();
    iVar15 = iVar5;
    if (iVar5 < 1) {
      iVar15 = 100;
    }
    *(int *)(unaff_r7 + 0xc) = iVar5;
    unaff_r4[0x9e] = iVar15;
  }
  iVar15 = unaff_r4[0xa1];
  uVar3 = FUN_0c971878(unaff_r4[0x9b]);
  *(char *)(unaff_r7 + 8) = (char)uVar3;
  *(char *)(unaff_r7 + 10) = (char)((uint)uVar3 >> 0x10);
  *(char *)(unaff_r7 + 9) = (char)((uint)uVar3 >> 8);
  func_0x0c4c8270(iVar15,*(undefined4 *)(unaff_r7 + 8));
  iVar15 = unaff_r4[0xa1];
  uVar3 = FUN_0c971878(unaff_r4[0x9a]);
  *(char *)(unaff_r7 + 0xe) = (char)((uint)uVar3 >> 0x10);
  *(char *)(unaff_r7 + 0xc) = (char)uVar3;
  *(char *)(unaff_r7 + 0xd) = (char)((uint)uVar3 >> 8);
  func_0x0c4c7d58(iVar15,*(undefined4 *)(unaff_r7 + 0xc));
  if ((char)unaff_r4[0xa0] == '\x03') {
    uVar2 = (undefined2)unaff_r4[0x9c];
  }
  else {
    uVar2 = (undefined2)unaff_r4[0x9d];
  }
  func_0x0c4c7aa0(unaff_r4[0xa1],uVar2);
  func_0x0c4c7e60(unaff_r4[0xa1],(char)unaff_r4[0xa0]);
  if ((int)((uint)*(byte *)(unaff_r4 + 0x97) << 0x1f) < 0) {
    iVar15 = unaff_r4[0x99];
  }
  else {
    iVar15 = (int)unaff_r4 + 0x25d;
  }
  iVar15 = func_0x0c4c8908(unaff_r4[0xa1],iVar15);
  if (iVar15 == 1) {
    iVar15 = func_0x0c4c7d20(unaff_r4[0xa1]);
    if (iVar15 != 0) {
      iVar6 = unaff_r4[0x9c];
      iVar16 = unaff_r4[0x9d];
      iVar7 = unaff_r4[0x9e];
      iVar5 = unaff_r4[0x9f];
      if ((char)unaff_r4[0xa0] == '\x03') {
        if (iVar7 < 5) {
          iVar7 = 100 / iVar16;
        }
        iVar9 = iVar16 * iVar7;
        if (iVar16 * iVar7 < unaff_r4[0x1a]) {
          iVar9 = unaff_r4[0x1a];
        }
        uVar1 = *(ushort *)(iVar15 + 4);
        uVar8 = iVar5 * iVar6;
        if (iVar5 * iVar6 < unaff_r4[0x19]) {
          uVar8 = unaff_r4[0x19];
        }
        uVar4 = unaff_r4[0x1b];
        *(int *)(unaff_r7 + 4) = unaff_r4[0x25];
        iVar5 = unaff_r4[0x28];
        if (unaff_r4[0x1c] <= iVar9) {
          iVar9 = unaff_r4[0x1c];
        }
        if ((int)uVar8 < (int)(uint)uVar1) {
          uVar8 = (uint)uVar1;
        }
        if ((int)uVar4 <= (int)uVar8) {
          uVar8 = uVar4;
        }
        iVar12 = unaff_r4[0x27];
        iVar6 = unaff_r4[0x23];
        iVar7 = unaff_r4[0x24];
        iVar13 = *(int *)(unaff_r7 + 4);
        iVar16 = unaff_r4[0x26];
        iVar10 = unaff_r4[0x21];
        unaff_r4[0x9e] = iVar9;
        unaff_r4[0x9f] = uVar8;
        iVar11 = unaff_r4[0x22];
        func_0x0c4c8420(unaff_r4[0xa1],*(undefined2 *)(iVar15 + 4));
        uVar3 = FPToFixed((float)(longlong)(int)((((uVar8 - iVar13) - iVar16) - iVar10) - iVar11) /
                          (float)*(ushort *)(iVar15 + 4),0x20,0x20,8,0,3);
        func_0x0c4c7f58(unaff_r4[0xa1],uVar3,0);
        func_0x0c4c80e8(unaff_r4[0xa1],(((iVar9 - iVar12) - iVar5) - iVar6) - iVar7);
      }
      else {
        uVar8 = (uint)*(ushort *)(iVar15 + 6);
        if ((int)uVar8 <= iVar6 * iVar7) {
          uVar8 = iVar16 * iVar7;
        }
        if (iVar5 < 5) {
          iVar5 = 100 / iVar6;
        }
        if (iVar5 < unaff_r4[0x19]) {
          iVar5 = unaff_r4[0x19];
        }
        iVar6 = iVar16 * uVar8;
        if ((int)(iVar16 * uVar8) < unaff_r4[0x1a]) {
          iVar6 = unaff_r4[0x1a];
        }
        if (unaff_r4[0x1c] <= iVar6) {
          iVar6 = unaff_r4[0x1c];
        }
        if (unaff_r4[0x1b] <= iVar5) {
          iVar5 = unaff_r4[0x1b];
        }
        iVar16 = unaff_r4[0x27];
        *(int *)(unaff_r7 + 4) = unaff_r4[0x25];
        iVar9 = unaff_r4[0x28];
        iVar10 = unaff_r4[0x23];
        unaff_r4[0x9e] = iVar6;
        unaff_r4[0x9f] = iVar5;
        iVar11 = unaff_r4[0x24];
        iVar7 = unaff_r4[0x21];
        iVar12 = *(int *)(unaff_r7 + 4);
        iVar13 = unaff_r4[0x26];
        iVar14 = unaff_r4[0x22];
        func_0x0c4c80e8(unaff_r4[0xa1],*(undefined2 *)(iVar15 + 6));
        uVar3 = FPToFixed((float)(longlong)((((iVar6 - iVar16) - iVar9) - iVar10) - iVar11) /
                          (float)*(ushort *)(iVar15 + 6),0x20,0x20,8,0,3);
        func_0x0c4c9380(unaff_r4[0xa1],uVar3,0);
        func_0x0c4c8420(unaff_r4[0xa1],(((iVar5 - iVar12) - iVar13) - iVar7) - iVar14);
      }
      if ((int)((uint)*(byte *)(unaff_r4 + 0x97) << 0x1f) < 0) {
        iVar15 = unaff_r4[0x99];
      }
      else {
        iVar15 = (int)unaff_r4 + 0x25d;
      }
      func_0x0c4c8908(unaff_r4[0xa1],iVar15);
      (**(code **)(*unaff_r4 + 0xdc))();
      return;
    }
    FUN_0c9089b4(2,0x2cca6824,0x2cca6850);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r4 + 0x97) << 0x1f) < 0) {
      iVar15 = unaff_r4[0x99];
    }
    else {
      iVar15 = (int)unaff_r4 + 0x25d;
    }
    FUN_0c9089b4(2,0x2cca6824,0x2cca6834,iVar15);
  }
  return;
}


