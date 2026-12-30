// FUN_0c56f0fc @ 0xc56f0fc  (thumb)

void FUN_0c56f0fc(undefined4 param_1,byte param_2,char param_3,byte param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  int unaff_r4;
  uint uVar12;
  uint uVar13;
  undefined1 unaff_r6;
  int unaff_r7;
  char unaff_r8;
  char unaff_r9;
  int unaff_r10;
  byte in_r12;
  uint uVar14;
  
  uVar6 = (uint)param_2;
  uVar12 = uVar6 % 10;
  if (4 < uVar12) {
    uVar6 = uVar6 + 10 & 0xff;
  }
  uVar6 = uVar6 - uVar12;
  uVar12 = (uint)(byte)(unaff_r9 + (param_3 * '\b' - unaff_r8) * '\x04');
  uVar13 = uVar12 % 10;
  if (4 < uVar13) {
    uVar12 = uVar12 + 10 & 0xff;
  }
  uVar12 = uVar12 - uVar13;
  uVar14 = unaff_r10 + (uint)in_r12 * 0x9c & 0xff;
  uVar13 = uVar14 % 10;
  if (4 < uVar13) {
    uVar14 = uVar14 + 10 & 0xff;
  }
  uVar7 = uVar6 & 0xff;
  uVar14 = uVar14 - uVar13;
  uVar13 = uVar12 & 0xff;
  *(byte *)(unaff_r7 + 0xe) = in_r12;
  *(byte *)(unaff_r7 + 6) = param_4;
  uVar3 = (undefined1)uVar6;
  *(undefined1 *)(unaff_r7 + 9) = uVar3;
  uVar4 = (undefined1)uVar12;
  *(undefined1 *)(unaff_r7 + 0xc) = uVar4;
  *(char *)(unaff_r7 + 0xf) = (char)uVar14;
  uVar6 = (uint)param_4;
  if (param_4 < uVar7) {
    uVar2 = *(undefined2 *)(unaff_r7 + 4);
    *(undefined1 *)(unaff_r7 + 4) = 1;
    uVar1 = *(undefined1 *)(unaff_r7 + 6);
    *(undefined1 *)(unaff_r7 + 5) = unaff_r6;
    *(undefined2 *)(unaff_r7 + 7) = uVar2;
    *(undefined1 *)(unaff_r7 + 6) = uVar3;
    *(undefined1 *)(unaff_r7 + 9) = uVar1;
    uVar6 = uVar7;
  }
  if (uVar6 < uVar13) {
    *(char *)(unaff_r7 + 5) = unaff_r8;
    *(undefined2 *)(unaff_r7 + 10) = *(undefined2 *)(unaff_r7 + 4);
    *(undefined1 *)(unaff_r7 + 4) = 2;
    *(undefined1 *)(unaff_r7 + 0xc) = *(undefined1 *)(unaff_r7 + 6);
    *(undefined1 *)(unaff_r7 + 6) = uVar4;
    uVar6 = uVar13;
  }
  if (uVar6 < (uVar14 & 0xff)) {
    *(undefined2 *)(unaff_r7 + 0xd) = *(undefined2 *)(unaff_r7 + 4);
    *(undefined1 *)(unaff_r7 + 0xf) = *(undefined1 *)(unaff_r7 + 6);
    *(byte *)(unaff_r7 + 5) = in_r12;
    *(undefined1 *)(unaff_r7 + 4) = 3;
  }
  bVar5 = *(byte *)(unaff_r7 + 0xc);
  bVar8 = *(byte *)(unaff_r7 + 9);
  bVar10 = bVar5;
  if (*(byte *)(unaff_r7 + 9) < bVar5) {
    bVar10 = *(byte *)(unaff_r7 + 9);
    *(byte *)(unaff_r7 + 9) = bVar5;
    *(byte *)(unaff_r7 + 0xc) = bVar10;
    uVar2 = *(undefined2 *)(unaff_r7 + 7);
    *(undefined2 *)(unaff_r7 + 7) = *(undefined2 *)(unaff_r7 + 10);
    *(undefined2 *)(unaff_r7 + 10) = uVar2;
    bVar8 = bVar5;
  }
  bVar5 = *(byte *)(unaff_r7 + 0xf);
  if (bVar8 < bVar5) {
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
  bVar8 = *(byte *)(unaff_r7 + 0xb);
  bVar9 = *(byte *)(unaff_r7 + 0xe);
  iVar11 = (((100 - (uint)bVar5) - (uint)bVar10) - (uint)bVar8) - (uint)bVar9;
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


