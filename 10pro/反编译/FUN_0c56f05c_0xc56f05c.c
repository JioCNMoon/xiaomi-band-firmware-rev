// FUN_0c56f05c @ 0xc56f05c  (thumb)

void FUN_0c56f05c(int param_1,undefined4 param_2,uint param_3,byte param_4)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  byte bVar10;
  uint uVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int unaff_r4;
  int unaff_r5;
  uint uVar18;
  uint uVar19;
  int unaff_r7;
  uint uVar20;
  int unaff_r9;
  int in_r12;
  uint uVar21;
  uint uVar22;
  
  *(byte *)(unaff_r7 + 5) = param_4;
  uVar2 = *(ushort *)(param_1 + 0x10);
  *(undefined1 *)(unaff_r7 + 10) = 2;
  uVar19 = (in_r12 * (uint)uVar2) / param_3;
  uVar15 = (uint)(unaff_r9 * 10000) / param_3 + (uint)param_4 * 0x9c & 0xff;
  uVar5 = (undefined1)uVar19;
  *(undefined1 *)(unaff_r7 + 8) = uVar5;
  uVar3 = *(ushort *)(param_1 + 0xe);
  *(undefined1 *)(unaff_r7 + 0xd) = 3;
  uVar20 = (in_r12 * (uint)uVar3) / param_3;
  uVar8 = (undefined1)uVar20;
  *(undefined1 *)(unaff_r7 + 0xb) = uVar8;
  uVar21 = (in_r12 * (uint)*(ushort *)(param_1 + 0xc)) / param_3;
  uVar18 = uVar15 + (uint)((ulonglong)(unaff_r5 + 0xcccccccd) * (ulonglong)uVar15 >> 0x23) * -10 &
           0xff;
  if (4 < uVar18) {
    uVar15 = uVar15 + 10 & 0xff;
  }
  uVar15 = uVar15 - uVar18;
  uVar18 = ((uint)uVar2 * 10000) / param_3 + (uVar19 & 0xff) * 0x9c & 0xff;
  uVar19 = uVar18 % 10;
  if (4 < uVar19) {
    uVar18 = uVar18 + 10 & 0xff;
  }
  uVar18 = uVar18 - uVar19;
  uVar19 = ((uint)uVar3 * 10000) / param_3 + (uVar20 & 0xff) * 0x9c & 0xff;
  uVar20 = uVar19 % 10;
  if (4 < uVar20) {
    uVar19 = uVar19 + 10 & 0xff;
  }
  uVar19 = uVar19 - uVar20;
  uVar22 = ((uint)*(ushort *)(param_1 + 0xc) * 10000) / param_3 + (uVar21 & 0xff) * 0x9c & 0xff;
  uVar20 = uVar22 % 10;
  if (4 < uVar20) {
    uVar22 = uVar22 + 10 & 0xff;
  }
  uVar16 = uVar15 & 0xff;
  uVar11 = uVar18 & 0xff;
  uVar22 = uVar22 - uVar20;
  uVar20 = uVar19 & 0xff;
  uVar9 = (undefined1)uVar21;
  *(undefined1 *)(unaff_r7 + 0xe) = uVar9;
  *(char *)(unaff_r7 + 6) = (char)uVar15;
  uVar6 = (undefined1)uVar18;
  *(undefined1 *)(unaff_r7 + 9) = uVar6;
  uVar7 = (undefined1)uVar19;
  *(undefined1 *)(unaff_r7 + 0xc) = uVar7;
  *(char *)(unaff_r7 + 0xf) = (char)uVar22;
  if (uVar16 < uVar11) {
    uVar4 = *(undefined2 *)(unaff_r7 + 4);
    *(undefined1 *)(unaff_r7 + 4) = 1;
    uVar1 = *(undefined1 *)(unaff_r7 + 6);
    *(undefined1 *)(unaff_r7 + 5) = uVar5;
    *(undefined2 *)(unaff_r7 + 7) = uVar4;
    *(undefined1 *)(unaff_r7 + 6) = uVar6;
    *(undefined1 *)(unaff_r7 + 9) = uVar1;
    uVar16 = uVar11;
  }
  if (uVar16 < uVar20) {
    *(undefined1 *)(unaff_r7 + 5) = uVar8;
    *(undefined2 *)(unaff_r7 + 10) = *(undefined2 *)(unaff_r7 + 4);
    *(undefined1 *)(unaff_r7 + 4) = 2;
    *(undefined1 *)(unaff_r7 + 0xc) = *(undefined1 *)(unaff_r7 + 6);
    *(undefined1 *)(unaff_r7 + 6) = uVar7;
    uVar16 = uVar20;
  }
  if (uVar16 < (uVar22 & 0xff)) {
    *(undefined2 *)(unaff_r7 + 0xd) = *(undefined2 *)(unaff_r7 + 4);
    *(undefined1 *)(unaff_r7 + 0xf) = *(undefined1 *)(unaff_r7 + 6);
    *(undefined1 *)(unaff_r7 + 5) = uVar9;
    *(undefined1 *)(unaff_r7 + 4) = 3;
  }
  bVar10 = *(byte *)(unaff_r7 + 0xc);
  bVar12 = *(byte *)(unaff_r7 + 9);
  bVar14 = bVar10;
  if (*(byte *)(unaff_r7 + 9) < bVar10) {
    bVar14 = *(byte *)(unaff_r7 + 9);
    *(byte *)(unaff_r7 + 9) = bVar10;
    *(byte *)(unaff_r7 + 0xc) = bVar14;
    uVar4 = *(undefined2 *)(unaff_r7 + 7);
    *(undefined2 *)(unaff_r7 + 7) = *(undefined2 *)(unaff_r7 + 10);
    *(undefined2 *)(unaff_r7 + 10) = uVar4;
    bVar12 = bVar10;
  }
  bVar10 = *(byte *)(unaff_r7 + 0xf);
  if (bVar12 < bVar10) {
    uVar4 = *(undefined2 *)(unaff_r7 + 0xd);
    bVar10 = *(byte *)(unaff_r7 + 9);
    *(undefined2 *)(unaff_r7 + 0xd) = *(undefined2 *)(unaff_r7 + 7);
    *(undefined2 *)(unaff_r7 + 7) = uVar4;
  }
  if (bVar14 < bVar10) {
    uVar4 = *(undefined2 *)(unaff_r7 + 10);
    *(undefined2 *)(unaff_r7 + 10) = *(undefined2 *)(unaff_r7 + 0xd);
    *(undefined2 *)(unaff_r7 + 0xd) = uVar4;
  }
  bVar10 = *(byte *)(unaff_r7 + 5);
  bVar14 = *(byte *)(unaff_r7 + 8);
  bVar12 = *(byte *)(unaff_r7 + 0xb);
  bVar13 = *(byte *)(unaff_r7 + 0xe);
  iVar17 = (((100 - (uint)bVar10) - (uint)bVar14) - (uint)bVar12) - (uint)bVar13;
  if (iVar17 < 1) {
    *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 4)) = bVar10;
    *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 7)) = bVar14;
  }
  else {
    *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 4)) = bVar10 + 1;
    if (iVar17 == 1) {
      *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 7)) = bVar14;
    }
    else {
      *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 7)) = bVar14 + 1;
      if (iVar17 != 2) {
        if (iVar17 != 3) {
          bVar13 = bVar13 + 1;
        }
        *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 10)) = bVar12 + 1;
        goto LAB_0c56f22c;
      }
    }
  }
  *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 10)) = bVar12;
LAB_0c56f22c:
  *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 0xd)) = bVar13;
  FUN_0c5fc1fc();
  return;
}


