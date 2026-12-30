// FUN_0c4ac348 @ 0xc4ac348  (thumb)

undefined4 FUN_0c4ac348(char *param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined1 uStack_44;
  byte bStack_43;
  undefined2 uStack_42;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  int iStack_38;
  int iStack_34;
  undefined *puStack_30;
  undefined4 uStack_2c;
  
  if (*param_1 != '\0') {
    if (((((cRam200ea208 != '\0') || (*(int *)(param_1 + 0x20) == 0)) ||
         (*(int *)(param_1 + 0x18) == 0)) ||
        ((*(int *)(param_1 + 0x28) == 0 || (*(int *)(param_1 + 0x30) == 0)))) ||
       ((*(int *)(param_1 + 0x38) == 0 || (*(int *)(param_1 + 0x40) == 0)))) {
      return 1;
    }
    uVar3 = func_0x0c434c18();
    uVar8 = (uint)(byte)param_1[1];
    if ((5 < uVar3) || (1 < uVar8 - 1)) {
      if (uVar8 == 1) {
        iVar10 = 4;
        uVar3 = 0x100;
        iVar13 = 1;
      }
      else if (uVar8 == 2) {
        iVar10 = 1;
        uVar3 = 0x40;
        iVar13 = 2;
      }
      else {
        iVar10 = 2;
        uVar3 = 0x80;
        iVar13 = 0;
      }
      func_0x0c434c60(0x6c);
      func_0x0c4347b0(1);
      func_0x0c434838(0x6c);
      uVar1 = *(ushort *)(param_1 + 4);
      uVar2 = *(ushort *)(param_1 + 2);
      *(uint *)(param_1 + 0x24) = (uint)uVar1 * (uint)uVar2 * 2;
      uRam401f0004 = iVar13 << 1 | 1;
      if (param_1[6] != '\0') {
        uRam401f0004 = iVar13 << 1 | 9;
      }
      if (param_1[7] != '\0') {
        uRam401f0004 = uRam401f0004 | 0x10;
      }
      iVar13 = (uint)*(ushort *)(param_1 + 4) * (uint)*(ushort *)(param_1 + 2);
      uRam401f0010 = iVar13 * 2;
      if (param_1[1] == '\x02') {
        uRam401f0010 = iVar13 * 3;
      }
      else if (param_1[1] != '\0') {
        uRam401f0010 = iVar13 * 3 >> 1;
      }
      if (uRam401f0010 < 0xf0001) {
        iRam200ea204 = 0;
      }
      else {
        iRam200ea204 = uRam401f0010 - 0xf0000;
        uRam401f0010 = 0xf0000;
      }
      uRam401f0014 = *(uint *)(param_1 + 0x1c) & 0xfffff;
      uRam401f0018 = *(uint *)(param_1 + 0x1c) & 0xffffff;
      uRam401f0020 = 0;
      uRam401f0060 = 8;
      uRam401f0070 = (*(ushort *)(param_1 + 4) - 1) * 0x1000 & 0xfff000 |
                     *(ushort *)(param_1 + 2) - 1 & 0xfff;
      uVar8 = func_0x0c434c18();
      if (uVar8 < 6) {
        uRam401f0084 = 7;
      }
      else {
        uRam401f0084 = 0xf;
      }
      uRam401f0084 = uRam401f0084 | uRam401f0084 << 4;
      uRam401f1004 = 10;
      if (0 < *(int *)(param_1 + 8)) {
        uRam401f1004 = 0xe;
        uRam401f100c = *(int *)(param_1 + 8) - 1U & 0xffff;
      }
      uRam401f1010 = ((byte)param_1[0x10] & 1) << 1 | ((byte)param_1[0xc] & 3) << 2 |
                     (byte)param_1[0x14] & 1 | (iVar10 + -1) * 0x10;
      uRam401f1014 = ((byte)param_1[0x11] & 1) << 1 | ((byte)param_1[0xd] & 3) << 2 |
                     (byte)param_1[0x15] & 1;
      uRam401f1018 = ((byte)param_1[0x12] & 1) << 1 | ((byte)param_1[0xe] & 3) << 2 |
                     (byte)param_1[0x16] & 1;
      iVar13 = *(int *)(param_1 + 0x28);
      uVar8 = *(uint *)(param_1 + 0x2c);
      uRam401f1008 = ((uint)uVar1 * (uint)uVar2) / uVar3 - 1 & 0x3ffffff;
      uVar3 = func_0x0c434c18();
      puVar9 = (undefined4 *)0x401fa000;
      if (uVar3 < 6) {
        puVar9 = (undefined4 *)0x401f7000;
      }
      puVar6 = (undefined4 *)(iVar13 + -4);
      puVar11 = (undefined4 *)((uVar8 & 0xfffffffc) + (int)puVar9);
      for (; puVar11 != puVar9; puVar9 = puVar9 + 1) {
        puVar6 = puVar6 + 1;
        *puVar9 = *puVar6;
      }
      iVar13 = *(int *)(param_1 + 0x30);
      uVar8 = *(uint *)(param_1 + 0x34);
      uVar3 = func_0x0c434c18();
      puVar9 = (undefined4 *)0x401f9000;
      if (uVar3 < 6) {
        puVar9 = (undefined4 *)0x401f6000;
      }
      puVar6 = (undefined4 *)(iVar13 + -4);
      puVar11 = (undefined4 *)((uVar8 & 0xfffffffc) + (int)puVar9);
      for (; puVar11 != puVar9; puVar9 = puVar9 + 1) {
        puVar6 = puVar6 + 1;
        *puVar9 = *puVar6;
      }
      iVar13 = *(int *)(param_1 + 0x38);
      uVar8 = *(uint *)(param_1 + 0x3c);
      uVar3 = func_0x0c434c18();
      puVar9 = (undefined4 *)0x401f8000;
      if (uVar3 < 6) {
        puVar9 = (undefined4 *)0x401f5000;
      }
      puVar6 = (undefined4 *)(iVar13 + -4);
      puVar11 = (undefined4 *)((uVar8 & 0xfffffffc) + (int)puVar9);
      for (; puVar11 != puVar9; puVar9 = puVar9 + 1) {
        puVar6 = puVar6 + 1;
        *puVar9 = *puVar6;
      }
      iVar13 = *(int *)(param_1 + 0x40);
      uVar8 = *(uint *)(param_1 + 0x44);
      uVar3 = func_0x0c434c18();
      puVar9 = (undefined4 *)0x401f7000;
      if (uVar3 < 6) {
        puVar9 = (undefined4 *)0x401f4000;
      }
      puVar6 = (undefined4 *)(iVar13 + -4);
      puVar11 = (undefined4 *)((uVar8 & 0xfffffffc) + (int)puVar9);
      for (; puVar11 != puVar9; puVar9 = puVar9 + 1) {
        puVar6 = puVar6 + 1;
        *puVar9 = *puVar6;
      }
      if (*param_1 == '\0') {
        uRam401f0044 = 0xfffffff7;
      }
      else {
        uRam401f0044 = 0xfffffffb;
      }
      iVar13 = func_0x0c434708();
      if (iVar13 == 1) {
        *(undefined **)(iRame000ed08 + 0x174) = &UNK_0c52c229;
        DataSynchronizationBarrier(0xf);
      }
      else {
        FUN_0c498a40(0x4d,&UNK_0c518a25,&UNK_0c52c229);
      }
      uRame000e44d = 0xa0;
      uRame000e288 = 0x2000;
      uRame000e108 = 0x2000;
      uRam401f1000 = 1;
      uRam401f0008 = 1;
      uRam401f000c = 1;
      iVar13 = *(int *)(param_1 + 0x20);
      uVar3 = *(uint *)(param_1 + 0x24);
      if ((uVar3 & 3) != 0) {
        uVar3 = (uVar3 & 0xfffffffc) + 4;
      }
      uVar8 = uVar3 / 16000;
      if (uVar3 % 16000 != 0) {
        uVar8 = uVar8 + 1;
      }
      if (uVar8 < 0x81) {
        func_0x0c4349c0(&uStack_44,0,0x1c);
        uVar7 = 0x12;
        uStack_3c = 0x12;
        uVar4 = func_0x0c434c18();
        if (uVar4 < 6) {
          uVar7 = 2;
        }
        uVar12 = 0;
        if (uVar4 < 6) {
          uStack_3c = uVar7;
        }
        iStack_38 = 0x401fc000;
        uStack_3e = uRam200aed28;
        uStack_3d = uRam200aed28;
        bStack_43 = bStack_43 & 0xf;
        uStack_42 = 4000;
        uStack_40 = 0x202;
        uStack_3b = 0x2e;
        puStack_30 = &UNK_0c52c2cd;
        uStack_2c = 0;
        uStack_3a = 0;
        iStack_34 = iVar13;
        iVar13 = file_upload_suspend_callback(2,0);
        uStack_44 = (undefined1)iVar13;
        if (iVar13 == 0xff) {
          uVar5 = 0x2c7abd3b;
        }
        else {
          iVar14 = 0;
          iVar10 = 0x200ea210;
          iRam200aed2c = iVar13;
          for (; uVar8 != uVar12; uVar12 = uVar12 + 1) {
            if (uVar3 < iVar14 + 16000U) {
              uVar4 = uVar3 - iVar14;
            }
            else {
              uVar4 = 16000;
            }
            uStack_42 = (undefined2)(uVar4 >> 2);
            FUN_0c4aca64(iVar10,&uStack_44);
            iStack_34 = iStack_34 + uVar4;
            iVar14 = iVar14 + uVar4;
            iVar10 = iVar10 + 0x10;
          }
          iVar13 = FUN_0c4ace74(0x200ea210,&uStack_44);
          if (iVar13 == 0) {
            iVar13 = *(int *)(param_1 + 0x18);
            uVar3 = *(uint *)(param_1 + 0x1c);
            if ((uVar3 & 3) != 0) {
              uVar3 = (uVar3 & 0xfffffffc) + 4;
            }
            uVar8 = uVar3 / 16000;
            if (uVar3 % 16000 != 0) {
              uVar8 = uVar8 + 1;
            }
            if (uVar8 < 0x21) {
              func_0x0c4349c0(&uStack_44,0,0x1c);
              uStack_3e = uRam200aed28;
              uStack_3d = uRam200aed28;
              uStack_42 = 4000;
              uStack_3c = 1;
              iStack_34 = 0x401f3000;
              uStack_40 = 0x202;
              uStack_3a = 0x2f;
              iStack_38 = iVar13;
              iVar13 = file_upload_suspend_callback();
              uStack_44 = (undefined1)iVar13;
              if (iVar13 == 0xff) {
                uVar5 = 0x2c7abd89;
              }
              else {
                iVar14 = 0;
                iVar10 = 0x200ea000;
                iRam200aed24 = iVar13;
                for (uVar4 = 0; uVar8 != uVar4; uVar4 = uVar4 + 1) {
                  if (uVar3 < iVar14 + 16000U) {
                    uVar12 = uVar3 - iVar14;
                  }
                  else {
                    uVar12 = 16000;
                  }
                  uStack_42 = (undefined2)(uVar12 >> 2);
                  FUN_0c4aca64(iVar10,&uStack_44);
                  iStack_38 = iStack_38 + uVar12;
                  iVar14 = iVar14 + uVar12;
                  iVar10 = iVar10 + 0x10;
                }
                iVar13 = FUN_0c4ace74(0x200ea000,&uStack_44);
                if (iVar13 == 0) {
                  pcRam200ea200 = param_1;
                  cRam200ea208 = 1;
                  return 0;
                }
                uVar5 = 0x2c7abdb1;
              }
              func_0x0c434630(0xa90,uVar5);
            }
            return 4;
          }
          uVar5 = 0x2c7abd63;
        }
        func_0x0c434630(0xa90,uVar5);
      }
      return 3;
    }
  }
  return 2;
}


