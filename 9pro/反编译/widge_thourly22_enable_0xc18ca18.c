// widge_thourly22_enable @ 0xc18ca18  (thumb)

void widge_thourly22_enable(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint unaff_r4;
  int iVar12;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar13;
  int unaff_r11;
  undefined1 *puVar14;
  uint uStack00000000;
  
LAB_0c18c9aa:
  uVar11 = unaff_r4 - *(ushort *)(param_3 + param_2 * 2 + 4);
  iVar6 = unaff_r5;
  do {
    uStack00000000 = *(undefined4 *)(unaff_r8 + 4);
    func_0x0c06b0e8(6,0x2c67243b);
    if ((*(char *)(unaff_r11 + unaff_r7[5]) != '\x04') &&
       (iVar6 < (int)(uint)*(ushort *)(unaff_r8 + 10))) {
      *(int *)(unaff_r8 + 4) =
           *(int *)(unaff_r8 + 4) - *(int *)(*(int *)(unaff_r8 + 0xc) + iVar6 * 4);
      *(undefined4 *)(*(int *)(unaff_r8 + 0xc) + iVar6 * 4) = 0;
    }
    if (*(uint *)(unaff_r8 + 4) < uVar11) {
      uVar8 = 4;
      uVar9 = 0x2c672451;
      uStack00000000 = *(uint *)(unaff_r8 + 4);
    }
    else {
      iVar6 = *(int *)(unaff_r7[2] + 0x1c);
      iVar12 = *(int *)(unaff_r6 + 0x44);
      unaff_r7[1] = iVar6;
      iVar13 = iVar6 + unaff_r7[5];
      cVar3 = *(char *)(iVar6 + unaff_r7[5]);
      if (cVar3 == '\x01') {
        uVar11 = (uint)*(ushort *)(iVar13 + 10);
        iVar6 = iVar12 + unaff_r5 * 2;
        uVar4 = *(ushort *)(iVar6 + 0x1c);
        if (0x2f < uVar11) {
          uVar11 = 0x30;
        }
        for (iVar10 = 0; iVar10 < (int)uVar11; iVar10 = iVar10 + 1) {
          *(short *)(iVar12 + iVar10 * 2 + 0x1c) =
               (short)*(undefined4 *)(*(int *)(iVar13 + 0xc) + iVar10 * 4);
        }
        *(uint *)(iVar12 + 0x10) = *(int *)(iVar13 + 4) + (uint)uVar4;
        *(ushort *)(iVar6 + 0x1c) = uVar4;
      }
      else if (cVar3 == '\x02') {
        uVar11 = (uint)*(ushort *)(iVar13 + 10);
        iVar6 = iVar12 + unaff_r5 * 2;
        uVar4 = *(ushort *)(iVar6 + 0x7c);
        if (0x2f < uVar11) {
          uVar11 = 0x30;
        }
        for (iVar10 = 0; iVar10 < (int)uVar11; iVar10 = iVar10 + 1) {
          *(short *)(iVar12 + iVar10 * 2 + 0x7c) =
               (short)*(undefined4 *)(*(int *)(iVar13 + 0xc) + iVar10 * 4);
        }
        *(uint *)(iVar12 + 0x14) = *(int *)(iVar13 + 4) + (uint)uVar4;
        *(ushort *)(iVar6 + 0x7c) = uVar4;
      }
      else if (cVar3 == '\x03') {
        uVar11 = (uint)*(ushort *)(iVar13 + 10);
        iVar6 = iVar12 + unaff_r5 * 2;
        sVar5 = *(short *)(iVar6 + 0xdc);
        if (0x2f < uVar11) {
          uVar11 = 0x30;
        }
        for (iVar10 = 0; iVar10 < (int)uVar11; iVar10 = iVar10 + 1) {
          *(short *)(iVar12 + iVar10 * 2 + 0xdc) =
               (short)*(undefined4 *)(*(int *)(iVar13 + 0xc) + iVar10 * 4);
        }
        *(short *)(iVar12 + 0x18) = (short)*(undefined4 *)(iVar13 + 4) + sVar5;
        *(short *)(iVar6 + 0xdc) = sVar5;
      }
      else if (cVar3 == '\x04') {
        iVar6 = unaff_r7[3];
        uVar11 = (uint)*(ushort *)(iVar13 + 10);
        bVar1 = *(byte *)(iVar12 + iVar6 + 0x13c);
        if (0x17 < uVar11) {
          uVar11 = 0x18;
        }
        puVar14 = (undefined1 *)(iVar12 + 0x13b);
        for (iVar10 = 0; iVar10 < (int)uVar11; iVar10 = iVar10 + 1) {
          puVar14 = puVar14 + 1;
          *puVar14 = (char)*(undefined4 *)(*(int *)(iVar13 + 0xc) + iVar10 * 4);
        }
        *(char *)(iVar12 + 0x1a) = (char)*(undefined4 *)(iVar13 + 4);
        bVar2 = *(byte *)(iVar12 + iVar6 + 0x13c);
        if ((bVar1 != bVar2) && (bVar2 != 0)) {
          iVar6 = *(int *)(unaff_r6 + 0x18);
          *unaff_r7 = iVar6;
          if (-1 < iVar6) {
            func_0x0c4349c0(unaff_r7 + 0x14,0,0x68);
            unaff_r7[0x16] = 1;
            *(undefined1 *)(unaff_r7 + 0x2c) = 0x14;
            FUN_0c187aaa(0x2c673004,*unaff_r7,unaff_r7 + 0x14);
          }
          *(byte *)(iVar12 + 0x1a) = *(char *)(iVar12 + 0x1a) + bVar1;
          *(byte *)(iVar12 + unaff_r7[3] + 0x13c) = bVar1 | *(byte *)(iVar12 + unaff_r7[3] + 0x13c);
        }
      }
      uVar8 = 6;
      uStack00000000 = *(uint *)(iVar13 + 4);
      uVar9 = 0x2c67246c;
    }
    func_0x0c06b0e8(uVar8,uVar9);
    while( true ) {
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
      unaff_r11 = *(int *)(unaff_r7[2] + 0x1c);
      unaff_r8 = unaff_r11 + unaff_r7[4] * 0x10;
      cVar3 = *(char *)(unaff_r11 + unaff_r7[5]);
      if (cVar3 == '\x01') {
        param_3 = *(int *)(unaff_r6 + 0x44);
        param_2 = unaff_r5 + 0xc;
        unaff_r4 = *(uint *)(param_3 + 0x10);
        goto LAB_0c18c9aa;
      }
      if (cVar3 == '\x02') {
        param_3 = *(int *)(unaff_r6 + 0x44);
        param_2 = unaff_r5 + 0x3c;
        unaff_r4 = *(uint *)(param_3 + 0x14);
        goto LAB_0c18c9aa;
      }
      if (cVar3 == '\x03') {
        param_3 = *(int *)(unaff_r6 + 0x44);
        param_2 = unaff_r5 + 0x6c;
        unaff_r4 = (uint)*(ushort *)(param_3 + 0x18);
        goto LAB_0c18c9aa;
      }
      if (cVar3 == '\x04') break;
      func_0x0c06b0e8(3,0x2c672427);
    }
    iVar6 = unaff_r7[3];
    uVar11 = (uint)*(byte *)(*(int *)(unaff_r6 + 0x44) + 0x1a);
  } while( true );
}


