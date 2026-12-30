// list_get_num @ 0xc18ca96  (thumb)

void list_get_num(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int iVar12;
  undefined1 *puVar13;
  
LAB_0c18ca06:
  func_0x0c06b0e8(param_1,param_2);
  do {
    unaff_r7[4] = unaff_r7[4] + 1;
    if ((int)(uint)*(ushort *)(unaff_r7[2] + 0x18) <= unaff_r7[4]) {
      uVar6 = func_0x0c06b470(0);
      *(undefined4 *)(*(int *)(unaff_r6 + 0x40) + 8) = uVar6;
      uVar6 = *(undefined4 *)(unaff_r6 + 0x2c);
      unaff_r7[5] = unaff_r6 + 0x20;
      func_0x0c47db20(unaff_r6 + 0x20,uVar6,0x194);
      FUN_0c18a204(unaff_r7[5]);
      uVar6 = *(undefined4 *)(unaff_r6 + 0x10);
      *(undefined1 *)(unaff_r7 + 0x14) = 0xb;
      iVar7 = FUN_0c187aaa(0x2c67301c,uVar6,unaff_r7 + 0x14);
      if (iVar7 < 0) {
        puVar8 = (undefined4 *)func_0x0c064120();
        func_0x0c06b0e8(3,0x2c67179c,0x2c6711dc,*puVar8);
      }
      update_tz_label();
      return;
    }
    unaff_r7[5] = unaff_r7[4] << 4;
    iVar12 = *(int *)(unaff_r7[2] + 0x1c);
    iVar7 = iVar12 + unaff_r7[4] * 0x10;
    cVar3 = *(char *)(iVar12 + unaff_r7[5]);
    if (cVar3 == '\x01') {
      iVar10 = *(int *)(unaff_r6 + 0x44);
      iVar9 = unaff_r5 + 0xc;
      uVar11 = *(uint *)(iVar10 + 0x10);
LAB_0c18c9aa:
      uVar11 = uVar11 - *(ushort *)(iVar10 + iVar9 * 2 + 4);
      iVar9 = unaff_r5;
      goto LAB_0c18c9b4;
    }
    if (cVar3 == '\x02') {
      iVar10 = *(int *)(unaff_r6 + 0x44);
      iVar9 = unaff_r5 + 0x3c;
      uVar11 = *(uint *)(iVar10 + 0x14);
      goto LAB_0c18c9aa;
    }
    if (cVar3 == '\x03') {
      iVar10 = *(int *)(unaff_r6 + 0x44);
      iVar9 = unaff_r5 + 0x6c;
      uVar11 = (uint)*(ushort *)(iVar10 + 0x18);
      goto LAB_0c18c9aa;
    }
    if (cVar3 == '\x04') break;
    func_0x0c06b0e8(3,0x2c672427);
  } while( true );
  iVar9 = unaff_r7[3];
  uVar11 = (uint)*(byte *)(*(int *)(unaff_r6 + 0x44) + 0x1a);
LAB_0c18c9b4:
  func_0x0c06b0e8(6,0x2c67243b);
  if ((*(char *)(iVar12 + unaff_r7[5]) != '\x04') && (iVar9 < (int)(uint)*(ushort *)(iVar7 + 10))) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) - *(int *)(*(int *)(iVar7 + 0xc) + iVar9 * 4);
    *(undefined4 *)(*(int *)(iVar7 + 0xc) + iVar9 * 4) = 0;
  }
  if (*(uint *)(iVar7 + 4) < uVar11) {
    param_1 = 4;
    param_2 = 0x2c672451;
  }
  else {
    iVar7 = *(int *)(unaff_r7[2] + 0x1c);
    iVar12 = *(int *)(unaff_r6 + 0x44);
    unaff_r7[1] = iVar7;
    iVar9 = iVar7 + unaff_r7[5];
    cVar3 = *(char *)(iVar7 + unaff_r7[5]);
    if (cVar3 == '\x01') {
      uVar11 = (uint)*(ushort *)(iVar9 + 10);
      iVar7 = iVar12 + unaff_r5 * 2;
      uVar4 = *(ushort *)(iVar7 + 0x1c);
      if (0x2f < uVar11) {
        uVar11 = 0x30;
      }
      for (iVar10 = 0; iVar10 < (int)uVar11; iVar10 = iVar10 + 1) {
        *(short *)(iVar12 + iVar10 * 2 + 0x1c) =
             (short)*(undefined4 *)(*(int *)(iVar9 + 0xc) + iVar10 * 4);
      }
      *(uint *)(iVar12 + 0x10) = *(int *)(iVar9 + 4) + (uint)uVar4;
      *(ushort *)(iVar7 + 0x1c) = uVar4;
    }
    else if (cVar3 == '\x02') {
      uVar11 = (uint)*(ushort *)(iVar9 + 10);
      iVar7 = iVar12 + unaff_r5 * 2;
      uVar4 = *(ushort *)(iVar7 + 0x7c);
      if (0x2f < uVar11) {
        uVar11 = 0x30;
      }
      for (iVar10 = 0; iVar10 < (int)uVar11; iVar10 = iVar10 + 1) {
        *(short *)(iVar12 + iVar10 * 2 + 0x7c) =
             (short)*(undefined4 *)(*(int *)(iVar9 + 0xc) + iVar10 * 4);
      }
      *(uint *)(iVar12 + 0x14) = *(int *)(iVar9 + 4) + (uint)uVar4;
      *(ushort *)(iVar7 + 0x7c) = uVar4;
    }
    else if (cVar3 == '\x03') {
      uVar11 = (uint)*(ushort *)(iVar9 + 10);
      iVar7 = iVar12 + unaff_r5 * 2;
      sVar5 = *(short *)(iVar7 + 0xdc);
      if (0x2f < uVar11) {
        uVar11 = 0x30;
      }
      for (iVar10 = 0; iVar10 < (int)uVar11; iVar10 = iVar10 + 1) {
        *(short *)(iVar12 + iVar10 * 2 + 0xdc) =
             (short)*(undefined4 *)(*(int *)(iVar9 + 0xc) + iVar10 * 4);
      }
      *(short *)(iVar12 + 0x18) = (short)*(undefined4 *)(iVar9 + 4) + sVar5;
      *(short *)(iVar7 + 0xdc) = sVar5;
    }
    else if (cVar3 == '\x04') {
      iVar7 = unaff_r7[3];
      uVar11 = (uint)*(ushort *)(iVar9 + 10);
      bVar1 = *(byte *)(iVar12 + iVar7 + 0x13c);
      if (0x17 < uVar11) {
        uVar11 = 0x18;
      }
      puVar13 = (undefined1 *)(iVar12 + 0x13b);
      for (iVar10 = 0; iVar10 < (int)uVar11; iVar10 = iVar10 + 1) {
        puVar13 = puVar13 + 1;
        *puVar13 = (char)*(undefined4 *)(*(int *)(iVar9 + 0xc) + iVar10 * 4);
      }
      *(char *)(iVar12 + 0x1a) = (char)*(undefined4 *)(iVar9 + 4);
      bVar2 = *(byte *)(iVar12 + iVar7 + 0x13c);
      if ((bVar1 != bVar2) && (bVar2 != 0)) {
        iVar7 = *(int *)(unaff_r6 + 0x18);
        *unaff_r7 = iVar7;
        if (-1 < iVar7) {
          func_0x0c4349c0(unaff_r7 + 0x14,0,0x68);
          unaff_r7[0x16] = 1;
          *(undefined1 *)(unaff_r7 + 0x2c) = 0x14;
          FUN_0c187aaa(0x2c673004,*unaff_r7,unaff_r7 + 0x14);
        }
        *(byte *)(iVar12 + 0x1a) = *(char *)(iVar12 + 0x1a) + bVar1;
        *(byte *)(iVar12 + unaff_r7[3] + 0x13c) = bVar1 | *(byte *)(iVar12 + unaff_r7[3] + 0x13c);
      }
    }
    param_1 = 6;
    param_2 = 0x2c67246c;
  }
  goto LAB_0c18ca06;
}


