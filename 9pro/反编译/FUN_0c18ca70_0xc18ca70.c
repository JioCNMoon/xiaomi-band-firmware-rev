// FUN_0c18ca70 @ 0xc18ca70  (thumb)

void FUN_0c18ca70(uint param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar11;
  uint unaff_r11;
  int in_r12;
  undefined1 *puVar12;
  uint uStack00000000;
  uint uStack00000004;
  
code_r0x0c18ca70:
  for (iVar9 = 0; iVar9 < (int)param_1; iVar9 = iVar9 + 1) {
    *(short *)(unaff_r4 + iVar9 * 2 + 0x1c) =
         (short)*(undefined4 *)(*(int *)(unaff_r8 + 0xc) + iVar9 * 4);
  }
  *(uint *)(unaff_r4 + 0x10) = *(int *)(unaff_r8 + 4) + param_3;
  *(short *)(in_r12 + 0x1c) = (short)param_3;
LAB_0c18ca82:
  uVar5 = 6;
  uVar7 = 0x2c67246c;
  uStack00000000 = *(uint *)(unaff_r8 + 4);
  uStack00000004 = unaff_r11;
LAB_0c18ca06:
  FUN_0c06b0e8(uVar5,uVar7);
  do {
    unaff_r7[4] = unaff_r7[4] + 1;
    if ((int)(uint)*(ushort *)(unaff_r7[2] + 0x18) <= unaff_r7[4]) {
      uVar5 = num_connects(0);
      *(undefined4 *)(*(int *)(unaff_r6 + 0x40) + 8) = uVar5;
      uVar5 = *(undefined4 *)(unaff_r6 + 0x2c);
      unaff_r7[5] = unaff_r6 + 0x20;
      FUN_0c47db20(unaff_r6 + 0x20,uVar5,0x194);
      FUN_0c18a204(unaff_r7[5]);
      uVar5 = *(undefined4 *)(unaff_r6 + 0x10);
      *(undefined1 *)(unaff_r7 + 0x14) = 0xb;
      iVar9 = FUN_0c187aaa(0x2c67301c,uVar5,unaff_r7 + 0x14);
      if (iVar9 < 0) {
        puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(3,0x2c67179c,0x2c6711dc,*puVar4);
      }
      update_tz_label();
      return;
    }
    unaff_r7[5] = unaff_r7[4] << 4;
    iVar11 = *(int *)(unaff_r7[2] + 0x1c);
    iVar9 = iVar11 + unaff_r7[4] * 0x10;
    cVar2 = *(char *)(iVar11 + unaff_r7[5]);
    if (cVar2 == '\x01') {
      iVar8 = *(int *)(unaff_r6 + 0x44);
      iVar6 = unaff_r5 + 0xc;
      uVar10 = *(uint *)(iVar8 + 0x10);
LAB_0c18c9aa:
      uVar10 = uVar10 - *(ushort *)(iVar8 + iVar6 * 2 + 4);
      iVar6 = unaff_r5;
      goto LAB_0c18c9b4;
    }
    if (cVar2 == '\x02') {
      iVar8 = *(int *)(unaff_r6 + 0x44);
      iVar6 = unaff_r5 + 0x3c;
      uVar10 = *(uint *)(iVar8 + 0x14);
      goto LAB_0c18c9aa;
    }
    if (cVar2 == '\x03') {
      iVar8 = *(int *)(unaff_r6 + 0x44);
      iVar6 = unaff_r5 + 0x6c;
      uVar10 = (uint)*(ushort *)(iVar8 + 0x18);
      goto LAB_0c18c9aa;
    }
    if (cVar2 == '\x04') break;
    FUN_0c06b0e8(3,0x2c672427);
  } while( true );
  iVar6 = unaff_r7[3];
  uVar10 = (uint)*(byte *)(*(int *)(unaff_r6 + 0x44) + 0x1a);
LAB_0c18c9b4:
  uStack00000000 = *(undefined4 *)(iVar9 + 4);
  FUN_0c06b0e8(6,0x2c67243b);
  if ((*(char *)(iVar11 + unaff_r7[5]) != '\x04') && (iVar6 < (int)(uint)*(ushort *)(iVar9 + 10))) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) - *(int *)(*(int *)(iVar9 + 0xc) + iVar6 * 4);
    *(undefined4 *)(*(int *)(iVar9 + 0xc) + iVar6 * 4) = 0;
  }
  if (uVar10 <= *(uint *)(iVar9 + 4)) goto LAB_0c18ca48;
  uVar5 = 4;
  uVar7 = 0x2c672451;
  uStack00000000 = *(uint *)(iVar9 + 4);
  uStack00000004 = uVar10;
  goto LAB_0c18ca06;
