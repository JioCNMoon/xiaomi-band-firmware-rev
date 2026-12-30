// FUN_0c72a398 @ 0xc72a398  (thumb)

void FUN_0c72a398(byte *param_1,uint param_2,int param_3)

{
  char *pcVar1;
  undefined2 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  byte *pbStack_c4;
  char cStack_c0;
  char cStack_bf;
  undefined1 uStack_be;
  char acStack_b4 [144];
  
  if ((pcRam2013bd64 == (code *)0x0) || ((uRam200e1c0c & 1) != 0)) {
    return;
  }
  FUN_0c780c98(uRam20139778);
  cVar3 = cRam2cb345fe;
  uVar2 = uRam2cb345fc;
  if (param_2 != 0) {
    uVar11 = 0;
    pbStack_c4 = param_1;
    do {
      while( true ) {
        acStack_b4[4] = 0;
        uVar10 = param_3 + uVar11;
        uVar4 = uVar10 & 0xf;
        acStack_b4[3] = (char)uVar4;
        if (uVar4 < 10) {
          acStack_b4[3] = acStack_b4[3] + '0';
        }
        uVar5 = uVar10 * 0x1000000 >> 0x1c;
        bVar9 = (byte)(uVar10 * 0x1000000 >> 0x18);
        acStack_b4[2] = bVar9 >> 4;
        if (9 < uVar4) {
          acStack_b4[3] = acStack_b4[3] + '7';
        }
        if (uVar5 < 10) {
          acStack_b4[2] = (bVar9 >> 4) + 0x30;
        }
        bVar9 = (byte)(uVar10 * 0x100000 >> 0x18);
        if (9 < uVar5) {
          acStack_b4[2] = acStack_b4[2] + 0x37;
        }
        if (uVar10 * 0x100000 >> 0x1c < 10) {
          acStack_b4[1] = (bVar9 >> 4) + 0x30;
        }
        else {
          acStack_b4[1] = (bVar9 >> 4) + 0x37;
        }
        bVar9 = (byte)(uVar10 * 0x10000 >> 0x18);
        if (uVar10 * 0x10000 >> 0x1c < 10) {
          acStack_b4[0] = (bVar9 >> 4) + 0x30;
        }
        else {
          acStack_b4[0] = (bVar9 >> 4) + 0x37;
        }
        iVar6 = func_0x0c4c85b0(acStack_b4);
        *(undefined2 *)(acStack_b4 + iVar6) = uVar2;
        uVar4 = uVar11 + 0x10;
        acStack_b4[iVar6 + 2] = cVar3;
        if (uVar11 < uVar4) break;
        *(undefined2 *)(acStack_b4 + iVar6 + 2) = uRam2cb3ccd4;
        acStack_b4[iVar6 + 4] = cRam2cb3ccd6;
        pcVar1 = acStack_b4 + iVar6 + 4;
        pcVar1[0] = '\n';
        pcVar1[1] = '\0';
        (*pcRam2013bd64)(iVar6 + 6,acStack_b4);
        pbStack_c4 = pbStack_c4 + 0x10;
        uVar11 = uVar4;
      }
      uVar10 = uVar11;
      do {
        while (uVar10 < param_2) {
          bVar9 = param_1[uVar10];
          bVar8 = bVar9 & 0xf;
          if (bVar9 < 0xa0) {
            cStack_c0 = (bVar9 >> 4) + 0x30;
          }
          else {
            cStack_c0 = (bVar9 >> 4) + 0x37;
          }
          if (bVar8 < 10) {
            cStack_bf = bVar8 + 0x30;
          }
          else {
            cStack_bf = bVar8 + 0x37;
          }
          uStack_be = 0;
          iVar6 = func_0x0c4c85b0(acStack_b4);
          puVar7 = (undefined2 *)FUN_0c130c04(acStack_b4 + iVar6,&cStack_c0);
          uVar10 = uVar10 + 1;
          *puVar7 = uRam2cc124d0;
          if (uVar10 == uVar4) goto LAB_0c72a4d8;
        }
        iVar6 = func_0x0c4c85b0(acStack_b4);
        uVar10 = uVar10 + 1;
        *(undefined4 *)(acStack_b4 + iVar6) = uRam2cb5104c;
      } while (uVar10 != uVar4);
LAB_0c72a4d8:
      iVar6 = func_0x0c4c85b0(acStack_b4);
      bVar9 = *pbStack_c4;
      *(undefined2 *)(acStack_b4 + iVar6) = uRam2cb3ccd4;
      if (0x5a < bVar9 - 0x20) {
        bVar9 = 0x2e;
      }
      acStack_b4[iVar6 + 2] = cRam2cb3ccd6;
      acStack_b4[iVar6 + 2] = bVar9;
      if (uVar11 + 1 < param_2) {
        bVar9 = pbStack_c4[1];
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      acStack_b4[iVar6 + 3] = bVar9;
      if (uVar11 + 2 < param_2) {
        bVar9 = pbStack_c4[2];
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      acStack_b4[iVar6 + 4] = bVar9;
      if (uVar11 + 3 < param_2) {
        bVar9 = pbStack_c4[3];
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      acStack_b4[iVar6 + 5] = bVar9;
      if (uVar11 + 4 < param_2) {
        bVar9 = pbStack_c4[4];
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      acStack_b4[iVar6 + 6] = bVar9;
      if (uVar11 + 5 < param_2) {
        bVar9 = pbStack_c4[5];
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      acStack_b4[iVar6 + 7] = bVar9;
      if (uVar11 + 6 < param_2) {
        bVar9 = pbStack_c4[6];
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      acStack_b4[iVar6 + 8] = bVar9;
      if (uVar11 + 7 < param_2) {
        bVar9 = pbStack_c4[7];
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      acStack_b4[iVar6 + 9] = bVar9;
      if (uVar11 + 8 < param_2) {
        bVar9 = pbStack_c4[8];
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      acStack_b4[iVar6 + 10] = bVar9;
      if (uVar11 + 9 < param_2) {
        bVar9 = pbStack_c4[9];
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      acStack_b4[iVar6 + 0xb] = bVar9;
      if (uVar11 + 10 < param_2) {
        bVar9 = pbStack_c4[10];
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      acStack_b4[iVar6 + 0xc] = bVar9;
      if (uVar11 + 0xb < param_2) {
        bVar9 = pbStack_c4[0xb];
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      acStack_b4[iVar6 + 0xd] = bVar9;
      if (uVar11 + 0xc < param_2) {
        bVar9 = pbStack_c4[0xc];
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      acStack_b4[iVar6 + 0xe] = bVar9;
      if (uVar11 + 0xd < param_2) {
        bVar9 = pbStack_c4[0xd];
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      acStack_b4[iVar6 + 0xf] = bVar9;
      if (uVar11 + 0xe < param_2) {
        bVar9 = pbStack_c4[0xe];
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      acStack_b4[iVar6 + 0x10] = bVar9;
      if (param_2 <= uVar11 + 0xf) {
        acStack_b4[iVar6 + 0x11] = ' ';
        (acStack_b4 + iVar6 + 0x12)[0] = '\n';
        (acStack_b4 + iVar6 + 0x12)[1] = '\0';
        (*pcRam2013bd64)(iVar6 + 0x14);
        break;
      }
      bVar9 = pbStack_c4[0xf];
      if (0x5a < bVar9 - 0x20) {
        bVar9 = 0x2e;
      }
      acStack_b4[iVar6 + 0x11] = bVar9;
      pcVar1 = acStack_b4 + iVar6 + 0x12;
      pcVar1[0] = '\n';
      pcVar1[1] = '\0';
      (*pcRam2013bd64)(iVar6 + 0x14,acStack_b4);
      pbStack_c4 = pbStack_c4 + 0x10;
      uVar11 = uVar4;
    } while (uVar4 < param_2);
  }
  FUN_0c780ca8(uRam20139778);
  return;
}


