//  @ 0xc326664  (thumb)

void FUN_0c326664(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 *unaff_r4;
  undefined1 *puVar10;
  undefined4 *puVar11;
  uint unaff_r5;
  byte bVar12;
  uint unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar13;
  uint unaff_r10;
  uint uVar14;
  undefined1 *puVar15;
  undefined8 uVar16;
  undefined1 uVar2;
  undefined1 uVar3;
  
code_r0x0c326664:
  unaff_r4[6] = param_3;
  *unaff_r7 = param_4;
  puVar10 = unaff_r4 + 0x1a;
  func_0x0c4349f0(unaff_r4 + 10,param_2,0x10);
  param_2 = *unaff_r7;
  uVar8 = unaff_r8;
LAB_0c3265e4:
  *puVar10 = (char)unaff_r10;
  bVar12 = (byte)unaff_r6;
  if (-1 < (int)(unaff_r9[6] << 0x1e)) {
    bVar12 = bVar12 & 0xf0;
  }
  if ((unaff_r9[6] & 0x4c) == 0) {
    bVar12 = bVar12 & 0xf;
  }
  puVar10[2] = 0;
  puVar10[1] = bVar12;
  if (unaff_r5 == 0) {
    puVar10[3] = 0x10;
    func_0x0c4349f0(puVar10 + 4,param_2);
    puVar10 = puVar10 + 0x14;
  }
  else {
    puVar10[3] = 2;
    puVar10[5] = (char)(unaff_r5 >> 8);
    puVar10[4] = (char)unaff_r5;
    puVar10 = puVar10 + 6;
  }
  iVar9 = unaff_r7[4];
  puVar15 = (undefined1 *)unaff_r7[5];
  iVar7 = unaff_r7[2];
  *puVar15 = (char)unaff_r10;
  *(char *)(iVar7 + uVar8) = (char)((int)unaff_r9 - iVar9 >> 5);
  unaff_r4 = puVar10 + 1;
  puVar11 = *(undefined4 **)(unaff_r7[6] + 4);
  puVar13 = unaff_r9;
  do {
    puVar4 = puVar13;
    puVar13 = puVar4 + 8;
    if ((puVar11 <= puVar13) || (*(char *)(puVar4 + 0xd) != '\x04')) {
      puVar13 = (undefined4 *)0x0;
      break;
    }
    iVar7 = func_0x0c06674e(puVar4 + 9,0x2c6f7ffc,0xc);
  } while ((iVar7 != 0) ||
          ((iVar7 = func_0x0c06674e((int)puVar4 + 0x32,0x2c6f800a,2), iVar7 != 0 ||
           (*(short *)(puVar4 + 0xc) != 0x2902))));
  unaff_r8 = uVar8 + 2 & 0xff;
  if (puVar13 != (undefined4 *)0x0) {
    unaff_r7[3] = unaff_r8;
    unaff_r8 = uVar8 + 3 & 0xff;
  }
  unaff_r7[5] = puVar15 + 1;
LAB_0c3266e6:
  puVar11 = unaff_r9;
  puVar15 = (undefined1 *)unaff_r7[5];
  puVar10 = puVar15;
  if (*(char *)(puVar11 + 5) != '\x03') {
    iVar7 = unaff_r7[2];
    puVar10 = puVar15 + 1;
    *puVar15 = (char)uVar8;
    *(char *)(iVar7 + uVar8 + -1) = (char)((int)puVar11 - unaff_r7[4] >> 5);
    if (uVar8 != unaff_r7[3]) {
      unaff_r8 = unaff_r8 + 1 & 0xff;
    }
  }
  unaff_r9 = puVar11 + 8;
  unaff_r7[5] = puVar10;
  if (*(undefined4 **)(unaff_r7[6] + 4) <= unaff_r9) {
    *(ushort *)(unaff_r7[7] + 0xe) = *(ushort *)(unaff_r7[7] + 0xe) | 0x40;
    func_0x0c426814(unaff_r7[1]);
    func_0x0c070790(unaff_r7[6]);
    return;
  }
  bVar12 = *(byte *)(puVar11 + 0xd);
  uVar8 = puVar11[0xf];
  if (bVar12 - 3 < 2) {
    unaff_r6 = uVar8 & 1;
    if ((int)(uVar8 << 0x1e) < 0) {
      if ((int)(uVar8 << 0x1d) < 0) {
        unaff_r6 = unaff_r6 | 0x30;
      }
      else {
        unaff_r6 = unaff_r6 | 0x10;
      }
      if ((int)(uVar8 << 0x1c) < 0) {
        unaff_r6 = unaff_r6 | 0x40;
      }
      if ((int)(uVar8 << 0x1b) < 0) {
        unaff_r6 = unaff_r6 | 0x80;
      }
    }
  }
  else {
    unaff_r6 = 1;
  }
  *unaff_r7 = puVar11 + 9;
  iVar7 = func_0x0c06674e(puVar11 + 9,0x2c6f7ffc,0xc);
  param_2 = *unaff_r7;
  if (iVar7 == 0) {
    iVar7 = func_0x0c06674e((int)puVar11 + 0x32,0x2c6f800a,2);
    param_2 = *unaff_r7;
    unaff_r5 = 0;
    if (iVar7 == 0) {
      unaff_r5 = (uint)*(ushort *)(puVar11 + 0xc);
    }
  }
  else {
    unaff_r5 = 0;
  }
  uVar1 = (undefined1)unaff_r6;
  uVar2 = (undefined1)unaff_r5;
  uVar3 = (undefined1)(unaff_r5 >> 8);
  uVar8 = unaff_r8;
  switch((uint)bVar12) {
  case 0:
    uVar6 = 0;
    *unaff_r4 = 1;
    unaff_r4[2] = 0;
    break;
  case 1:
    uVar6 = 1;
    *unaff_r4 = 1;
    unaff_r4[2] = 0;
    break;
  case 2:
    uVar5 = *unaff_r9;
    *unaff_r7 = param_2;
    iVar7 = FUN_0c31ee84(uVar5);
    uVar5 = *unaff_r7;
    if (iVar7 == 0) {
      uVar16 = FUN_0c31eea8(0,0);
      uVar14 = (uint)((ulonglong)uVar16 >> 0x20);
      uVar5 = *unaff_r7;
      if ((uint)uVar16 < 0x80) {
        iVar7 = func_0x0c30e954(0x14);
        *(char *)(iVar7 + 0x10) = (char)uVar16;
        FUN_0c321220();
        uVar5 = *unaff_r7;
        uVar14 = (uint)uVar16;
      }
    }
    else {
      uVar14 = (uint)*(byte *)(iVar7 + 0x10);
    }
    unaff_r4[2] = 0;
    unaff_r4[3] = 2;
    unaff_r4[4] = 2;
    *unaff_r4 = (char)unaff_r8;
    unaff_r4[1] = uVar1;
    unaff_r4[5] = 0x28;
    unaff_r4[7] = (char)uVar14;
    unaff_r4[8] = 0xff;
    if (unaff_r5 == 0) {
      unaff_r4[6] = 0x14;
      func_0x0c4349f0(unaff_r4 + 0xb,uVar5,0x10);
      unaff_r4 = unaff_r4 + 0x1b;
    }
    else {
      unaff_r4[6] = 6;
      unaff_r4[0xc] = uVar3;
      unaff_r4[0xb] = uVar2;
      unaff_r4 = unaff_r4 + 0xd;
    }
    goto LAB_0c3266e6;
  case 3:
    goto code_r0x0c3265ac;
  case 4:
    if (unaff_r9 == puVar13) {
      puVar13 = (undefined4 *)0x0;
      uVar8 = unaff_r7[3];
    }
    *unaff_r4 = (char)uVar8;
    unaff_r4[2] = 0;
    unaff_r4[1] = uVar1;
    if (unaff_r5 == 0) {
      unaff_r4[3] = 0x10;
      func_0x0c4349f0(unaff_r4 + 4,param_2);
      puVar10 = unaff_r4 + 0x14;
    }
    else {
      unaff_r4[3] = 2;
      unaff_r4[5] = uVar3;
      unaff_r4[4] = uVar2;
      puVar10 = unaff_r4 + 6;
    }
    unaff_r4 = puVar10 + 1;
  default:
    goto LAB_0c3266e6;
  }
  unaff_r4[1] = uVar1;
  unaff_r4[3] = 2;
  unaff_r4[5] = 0x28;
  unaff_r4[4] = uVar6;
  if (unaff_r5 == 0) {
    unaff_r4[6] = 0x10;
    func_0x0c4349f0(unaff_r4 + 7,param_2);
    unaff_r4 = unaff_r4 + 0x17;
  }
  else {
    unaff_r4[6] = 2;
    unaff_r4[8] = uVar3;
    unaff_r4[7] = uVar2;
    unaff_r4 = unaff_r4 + 9;
  }
  goto LAB_0c3266e6;
code_r0x0c3265ac:
  unaff_r10 = unaff_r8 + 1 & 0xff;
  unaff_r4[2] = 0;
  unaff_r4[1] = 1;
  unaff_r4[3] = 2;
  unaff_r4[5] = 0x28;
  *unaff_r4 = (char)unaff_r8;
  unaff_r4[4] = 3;
  unaff_r4[6] = 3;
  unaff_r4[7] = (char)puVar11[0xe];
  if (unaff_r5 == 0) goto code_r0x0c326660;
  unaff_r4[6] = 5;
  unaff_r4[0xb] = uVar3;
  unaff_r4[10] = uVar2;
  puVar10 = unaff_r4 + 0xc;
  goto LAB_0c3265e4;
code_r0x0c326660:
  param_3 = 0x13;
  param_4 = param_2;
  goto code_r0x0c326664;
}


