// FUN_0c56f11c @ 0xc56f11c  (thumb)

void FUN_0c56f11c(undefined4 param_1,uint param_2,byte param_3,byte param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  int unaff_r4;
  int unaff_r5;
  uint uVar12;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  int unaff_r10;
  byte in_r12;
  uint uVar13;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    param_2 = param_2 + 10 & 0xff;
  }
  uVar9 = (uint)param_3;
  uVar12 = uVar9 % 10;
  if (4 < uVar12) {
    uVar9 = uVar9 + 10 & 0xff;
  }
  uVar9 = uVar9 - uVar12;
  uVar13 = unaff_r10 + (uint)in_r12 * 0x9c & 0xff;
  uVar12 = uVar13 % 10;
  if (4 < uVar12) {
    uVar13 = uVar13 + 10 & 0xff;
  }
  uVar6 = param_2 - unaff_r5 & 0xff;
  uVar13 = uVar13 - uVar12;
  uVar12 = uVar9 & 0xff;
  *(byte *)(unaff_r7 + 0xe) = in_r12;
  *(byte *)(unaff_r7 + 6) = param_4;
  uVar3 = (undefined1)(param_2 - unaff_r5);
  *(undefined1 *)(unaff_r7 + 9) = uVar3;
  uVar4 = (undefined1)uVar9;
  *(undefined1 *)(unaff_r7 + 0xc) = uVar4;
  *(char *)(unaff_r7 + 0xf) = (char)uVar13;
  uVar9 = (uint)param_4;
  if (param_4 < uVar6) {
    uVar2 = *(undefined2 *)(unaff_r7 + 4);
    *(undefined1 *)(unaff_r7 + 4) = 1;
    uVar1 = *(undefined1 *)(unaff_r7 + 6);
    *(undefined1 *)(unaff_r7 + 5) = unaff_r6;
    *(undefined2 *)(unaff_r7 + 7) = uVar2;
    *(undefined1 *)(unaff_r7 + 6) = uVar3;
    *(undefined1 *)(unaff_r7 + 9) = uVar1;
    uVar9 = uVar6;
  }
  if (uVar9 < uVar12) {
    *(undefined1 *)(unaff_r7 + 5) = unaff_r8;
    *(undefined2 *)(unaff_r7 + 10) = *(undefined2 *)(unaff_r7 + 4);
    *(undefined1 *)(unaff_r7 + 4) = 2;
    *(undefined1 *)(unaff_r7 + 0xc) = *(undefined1 *)(unaff_r7 + 6);
    *(undefined1 *)(unaff_r7 + 6) = uVar4;
    uVar9 = uVar12;
  }
  if (uVar9 < (uVar13 & 0xff)) {
    *(undefined2 *)(unaff_r7 + 0xd) = *(undefined2 *)(unaff_r7 + 4);
    *(undefined1 *)(unaff_r7 + 0xf) = *(undefined1 *)(unaff_r7 + 6);
    *(byte *)(unaff_r7 + 5) = in_r12;
    *(undefined1 *)(unaff_r7 + 4) = 3;
  }
  bVar5 = *(byte *)(unaff_r7 + 0xc);
  bVar7 = *(byte *)(unaff_r7 + 9);
  bVar10 = bVar5;
  if (*(byte *)(unaff_r7 + 9) < bVar5) {
    bVar10 = *(byte *)(unaff_r7 + 9);
    *(byte *)(unaff_r7 + 9) = bVar5;
    *(byte *)(unaff_r7 + 0xc) = bVar10;
    uVar2 = *(undefined2 *)(unaff_r7 + 7);
    *(undefined2 *)(unaff_r7 + 7) = *(undefined2 *)(unaff_r7 + 10);
    *(undefined2 *)(unaff_r7 + 10) = uVar2;
    bVar7 = bVar5;
  }
  bVar5 = *(byte *)(unaff_r7 + 0xf);
  if (bVar7 < bVar5) {
    uVar2 = *(undefined2 *)(unaff_r7 + 0xd);
    bVar5 = *(byte *)(unaff_r7 + 9);
    *(undefined2 *)(unaff_r7 + 0xd) = *(undefined2 *)(unaff_r7 + 7);
    *(undefined2 *)(unaff_r7 + 7) = uVar2;
  }
  if (bVar10 < bVar5) {
    uVar2 = *(undefined2 *)(unaff_r7 + 10);
    *(undefined2 *)(unaff_r7 + 10) = *(undefined2 *)(unaff_r7 + 0xd);
    *(undefined2 *)(unaff_r7 + 0xd) = uVar2;
  }
  bVar5 = *(byte *)(unaff_r7 + 5);
  bVar10 = *(byte *)(unaff_r7 + 8);
  bVar7 = *(byte *)(unaff_r7 + 0xb);
  bVar8 = *(byte *)(unaff_r7 + 0xe);
  iVar11 = (((100 - (uint)bVar5) - (uint)bVar10) - (uint)bVar7) - (uint)bVar8;
  if (iVar11 < 1) {
    *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 4)) = bVar5;
    *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 7)) = bVar10;
  }
  else {
    *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 4)) = bVar5 + 1;
    if (iVar11 == 1) {
      *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 7)) = bVar10;
    }
    else {
      *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 7)) = bVar10 + 1;
      if (iVar11 != 2) {
        if (iVar11 != 3) {
          bVar8 = bVar8 + 1;
        }
        *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 10)) = bVar7 + 1;
        goto LAB_0c56f22c;
      }
    }
  }
  *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 10)) = bVar7;
LAB_0c56f22c:
  *(byte *)(unaff_r4 + (uint)*(byte *)(unaff_r7 + 0xd)) = bVar8;
  FUN_0c5fc1fc();
  return;
}


