// FUN_0c18c8d8 @ 0xc18c8d8  (thumb)

void FUN_0c18c8d8(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 *puVar18;
  int iStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_bc [4];
  int iStack_b8;
  int iStack_b4;
  undefined1 auStack_90 [8];
  undefined4 uStack_88;
  undefined1 uStack_30;
  
  uStack_c8 = num_connects(0);
  func_0x0c4349c0(auStack_bc,0,0x2c);
  FUN_0c187214(&uStack_c8,auStack_bc);
  iVar15 = (uint)(0x1d < iStack_b8) + iStack_b4 * 2;
  iVar11 = iVar15 - ((iStack_b4 << 1) >> 0x1f) >> 1;
  iStack_d0 = 0;
  do {
    if ((int)(uint)*(ushort *)(param_2 + 0x18) <= iStack_d0) {
      uVar5 = num_connects(0);
      *(undefined4 *)(*(int *)(param_1 + 0x40) + 8) = uVar5;
      FUN_0c47db20(param_1 + 0x20,*(undefined4 *)(param_1 + 0x2c),0x194);
      FUN_0c18a204(param_1 + 0x20);
      auStack_90[0] = 0xb;
      iVar11 = FUN_0c187aaa(0x2c67301c,*(undefined4 *)(param_1 + 0x10),auStack_90);
      if (iVar11 < 0) {
        puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(3,0x2c67179c,0x2c6711dc,*puVar6);
      }
      update_tz_label(param_1);
      return;
    }
    iVar12 = iStack_d0 * 0x10;
    iVar17 = *(int *)(param_2 + 0x1c);
    iVar16 = iVar17 + iStack_d0 * 0x10;
    cVar2 = *(char *)(iVar17 + iVar12);
    if (cVar2 == '\x01') {
      iVar9 = *(int *)(param_1 + 0x44);
      iVar7 = iVar15 + 0xc;
      uVar14 = *(uint *)(iVar9 + 0x10);
LAB_0c18c9aa:
      uVar14 = uVar14 - *(ushort *)(iVar9 + iVar7 * 2 + 4);
      iVar7 = iVar15;
LAB_0c18c9b4:
      FUN_0c06b0e8(6,0x2c67243b,0x2c6711dc,cVar2,*(undefined4 *)(iVar16 + 4));
      if ((*(char *)(iVar17 + iVar12) != '\x04') && (iVar7 < (int)(uint)*(ushort *)(iVar16 + 10))) {
        *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) - *(int *)(*(int *)(iVar16 + 0xc) + iVar7 * 4);
        *(undefined4 *)(*(int *)(iVar16 + 0xc) + iVar7 * 4) = 0;
      }
      uVar10 = *(uint *)(iVar16 + 4);
      if (uVar10 < uVar14) {
        uVar5 = 4;
        uVar3 = *(undefined1 *)(iVar17 + iVar12);
        uVar8 = 0x2c672451;
      }
      else {
        iVar16 = *(int *)(param_2 + 0x1c);
        iVar17 = *(int *)(param_1 + 0x44);
        iVar7 = iVar16 + iVar12;
        cVar2 = *(char *)(iVar16 + iVar12);
        if (cVar2 == '\x01') {
          uVar10 = (uint)*(ushort *)(iVar7 + 10);
          iVar9 = iVar17 + iVar15 * 2;
          uVar4 = *(ushort *)(iVar9 + 0x1c);
          uVar14 = (uint)uVar4;
          if (0x2f < uVar10) {
            uVar10 = 0x30;
          }
          for (iVar13 = 0; iVar13 < (int)uVar10; iVar13 = iVar13 + 1) {
            *(short *)(iVar17 + iVar13 * 2 + 0x1c) =
                 (short)*(undefined4 *)(*(int *)(iVar7 + 0xc) + iVar13 * 4);
          }
          *(uint *)(iVar17 + 0x10) = *(int *)(iVar7 + 4) + uVar14;
          *(ushort *)(iVar9 + 0x1c) = uVar4;
        }
        else if (cVar2 == '\x02') {
          uVar10 = (uint)*(ushort *)(iVar7 + 10);
          iVar9 = iVar17 + iVar15 * 2;
          uVar4 = *(ushort *)(iVar9 + 0x7c);
          uVar14 = (uint)uVar4;
          if (0x2f < uVar10) {
            uVar10 = 0x30;
          }
          for (iVar13 = 0; iVar13 < (int)uVar10; iVar13 = iVar13 + 1) {
            *(short *)(iVar17 + iVar13 * 2 + 0x7c) =
                 (short)*(undefined4 *)(*(int *)(iVar7 + 0xc) + iVar13 * 4);
          }
          *(uint *)(iVar17 + 0x14) = *(int *)(iVar7 + 4) + uVar14;
          *(ushort *)(iVar9 + 0x7c) = uVar4;
        }
        else if (cVar2 == '\x03') {
          uVar10 = (uint)*(ushort *)(iVar7 + 10);
          iVar9 = iVar17 + iVar15 * 2;
          uVar4 = *(ushort *)(iVar9 + 0xdc);
          uVar14 = (uint)uVar4;
          if (0x2f < uVar10) {
            uVar10 = 0x30;
          }
          for (iVar13 = 0; iVar13 < (int)uVar10; iVar13 = iVar13 + 1) {
            *(short *)(iVar17 + iVar13 * 2 + 0xdc) =
                 (short)*(undefined4 *)(*(int *)(iVar7 + 0xc) + iVar13 * 4);
          }
          *(ushort *)(iVar17 + 0x18) = (short)*(undefined4 *)(iVar7 + 4) + uVar4;
          *(ushort *)(iVar9 + 0xdc) = uVar4;
        }
        else if (cVar2 == '\x04') {
          uVar10 = (uint)*(ushort *)(iVar7 + 10);
          bVar1 = *(byte *)(iVar17 + iVar11 + 0x13c);
          uVar14 = (uint)bVar1;
          if (0x17 < uVar10) {
            uVar10 = 0x18;
          }
          puVar18 = (undefined1 *)(iVar17 + 0x13b);
          for (iVar9 = 0; iVar9 < (int)uVar10; iVar9 = iVar9 + 1) {
            puVar18 = puVar18 + 1;
            *puVar18 = (char)*(undefined4 *)(*(int *)(iVar7 + 0xc) + iVar9 * 4);
          }
          *(char *)(iVar17 + 0x1a) = (char)*(undefined4 *)(iVar7 + 4);
          uVar10 = (uint)*(byte *)(iVar17 + iVar11 + 0x13c);
          if ((uVar14 != uVar10) && (uVar10 != 0)) {
            iVar9 = *(int *)(param_1 + 0x18);
            if (-1 < iVar9) {
              func_0x0c4349c0(auStack_90,0,0x68);
              uStack_88 = 1;
              uStack_30 = 0x14;
              FUN_0c187aaa(0x2c673004,iVar9,auStack_90);
            }
            *(byte *)(iVar17 + 0x1a) = *(char *)(iVar17 + 0x1a) + bVar1;
            *(byte *)(iVar17 + iVar11 + 0x13c) = bVar1 | *(byte *)(iVar17 + iVar11 + 0x13c);
          }
        }
        else {
          uVar14 = 0;
        }
        uVar5 = 6;
        uVar3 = *(undefined1 *)(iVar16 + iVar12);
        uVar10 = *(uint *)(iVar7 + 4);
        uVar8 = 0x2c67246c;
      }
      FUN_0c06b0e8(uVar5,uVar8,0x2c6711dc,uVar3,uVar10,uVar14);
    }
    else {
      if (cVar2 == '\x02') {
        iVar9 = *(int *)(param_1 + 0x44);
        iVar7 = iVar15 + 0x3c;
        uVar14 = *(uint *)(iVar9 + 0x14);
        goto LAB_0c18c9aa;
      }
      if (cVar2 == '\x03') {
        iVar9 = *(int *)(param_1 + 0x44);
        iVar7 = iVar15 + 0x6c;
        uVar14 = (uint)*(ushort *)(iVar9 + 0x18);
        goto LAB_0c18c9aa;
      }
      if (cVar2 == '\x04') {
        uVar14 = (uint)*(byte *)(*(int *)(param_1 + 0x44) + 0x1a);
        iVar7 = iVar11;
        goto LAB_0c18c9b4;
      }
      FUN_0c06b0e8(3,0x2c672427,0x2c6711dc);
    }
    iStack_d0 = iStack_d0 + 1;
  } while( true );
}


