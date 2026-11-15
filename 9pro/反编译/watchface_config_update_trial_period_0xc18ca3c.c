// watchface_config_update_trial_period @ 0xc18ca3c  (thumb)

void watchface_config_update_trial_period(undefined4 param_1,undefined4 param_2)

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
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int iVar13;
  undefined1 *puVar14;
  
code_r0x0c18ca3c:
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
    iVar13 = *(int *)(unaff_r7[2] + 0x1c);
    iVar7 = iVar13 + unaff_r7[4] * 0x10;
    cVar3 = *(char *)(iVar13 + unaff_r7[5]);
    if (cVar3 == '\x01') {
      iVar11 = *(int *)(unaff_r6 + 0x44);
      iVar9 = unaff_r5 + 0xc;
      uVar12 = *(uint *)(iVar11 + 0x10);
LAB_0c18c9aa:
      uVar12 = uVar12 - *(ushort *)(iVar11 + iVar9 * 2 + 4);
      iVar9 = unaff_r5;
    }
    else {
      if (cVar3 == '\x02') {
        iVar11 = *(int *)(unaff_r6 + 0x44);
        iVar9 = unaff_r5 + 0x3c;
        uVar12 = *(uint *)(iVar11 + 0x14);
        goto LAB_0c18c9aa;
      }
      if (cVar3 == '\x03') {
        iVar11 = *(int *)(unaff_r6 + 0x44);
        iVar9 = unaff_r5 + 0x6c;
        uVar12 = (uint)*(ushort *)(iVar11 + 0x18);
        goto LAB_0c18c9aa;
      }
      if (cVar3 != '\x04') break;
      iVar9 = unaff_r7[3];
      uVar12 = (uint)*(byte *)(*(int *)(unaff_r6 + 0x44) + 0x1a);
    }
    func_0x0c06b0e8(6,0x2c67243b);
    if ((*(char *)(iVar13 + unaff_r7[5]) != '\x04') && (iVar9 < (int)(uint)*(ushort *)(iVar7 + 10)))
    {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) - *(int *)(*(int *)(iVar7 + 0xc) + iVar9 * 4);
      *(undefined4 *)(*(int *)(iVar7 + 0xc) + iVar9 * 4) = 0;
    }
    if (*(uint *)(iVar7 + 4) < uVar12) {
      uVar6 = 4;
      uVar10 = 0x2c672451;
    }
    else {
      iVar7 = *(int *)(unaff_r7[2] + 0x1c);
      iVar13 = *(int *)(unaff_r6 + 0x44);
      unaff_r7[1] = iVar7;
      iVar9 = iVar7 + unaff_r7[5];
      cVar3 = *(char *)(iVar7 + unaff_r7[5]);
      if (cVar3 == '\x01') {
        uVar12 = (uint)*(ushort *)(iVar9 + 10);
        iVar7 = iVar13 + unaff_r5 * 2;
        uVar4 = *(ushort *)(iVar7 + 0x1c);
        if (0x2f < uVar12) {
          uVar12 = 0x30;
        }
        for (iVar11 = 0; iVar11 < (int)uVar12; iVar11 = iVar11 + 1) {
          *(short *)(iVar13 + iVar11 * 2 + 0x1c) =
               (short)*(undefined4 *)(*(int *)(iVar9 + 0xc) + iVar11 * 4);
        }
        *(uint *)(iVar13 + 0x10) = *(int *)(iVar9 + 4) + (uint)uVar4;
        *(ushort *)(iVar7 + 0x1c) = uVar4;
      }
      else if (cVar3 == '\x02') {
        uVar12 = (uint)*(ushort *)(iVar9 + 10);
        iVar7 = iVar13 + unaff_r5 * 2;
        uVar4 = *(ushort *)(iVar7 + 0x7c);
        if (0x2f < uVar12) {
          uVar12 = 0x30;
        }
        for (iVar11 = 0; iVar11 < (int)uVar12; iVar11 = iVar11 + 1) {
          *(short *)(iVar13 + iVar11 * 2 + 0x7c) =
               (short)*(undefined4 *)(*(int *)(iVar9 + 0xc) + iVar11 * 4);
        }
        *(uint *)(iVar13 + 0x14) = *(int *)(iVar9 + 4) + (uint)uVar4;
        *(ushort *)(iVar7 + 0x7c) = uVar4;
      }
      else if (cVar3 == '\x03') {
        uVar12 = (uint)*(ushort *)(iVar9 + 10);
        iVar7 = iVar13 + unaff_r5 * 2;
        sVar5 = *(short *)(iVar7 + 0xdc);
        if (0x2f < uVar12) {
          uVar12 = 0x30;
        }
        for (iVar11 = 0; iVar11 < (int)uVar12; iVar11 = iVar11 + 1) {
          *(short *)(iVar13 + iVar11 * 2 + 0xdc) =
               (short)*(undefined4 *)(*(int *)(iVar9 + 0xc) + iVar11 * 4);
        }
        *(short *)(iVar13 + 0x18) = (short)*(undefined4 *)(iVar9 + 4) + sVar5;
        *(short *)(iVar7 + 0xdc) = sVar5;
      }
      else if (cVar3 == '\x04') {
        iVar7 = unaff_r7[3];
        uVar12 = (uint)*(ushort *)(iVar9 + 10);
        bVar1 = *(byte *)(iVar13 + iVar7 + 0x13c);
        if (0x17 < uVar12) {
          uVar12 = 0x18;
        }
        puVar14 = (undefined1 *)(iVar13 + 0x13b);
        for (iVar11 = 0; iVar11 < (int)uVar12; iVar11 = iVar11 + 1) {
          puVar14 = puVar14 + 1;
          *puVar14 = (char)*(undefined4 *)(*(int *)(iVar9 + 0xc) + iVar11 * 4);
        }
        *(char *)(iVar13 + 0x1a) = (char)*(undefined4 *)(iVar9 + 4);
        bVar2 = *(byte *)(iVar13 + iVar7 + 0x13c);
        if ((bVar1 != bVar2) && (bVar2 != 0)) {
          iVar7 = *(int *)(unaff_r6 + 0x18);
          *unaff_r7 = iVar7;
          if (-1 < iVar7) {
            func_0x0c4349c0(unaff_r7 + 0x14,0,0x68);
            unaff_r7[0x16] = 1;
            *(undefined1 *)(unaff_r7 + 0x2c) = 0x14;
            FUN_0c187aaa(0x2c673004,*unaff_r7,unaff_r7 + 0x14);
          }
          *(byte *)(iVar13 + 0x1a) = *(char *)(iVar13 + 0x1a) + bVar1;
          *(byte *)(iVar13 + unaff_r7[3] + 0x13c) = bVar1 | *(byte *)(iVar13 + unaff_r7[3] + 0x13c);
        }
      }
      uVar6 = 6;
      uVar10 = 0x2c67246c;
    }
    func_0x0c06b0e8(uVar6,uVar10);
  } while( true );
  param_1 = 3;
  param_2 = 0x2c672427;
  goto code_r0x0c18ca3c;
}