LAB_0c18ca48:
  iVar9 = *(int *)(unaff_r7[2] + 0x1c);
  unaff_r4 = *(int *)(unaff_r6 + 0x44);
  unaff_r7[1] = iVar9;
  unaff_r8 = iVar9 + unaff_r7[5];
  cVar2 = *(char *)(iVar9 + unaff_r7[5]);
  if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      uVar10 = (uint)*(ushort *)(unaff_r8 + 10);
      iVar9 = unaff_r4 + unaff_r5 * 2;
      uVar3 = *(ushort *)(iVar9 + 0x7c);
      unaff_r11 = (uint)uVar3;
      if (0x2f < uVar10) {
        uVar10 = 0x30;
      }
      for (iVar11 = 0; iVar11 < (int)uVar10; iVar11 = iVar11 + 1) {
        *(short *)(unaff_r4 + iVar11 * 2 + 0x7c) =
             (short)*(undefined4 *)(*(int *)(unaff_r8 + 0xc) + iVar11 * 4);
      }
      *(uint *)(unaff_r4 + 0x14) = *(int *)(unaff_r8 + 4) + unaff_r11;
      *(ushort *)(iVar9 + 0x7c) = uVar3;
    }
    else if (cVar2 == '\x03') {
      uVar10 = (uint)*(ushort *)(unaff_r8 + 10);
      iVar9 = unaff_r4 + unaff_r5 * 2;
      uVar3 = *(ushort *)(iVar9 + 0xdc);
      unaff_r11 = (uint)uVar3;
      if (0x2f < uVar10) {
        uVar10 = 0x30;
      }
      for (iVar11 = 0; iVar11 < (int)uVar10; iVar11 = iVar11 + 1) {
        *(short *)(unaff_r4 + iVar11 * 2 + 0xdc) =
             (short)*(undefined4 *)(*(int *)(unaff_r8 + 0xc) + iVar11 * 4);
      }
      *(ushort *)(unaff_r4 + 0x18) = (short)*(undefined4 *)(unaff_r8 + 4) + uVar3;
      *(ushort *)(iVar9 + 0xdc) = uVar3;
    }
    else if (cVar2 == '\x04') {
      iVar9 = unaff_r7[3];
      uVar10 = (uint)*(ushort *)(unaff_r8 + 10);
      bVar1 = *(byte *)(unaff_r4 + iVar9 + 0x13c);
      unaff_r11 = (uint)bVar1;
      if (0x17 < uVar10) {
        uVar10 = 0x18;
      }
      puVar12 = (undefined1 *)(unaff_r4 + 0x13b);
      for (iVar11 = 0; iVar11 < (int)uVar10; iVar11 = iVar11 + 1) {
        puVar12 = puVar12 + 1;
        *puVar12 = (char)*(undefined4 *)(*(int *)(unaff_r8 + 0xc) + iVar11 * 4);
      }
      *(char *)(unaff_r4 + 0x1a) = (char)*(undefined4 *)(unaff_r8 + 4);
      uVar10 = (uint)*(byte *)(unaff_r4 + iVar9 + 0x13c);
      if ((unaff_r11 != uVar10) && (uVar10 != 0)) {
        iVar9 = *(int *)(unaff_r6 + 0x18);
        *unaff_r7 = iVar9;
        if (-1 < iVar9) {
          func_0x0c4349c0(unaff_r7 + 0x14,0,0x68);
          unaff_r7[0x16] = 1;
          *(undefined1 *)(unaff_r7 + 0x2c) = 0x14;
          FUN_0c187aaa(0x2c673004,*unaff_r7,unaff_r7 + 0x14);
        }
        *(byte *)(unaff_r4 + 0x1a) = *(char *)(unaff_r4 + 0x1a) + bVar1;
        *(byte *)(unaff_r4 + unaff_r7[3] + 0x13c) =
             bVar1 | *(byte *)(unaff_r4 + unaff_r7[3] + 0x13c);
      }
    }
    else {
      unaff_r11 = 0;
    }
    goto LAB_0c18ca82;
  }
  param_1 = (uint)*(ushort *)(unaff_r8 + 10);
  in_r12 = unaff_r4 + unaff_r5 * 2;
  param_3 = (uint)*(ushort *)(in_r12 + 0x1c);
  unaff_r11 = param_3;
  if (0x2f < param_1) {
    param_1 = 0x30;
  }
  goto code_r0x0c18ca70;
}


