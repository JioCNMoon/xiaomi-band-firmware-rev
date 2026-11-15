//  @ 0xc29f6f8  (thumb)

void FUN_0c29f6f8(int param_1)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  
  func_0x0c06b0e8(6,0x2c68580b,0x2c6d1b07,0x2c6cf1f7);
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar5 = 4;
    uVar6 = 0x2c685832;
  }
  else {
    pcVar12 = *(char **)(param_1 + 0x18);
    if (*pcVar12 == '\b') {
      bVar1 = pcVar12[1];
      if (bVar1 == 0x27) {
        func_0x0c06b0e8(6,0x2c6cdacb,0x2c6cdab9,0x2c6cf1f7);
        cRam200c98fd = pcVar12[0x10];
        func_0x0c436168();
        func_0x0c06b0e8(6,0x2c6cdb08,0x2c6cdab9,0x2c6cf1f7,cRam200c98fd);
        return;
      }
      if (bVar1 < 0x28) {
        if (bVar1 == 0x14) {
          func_0x0c06b0e8(6,0x2c6cd840,0x2c6d1b07,0x2c6cf1f7);
          FUN_0c29f55c();
          return;
        }
        if (bVar1 != 0x26) {
          return;
        }
        func_0x0c06b0e8(6,0x2c6cd875,0x2c6d1b07,0x2c6cf1f7);
        func_0x0c4349c0(0x200c98fc,0,0x14);
        cRam200c98fc = pcVar12[0x10];
        if (cRam200c98fc != '\0') {
          cRam200c9906 = pcVar12[0x4d];
          bRam200c9907 = pcVar12[0x4f];
        }
        cRam200c98fd = pcVar12[0x11];
        if (cRam200c98fd != '\0') {
          cRam200c98fd = pcVar12[0x12];
        }
        iVar15 = 0;
        uRam200c990c = *(undefined4 *)(pcVar12 + 0x54);
        uVar7 = (uint)bRam200c9907;
        uVar8 = (uint)(byte)pcVar12[0x4d];
        uVar5 = uRam200c990c;
        func_0x0c06b0e8(6,0x2c6cd8ab,0x2c6d1b07,0x2c6cf1b5,cRam200c98fc,cRam200c98fd,pcVar12[0x58],
                        uVar8,uVar7,uRam200c990c);
        uVar6 = *(undefined4 *)(pcVar12 + 0x18);
        uVar10 = (uint)*(ushort *)(pcVar12 + 0x14);
        uVar11 = (uint)(byte)pcVar12[0x13];
        func_0x0c06b0e8(6,0x2c6cd937,0x2c6d1b07,0x2c6cf1b5,uVar11,uVar10,uVar6);
        uRam200c91c0 = 0;
        bRam200c91c2 = 0;
        if (((pcVar12[0x13] != '\0') && (uVar3 = *(ushort *)(pcVar12 + 0x14), uVar3 != 0)) &&
           (pbVar14 = *(byte **)(pcVar12 + 0x18), pbVar14 != (byte *)0x0)) {
          do {
            uVar10 = (uint)pbVar14[1];
            uVar11 = (uint)*pbVar14;
            func_0x0c06b0e8(6,0x2c6cd976,0x2c6d1b07,0x2c6cf1b5,uVar11,uVar10,uVar6,uVar8,uVar7,uVar5
                           );
            bVar1 = *pbVar14;
            if (bVar1 == 1) {
              uRam200c91c0 = CONCAT11(uRam200c91c0._1_1_,pbVar14[1]);
            }
            else if (bVar1 == 2) {
              uRam200c91c0 = CONCAT11(pbVar14[1],(undefined1)uRam200c91c0);
            }
            else if (bVar1 == 3) {
              bRam200c91c2 = pbVar14[1];
            }
            iVar15 = iVar15 + 1;
            pbVar14 = pbVar14 + 2;
          } while (iVar15 < (int)(uint)uVar3);
        }
        cRam200c98fe = pcVar12[0x58];
        func_0x0c4349c0(0x200c91e0,0,0x120);
        if (pcVar12[0x58] == '\0') {
          iVar15 = func_0x0c2a94e4(0x200c9238,uRam200c91e4 * 0x14);
          if (iVar15 < 0) {
            func_0x0c06b0e8(3,0x2c6cd9d1,0x2c6d1b07,0x2c6cf1b5,uVar11,uVar10,uVar6);
          }
        }
        else {
          iVar15 = func_0x0c2a94e4(*(undefined4 *)(pcVar12 + 0x60),
                                   (uint)*(ushort *)(pcVar12 + 0x5c) * 0x14);
          if (iVar15 < 0) {
            func_0x0c06b0e8(3,0x2c6cd9a8,0x2c6d1b07,0x2c6cf1b5,*(undefined2 *)(pcVar12 + 0x5c),
                            uVar10,uVar6);
          }
        }
        if (pcVar12[0x58] != '\0') {
          uVar7 = (uint)*(ushort *)(pcVar12 + 0x5c);
          puVar17 = *(undefined4 **)(pcVar12 + 0x60);
          uRam200c91e4 = uVar7;
          if (9 < uVar7) {
            uRam200c91e4 = 10;
          }
          puVar13 = puVar17;
          for (iVar15 = 0; iVar15 < (int)uVar7; iVar15 = iVar15 + 1) {
            func_0x0c06b0e8(6,0x2c6cd9ec,0x2c6d1b07,0x2c6cf1b5,*puVar13,puVar13[1],
                            *(undefined1 *)((int)puVar13 + 0xd),puVar13[2],
                            *(undefined1 *)(puVar13 + 3),uVar7);
            puVar13 = puVar13 + 5;
          }
          puVar13 = puVar17 + uVar7 * 5;
          iVar16 = 0x200c9238;
          iVar18 = 0x200c92ec;
          for (iVar15 = 0; (puVar13 = puVar13 + -5, iVar15 < (int)uVar7 && (iVar15 != 10));
              iVar15 = iVar15 + 1) {
            puVar9 = puVar13;
            iVar4 = iVar18;
            if (uVar7 < 0xb) {
              puVar9 = puVar17 + iVar15 * 5;
              iVar4 = iVar16;
            }
            func_0x0c4349f0(iVar4,puVar9,0x14);
            iVar16 = iVar16 + 0x14;
            iVar18 = iVar18 + -0x14;
          }
          FUN_0c29f640();
        }
        func_0x0c2a8ac8(0x2c68a8e1,&UNK_0c323061,0x200c98fc,0x14);
        func_0x0c2a8ac8(0x2c68a8f3,&UNK_0c323061,0x200c91b4,0x10);
      }
      else {
        if (bVar1 != 0x28) {
          return;
        }
        func_0x0c06b0e8(6,0x2c6cda1d,0x2c6d1b07,0x2c6cf1f7);
        uVar3 = *(ushort *)(pcVar12 + 0x10);
        pcVar12 = *(char **)(pcVar12 + 0x14);
        func_0x0c06b0e8(6,0x2c6cda5b,0x2c6d1b07,0x2c6cf184,(uint)uVar3,pcVar12);
        uRam200c91c0 = 0;
        bRam200c91c2 = 0;
        for (iVar15 = 0; iVar15 < (int)(uint)uVar3; iVar15 = iVar15 + 1) {
          func_0x0c06b0e8(6,0x2c6cda81,0x2c6d1b07,0x2c6cf184,iVar15,*pcVar12,pcVar12[1]);
          cVar2 = *pcVar12;
          if (cVar2 == '\x01') {
            uRam200c91c0 = CONCAT11(uRam200c91c0._1_1_,pcVar12[1]);
          }
          else if (cVar2 == '\x02') {
            uRam200c91c0 = CONCAT11(pcVar12[1],(undefined1)uRam200c91c0);
          }
          else if (cVar2 == '\x03') {
            bRam200c91c2 = pcVar12[1];
          }
          pcVar12 = pcVar12 + 2;
        }
        func_0x0c2a8ac8(0x2c68a8f3,&UNK_0c323061,0x200c91b4,0x10);
        FUN_0c29f3b0();
      }
      func_0x0c436168();
      FUN_0c29b974();
      func_0x0c3b466c(0x1f0001,0x200aa770,1);
      return;
    }
    uVar5 = 3;
    uVar6 = 0x2c68585a;
  }
  func_0x0c06b0e8(uVar5,uVar6,0x2c6d1b07,0x2c6cf1f7);
  return;
}


