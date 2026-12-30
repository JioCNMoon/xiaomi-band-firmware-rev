// parsing_protobuf @ 0xc18c9e8  (thumb)

void parsing_protobuf(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined1 *puVar14;
  
code_r0x0c18c9e8:
  *(undefined4 *)(param_3 + unaff_r9 * 4) = 0;
LAB_0c18c9ee:
  if (*(uint *)(unaff_r8 + 4) < unaff_r4) {
    uVar8 = 4;
    uVar10 = 0x2c672451;
  }
  else {
    iVar6 = *(int *)(unaff_r7[2] + 0x1c);
    iVar9 = *(int *)(unaff_r6 + 0x44);
    unaff_r7[1] = iVar6;
    iVar11 = iVar6 + unaff_r7[5];
    cVar3 = *(char *)(iVar6 + unaff_r7[5]);
    if (cVar3 == '\x01') {
      uVar13 = (uint)*(ushort *)(iVar11 + 10);
      iVar6 = iVar9 + unaff_r5 * 2;
      uVar4 = *(ushort *)(iVar6 + 0x1c);
      if (0x2f < uVar13) {
        uVar13 = 0x30;
      }
      for (iVar12 = 0; iVar12 < (int)uVar13; iVar12 = iVar12 + 1) {
        *(short *)(iVar9 + iVar12 * 2 + 0x1c) =
             (short)*(undefined4 *)(*(int *)(iVar11 + 0xc) + iVar12 * 4);
      }
      *(uint *)(iVar9 + 0x10) = *(int *)(iVar11 + 4) + (uint)uVar4;
      *(ushort *)(iVar6 + 0x1c) = uVar4;
    }
    else if (cVar3 == '\x02') {
      uVar13 = (uint)*(ushort *)(iVar11 + 10);
      iVar6 = iVar9 + unaff_r5 * 2;
      uVar4 = *(ushort *)(iVar6 + 0x7c);
      if (0x2f < uVar13) {
        uVar13 = 0x30;
      }
      for (iVar12 = 0; iVar12 < (int)uVar13; iVar12 = iVar12 + 1) {
        *(short *)(iVar9 + iVar12 * 2 + 0x7c) =
             (short)*(undefined4 *)(*(int *)(iVar11 + 0xc) + iVar12 * 4);
      }
      *(uint *)(iVar9 + 0x14) = *(int *)(iVar11 + 4) + (uint)uVar4;
      *(ushort *)(iVar6 + 0x7c) = uVar4;
    }
    else if (cVar3 == '\x03') {
      uVar13 = (uint)*(ushort *)(iVar11 + 10);
      iVar6 = iVar9 + unaff_r5 * 2;
      sVar5 = *(short *)(iVar6 + 0xdc);
      if (0x2f < uVar13) {
        uVar13 = 0x30;
      }
      for (iVar12 = 0; iVar12 < (int)uVar13; iVar12 = iVar12 + 1) {
        *(short *)(iVar9 + iVar12 * 2 + 0xdc) =
             (short)*(undefined4 *)(*(int *)(iVar11 + 0xc) + iVar12 * 4);
      }
      *(short *)(iVar9 + 0x18) = (short)*(undefined4 *)(iVar11 + 4) + sVar5;
      *(short *)(iVar6 + 0xdc) = sVar5;
    }
    else if (cVar3 == '\x04') {
      iVar6 = unaff_r7[3];
      uVar13 = (uint)*(ushort *)(iVar11 + 10);
      bVar1 = *(byte *)(iVar9 + iVar6 + 0x13c);
      if (0x17 < uVar13) {
        uVar13 = 0x18;
      }
      puVar14 = (undefined1 *)(iVar9 + 0x13b);
      for (iVar12 = 0; iVar12 < (int)uVar13; iVar12 = iVar12 + 1) {
        puVar14 = puVar14 + 1;
        *puVar14 = (char)*(undefined4 *)(*(int *)(iVar11 + 0xc) + iVar12 * 4);
      }
      *(char *)(iVar9 + 0x1a) = (char)*(undefined4 *)(iVar11 + 4);
      bVar2 = *(byte *)(iVar9 + iVar6 + 0x13c);
      if ((bVar1 != bVar2) && (bVar2 != 0)) {
        iVar6 = *(int *)(unaff_r6 + 0x18);
        *unaff_r7 = iVar6;
        if (-1 < iVar6) {
          func_0x0c4349c0(unaff_r7 + 0x14,0,0x68);
          unaff_r7[0x16] = 1;
          *(undefined1 *)(unaff_r7 + 0x2c) = 0x14;
          FUN_0c187aaa(0x2c673004,*unaff_r7,unaff_r7 + 0x14);
        }
        *(byte *)(iVar9 + 0x1a) = *(char *)(iVar9 + 0x1a) + bVar1;
        *(byte *)(iVar9 + unaff_r7[3] + 0x13c) = bVar1 | *(byte *)(iVar9 + unaff_r7[3] + 0x13c);
      }
    }
    uVar8 = 6;
    uVar10 = 0x2c67246c;
  }
  func_0x0c06b0e8(uVar8,uVar10);
  do {
    unaff_r7[4] = unaff_r7[4] + 1;
    if ((int)(uint)*(ushort *)(unaff_r7[2] + 0x18) <= unaff_r7[4]) {
      uVar8 = func_0x0c06b470(0);
      *(undefined4 *)(*(int *)(unaff_r6 + 0x40) + 8) = uVar8;
      uVar8 = *(undefined4 *)(unaff_r6 + 0x2c);
      unaff_r7[5] = unaff_r6 + 0x20;
      func_0x0c47db20(unaff_r6 + 0x20,uVar8,0x194);
      FUN_0c18a204(unaff_r7[5]);
      uVar8 = *(undefined4 *)(unaff_r6 + 0x10);
      *(undefined1 *)(unaff_r7 + 0x14) = 0xb;
      iVar6 = FUN_0c187aaa(0x2c67301c,uVar8,unaff_r7 + 0x14);
      if (iVar6 < 0) {
        puVar7 = (undefined4 *)func_0x0c064120();
        func_0x0c06b0e8(3,0x2c67179c,0x2c6711dc,*puVar7);
      }
      update_tz_label();
      return;
    }
    unaff_r7[5] = unaff_r7[4] << 4;
    iVar6 = *(int *)(unaff_r7[2] + 0x1c);
    unaff_r8 = iVar6 + unaff_r7[4] * 0x10;
    cVar3 = *(char *)(iVar6 + unaff_r7[5]);
    if (cVar3 == '\x01') {
      iVar11 = *(int *)(unaff_r6 + 0x44);
      iVar9 = unaff_r5 + 0xc;
      uVar13 = *(uint *)(iVar11 + 0x10);
LAB_0c18c9aa:
      unaff_r4 = uVar13 - *(ushort *)(iVar11 + iVar9 * 2 + 4);
      unaff_r9 = unaff_r5;
      goto LAB_0c18c9b4;
    }
    if (cVar3 == '\x02') {
      iVar11 = *(int *)(unaff_r6 + 0x44);
      iVar9 = unaff_r5 + 0x3c;
      uVar13 = *(uint *)(iVar11 + 0x14);
      goto LAB_0c18c9aa;
    }
    if (cVar3 == '\x03') {
      iVar11 = *(int *)(unaff_r6 + 0x44);
      iVar9 = unaff_r5 + 0x6c;
      uVar13 = (uint)*(ushort *)(iVar11 + 0x18);
      goto LAB_0c18c9aa;
    }
    if (cVar3 == '\x04') break;
    func_0x0c06b0e8(3,0x2c672427);
  } while( true );
  unaff_r9 = unaff_r7[3];
  unaff_r4 = (uint)*(byte *)(*(int *)(unaff_r6 + 0x44) + 0x1a);
LAB_0c18c9b4:
  func_0x0c06b0e8(6,0x2c67243b);
  if ((*(char *)(iVar6 + unaff_r7[5]) == '\x04') ||
     ((int)(uint)*(ushort *)(unaff_r8 + 10) <= unaff_r9)) goto LAB_0c18c9ee;
  param_3 = *(int *)(unaff_r8 + 0xc);
  *(int *)(unaff_r8 + 4) = *(int *)(unaff_r8 + 4) - *(int *)(param_3 + unaff_r9 * 4);
  goto code_r0x0c18c9e8;
}


