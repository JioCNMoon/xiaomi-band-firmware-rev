// FUN_0c56f0b4 @ 0xc56f0b4  (thumb)

void FUN_0c56f0b4(int param_1,char param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  int unaff_r4;
  int unaff_r5;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  char unaff_r6;
  int unaff_r7;
  byte unaff_r8;
  int unaff_r9;
  int in_r12;
  uint uVar16;
  uint uVar17;
  int in_lr;
  
  *(byte *)(unaff_r7 + 0xb) = unaff_r8;
  uVar16 = (in_r12 * (uint)*(ushort *)(param_1 + 0xc)) / param_3;
  uVar13 = param_4 + unaff_r5 * -10 & 0xff;
  if (4 < uVar13) {
    param_4 = param_4 + 10 & 0xff;
  }
  param_4 = param_4 - uVar13;
  uVar13 = (uint)(byte)(param_2 + unaff_r6 * -100);
  uVar14 = uVar13 % 10;
  if (4 < uVar14) {
    uVar13 = uVar13 + 10 & 0xff;
  }
  uVar13 = uVar13 - uVar14;
  uVar14 = (uint)(in_lr * unaff_r9) / param_3 + (uint)unaff_r8 * 0x9c & 0xff;
  uVar15 = uVar14 % 10;
  if (4 < uVar15) {
    uVar14 = uVar14 + 10 & 0xff;
  }
  uVar14 = uVar14 - uVar15;
  uVar17 = (in_lr * (uint)*(ushort *)(param_1 + 0xc)) / param_3 + (uVar16 & 0xff) * 0x9c & 0xff;
  uVar15 = uVar17 % 10;
  if (4 < uVar15) {
    uVar17 = uVar17 + 10 & 0xff;
  }
  uVar11 = param_4 & 0xff;
  uVar7 = uVar13 & 0xff;
  uVar17 = uVar17 - uVar15;
  uVar15 = uVar14 & 0xff;
  uVar5 = (undefined1)uVar16;
  *(undefined1 *)(unaff_r7 + 0xe) = uVar5;
  *(char *)(unaff_r7 + 6) = (char)param_4;
  uVar3 = (undefined1)uVar13;
  *(undefined1 *)(unaff_r7 + 9) = uVar3;
  uVar4 = (undefined1)uVar14;
  *(undefined1 *)(unaff_r7 + 0xc) = uVar4;
  *(char *)(unaff_r7 + 0xf) = (char)uVar17;
  if (uVar11 < uVar7) {
    uVar2 = *(undefined2 *)(unaff_r7 + 4);
    *(undefined1 *)(unaff_r7 + 4) = 1;
    uVar1 = *(undefined1 *)(unaff_r7 + 6);
    *(char *)(unaff_r7 + 5) = unaff_r6;
    *(undefined2 *)(unaff_r7 + 7) = uVar2;
    *(undefined1 *)(unaff_r7 + 6) = uVar3;
    *(undefined1 *)(unaff_r7 + 9) = uVar1;
    uVar11 = uVar7;
  }
  if (uVar11 < uVar15) {
    *(byte *)(unaff_r7 + 5) = unaff_r8;
    *(undefined2 *)(unaff_r7 + 10) = *(undefined2 *)(unaff_r7 + 4);
    *(undefined1 *)(unaff_r7 + 4) = 2;
    *(undefined1 *)(unaff_r7 + 0xc) = *(undefined1 *)(unaff_r7 + 6);
    *(undefined1 *)(unaff_r7 + 6) = uVar4;
    uVar11 = uVar15;
  }
  if (uVar11 < (uVar17 & 0xff)) {
    *(undefined2 *)(unaff_r7 + 0xd) = *(undefined2 *)(unaff_r7 + 4);
    *(undefined1 *)(unaff_r7 + 0xf) = *(undefined1 *)(unaff_r7 + 6);
    *(undefined1 *)(unaff_r7 + 5) = uVar5;
    *(undefined1 *)(unaff_r7 + 4) = 3;
  }
  bVar6 = *(byte *)(unaff_r7 + 0xc);
  bVar8 = *(byte *)(unaff_r7 + 9);
  bVar10 = bVar6;
  if (*(byte *)(unaff_r7 + 9) < bVar6) {
    bVar10 = *(byte *)(unaff_r7 + 9);
    *(byte *)(unaff_r7 + 9) = bVar6;
    *(byte *)(unaff_r7 + 0xc) = bVar10;
    uVar2 = *(undefined2 *)(unaff_r7 + 7);
    *(undefined2 *)(unaff_r7 + 7) = *(undefined2 *)(unaff_r7 + 10);
    *(undefined2 *)(unaff_r7 + 10) = uVar2;
    bVar8 = bVar6;
  }
  bVar6 = *(byte *)(unaff_r7 + 0xf);
  if (bVar8 < bVar6) {
    uVar2 = *(undefined2 *)(unaff_r7 + 0xd);
    bVar6 = *(byte *)(unaff_r7 + 9);
    *(undefined2 *)(unaff_r7 + 0xd) = *(undefined2 *)(unaff_r7 + 7);
    *(undefined2 *)(unaff_r7 + 7) = uVar2;
  }
  if (bVar10 < bVar6) {
    uVar2 = *(undefined2 *)(unaff_r7 + 10);
    *(undefined2 *)(unaff_r7 + 10) = *(undefined2 *)(unaff_r7 + 0xd);
    *(undefined2 *)(unaff_r7 + 0xd) = uVar2;
  }
  bVar6 = *(byte *)(unaff_r7 + 5);
  bVar10 = *(byte *)(unaff_r7 + 8);
  bVar8 = *(byte *)(unaff_r7 + 0xb);
  bVar9 = *(byte *)(unaff_r7 + 0xe);
  iVar12 = (((100 - (uint)bVar6) - (uint)bVar10) - (uint)bVar8) - (uint)bVar9;
  if (iVar12 < 1) {
    *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 4)) = bVar6;
    *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 7)) = bVar10;
  }
  else {
    *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 4)) = bVar6 + 1;
    if (iVar12 == 1) {
      *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 7)) = bVar10;
    }
    else {
      *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 7)) = bVar10 + 1;
      if (iVar12 != 2) {
        if (iVar12 != 3) {
          bVar9 = bVar9 + 1;
        }
        *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 10)) = bVar8 + 1;
        goto LAB_0c56f22c;
      }
    }
  }
  *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 10)) = bVar8;
LAB_0c56f22c:
  *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 0xd)) = bVar9;
  FUN_0c5fc1fc();
  return;
}


