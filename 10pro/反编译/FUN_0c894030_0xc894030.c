// FUN_0c894030 @ 0xc894030  (thumb)

void FUN_0c894030(void)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *unaff_r4;
  int iVar14;
  int iVar15;
  int unaff_r7;
  int iVar16;
  
  iVar14 = unaff_r4[0xa1];
  uVar3 = FUN_0c971878(unaff_r4[0x9b]);
  *(char *)(unaff_r7 + 8) = (char)uVar3;
  *(char *)(unaff_r7 + 10) = (char)((uint)uVar3 >> 0x10);
  *(char *)(unaff_r7 + 9) = (char)((uint)uVar3 >> 8);
  func_0x0c4c8270(iVar14,*(undefined4 *)(unaff_r7 + 8));
  iVar14 = unaff_r4[0xa1];
  uVar3 = FUN_0c971878(unaff_r4[0x9a]);
  *(char *)(unaff_r7 + 0xe) = (char)((uint)uVar3 >> 0x10);
  *(char *)(unaff_r7 + 0xc) = (char)uVar3;
  *(char *)(unaff_r7 + 0xd) = (char)((uint)uVar3 >> 8);
  func_0x0c4c7d58(iVar14,*(undefined4 *)(unaff_r7 + 0xc));
  if ((char)unaff_r4[0xa0] == '\x03') {
    uVar2 = (undefined2)unaff_r4[0x9c];
  }
  else {
    uVar2 = (undefined2)unaff_r4[0x9d];
  }
  func_0x0c4c7aa0(unaff_r4[0xa1],uVar2);
  func_0x0c4c7e60(unaff_r4[0xa1],(char)unaff_r4[0xa0]);
  if ((int)((uint)*(byte *)(unaff_r4 + 0x97) << 0x1f) < 0) {
    iVar14 = unaff_r4[0x99];
  }
  else {
    iVar14 = (int)unaff_r4 + 0x25d;
  }
  iVar14 = func_0x0c4c8908(unaff_r4[0xa1],iVar14);
  if (iVar14 == 1) {
    iVar14 = func_0x0c4c7d20(unaff_r4[0xa1]);
    if (iVar14 != 0) {
      iVar5 = unaff_r4[0x9c];
      iVar16 = unaff_r4[0x9d];
      iVar6 = unaff_r4[0x9e];
      iVar15 = unaff_r4[0x9f];
      if ((char)unaff_r4[0xa0] == '\x03') {
        if (iVar6 < 5) {
          iVar6 = 100 / iVar16;
        }
        iVar8 = iVar16 * iVar6;
        if (iVar16 * iVar6 < unaff_r4[0x1a]) {
          iVar8 = unaff_r4[0x1a];
        }
        uVar1 = *(ushort *)(iVar14 + 4);
        uVar7 = iVar15 * iVar5;
        if (iVar15 * iVar5 < unaff_r4[0x19]) {
          uVar7 = unaff_r4[0x19];
        }
        uVar4 = unaff_r4[0x1b];
        *(int *)(unaff_r7 + 4) = unaff_r4[0x25];
        iVar15 = unaff_r4[0x28];
        if (unaff_r4[0x1c] <= iVar8) {
          iVar8 = unaff_r4[0x1c];
        }
        if ((int)uVar7 < (int)(uint)uVar1) {
          uVar7 = (uint)uVar1;
        }
        if ((int)uVar4 <= (int)uVar7) {
          uVar7 = uVar4;
        }
        iVar11 = unaff_r4[0x27];
        iVar5 = unaff_r4[0x23];
        iVar6 = unaff_r4[0x24];
        iVar12 = *(int *)(unaff_r7 + 4);
        iVar16 = unaff_r4[0x26];
        iVar9 = unaff_r4[0x21];
        unaff_r4[0x9e] = iVar8;
        unaff_r4[0x9f] = uVar7;
        iVar10 = unaff_r4[0x22];
        func_0x0c4c8420(unaff_r4[0xa1],*(undefined2 *)(iVar14 + 4));
        uVar3 = FPToFixed((float)(longlong)(int)((((uVar7 - iVar12) - iVar16) - iVar9) - iVar10) /
                          (float)*(ushort *)(iVar14 + 4),0x20,0x20,8,0,3);
        func_0x0c4c7f58(unaff_r4[0xa1],uVar3,0);
        func_0x0c4c80e8(unaff_r4[0xa1],(((iVar8 - iVar11) - iVar15) - iVar5) - iVar6);
      }
      else {
        uVar7 = (uint)*(ushort *)(iVar14 + 6);
        if ((int)uVar7 <= iVar5 * iVar6) {
          uVar7 = iVar16 * iVar6;
        }
        if (iVar15 < 5) {
          iVar15 = 100 / iVar5;
        }
        if (iVar15 < unaff_r4[0x19]) {
          iVar15 = unaff_r4[0x19];
        }
        iVar5 = iVar16 * uVar7;
        if ((int)(iVar16 * uVar7) < unaff_r4[0x1a]) {
          iVar5 = unaff_r4[0x1a];
        }
        if (unaff_r4[0x1c] <= iVar5) {
          iVar5 = unaff_r4[0x1c];
        }
        if (unaff_r4[0x1b] <= iVar15) {
          iVar15 = unaff_r4[0x1b];
        }
        iVar16 = unaff_r4[0x27];
        *(int *)(unaff_r7 + 4) = unaff_r4[0x25];
        iVar8 = unaff_r4[0x28];
        iVar9 = unaff_r4[0x23];
        unaff_r4[0x9e] = iVar5;
        unaff_r4[0x9f] = iVar15;
        iVar10 = unaff_r4[0x24];
        iVar6 = unaff_r4[0x21];
        iVar11 = *(int *)(unaff_r7 + 4);
        iVar12 = unaff_r4[0x26];
        iVar13 = unaff_r4[0x22];
        func_0x0c4c80e8(unaff_r4[0xa1],*(undefined2 *)(iVar14 + 6));
        uVar3 = FPToFixed((float)(longlong)((((iVar5 - iVar16) - iVar8) - iVar9) - iVar10) /
                          (float)*(ushort *)(iVar14 + 6),0x20,0x20,8,0,3);
        func_0x0c4c9380(unaff_r4[0xa1],uVar3,0);
        func_0x0c4c8420(unaff_r4[0xa1],(((iVar15 - iVar11) - iVar12) - iVar6) - iVar13);
      }
      if ((int)((uint)*(byte *)(unaff_r4 + 0x97) << 0x1f) < 0) {
        iVar14 = unaff_r4[0x99];
      }
      else {
        iVar14 = (int)unaff_r4 + 0x25d;
      }
      func_0x0c4c8908(unaff_r4[0xa1],iVar14);
      (**(code **)(*unaff_r4 + 0xdc))();
      return;
    }
    FUN_0c9089b4(2,0x2cca6824,0x2cca6850);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r4 + 0x97) << 0x1f) < 0) {
      iVar14 = unaff_r4[0x99];
    }
    else {
      iVar14 = (int)unaff_r4 + 0x25d;
    }
    FUN_0c9089b4(2,0x2cca6824,0x2cca6834,iVar14);
  }
  return;
}


