// FUN_0cb5f438 @ 0xcb5f438  (thumb)

void FUN_0cb5f438(byte *param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  char cStack_c0;
  char cStack_bf;
  undefined1 uStack_be;
  byte abStack_b4 [144];
  
  if ((pcRam2014f4c8 == (code *)0x0) || ((uRam200f7ee8 & 1) != 0)) {
    return;
  }
  FUN_0cbb5f88(uRam2014cedc);
  if (param_2 != 0) {
    uVar8 = 0;
    pbVar9 = param_1;
    do {
      while( true ) {
        uVar7 = param_3 + uVar8;
        uVar2 = uVar7 & 0xf;
        abStack_b4[3] = (byte)uVar2;
        if (uVar2 < 10) {
          abStack_b4[3] = abStack_b4[3] + '0';
        }
        uVar3 = uVar7 * 0x1000000 >> 0x1c;
        bVar6 = (byte)(uVar7 * 0x1000000 >> 0x18);
        abStack_b4[2] = bVar6 >> 4;
        if (9 < uVar2) {
          abStack_b4[3] = abStack_b4[3] + '7';
        }
        if (uVar3 < 10) {
          abStack_b4[2] = (bVar6 >> 4) + 0x30;
        }
        bVar6 = (byte)(uVar7 * 0x100000 >> 0x18);
        if (9 < uVar3) {
          abStack_b4[2] = abStack_b4[2] + 0x37;
        }
        if (uVar7 * 0x100000 >> 0x1c < 10) {
          abStack_b4[1] = (bVar6 >> 4) + 0x30;
        }
        else {
          abStack_b4[1] = (bVar6 >> 4) + 0x37;
        }
        bVar6 = (byte)(uVar7 * 0x10000 >> 0x18);
        if (uVar7 * 0x10000 >> 0x1c < 10) {
          abStack_b4[0] = (bVar6 >> 4) + 0x30;
        }
        else {
          abStack_b4[0] = (bVar6 >> 4) + 0x37;
        }
        uVar2 = uVar8 + 0x10;
        abStack_b4[4] = 0;
        FUN_0ca4ee80(abStack_b4,0x2cd056d4);
        if (uVar8 < uVar2) break;
        FUN_0ca4ee80(abStack_b4,0x2cbe4074);
        iVar4 = func_0x0cbbb1f8(abStack_b4);
        pbVar1 = abStack_b4 + iVar4;
        pbVar1[0] = 10;
        pbVar1[1] = 0;
        (*pcRam2014f4c8)(iVar4 + 2,abStack_b4);
        pbVar9 = pbVar9 + 0x10;
        uVar8 = uVar2;
      }
      uVar7 = uVar8;
      do {
        while (uVar7 < param_2) {
          bVar6 = param_1[uVar7];
          bVar5 = bVar6 & 0xf;
          if (bVar6 < 0xa0) {
            cStack_c0 = (bVar6 >> 4) + 0x30;
          }
          else {
            cStack_c0 = (bVar6 >> 4) + 0x37;
          }
          if (bVar5 < 10) {
            cStack_bf = bVar5 + 0x30;
          }
          else {
            cStack_bf = bVar5 + 0x37;
          }
          uStack_be = 0;
          uVar7 = uVar7 + 1;
          FUN_0ca4ee80(abStack_b4,&cStack_c0);
          FUN_0ca4ee80(abStack_b4,0x2cc760fc);
          if (uVar7 == uVar2) goto LAB_0cb5f540;
        }
        uVar7 = uVar7 + 1;
        FUN_0ca4ee80(abStack_b4,0x2cbd8b08);
      } while (uVar7 != uVar2);
LAB_0cb5f540:
      FUN_0ca4ee80(abStack_b4,0x2cbe4074);
      iVar4 = func_0x0cbbb1f8(abStack_b4);
      bVar6 = *pbVar9;
      if (0x5a < bVar6 - 0x20) {
        bVar6 = 0x2e;
      }
      abStack_b4[iVar4] = bVar6;
      if (uVar8 + 1 < param_2) {
        bVar6 = pbVar9[1];
        if (0x5a < bVar6 - 0x20) {
          bVar6 = 0x2e;
        }
      }
      else {
        bVar6 = 0x20;
      }
      abStack_b4[iVar4 + 1] = bVar6;
      if (uVar8 + 2 < param_2) {
        bVar6 = pbVar9[2];
        if (0x5a < bVar6 - 0x20) {
          bVar6 = 0x2e;
        }
      }
      else {
        bVar6 = 0x20;
      }
      abStack_b4[iVar4 + 2] = bVar6;
      if (uVar8 + 3 < param_2) {
        bVar6 = pbVar9[3];
        if (0x5a < bVar6 - 0x20) {
          bVar6 = 0x2e;
        }
      }
      else {
        bVar6 = 0x20;
      }
      abStack_b4[iVar4 + 3] = bVar6;
      if (uVar8 + 4 < param_2) {
        bVar6 = pbVar9[4];
        if (0x5a < bVar6 - 0x20) {
          bVar6 = 0x2e;
        }
      }
      else {
        bVar6 = 0x20;
      }
      abStack_b4[iVar4 + 4] = bVar6;
      if (uVar8 + 5 < param_2) {
        bVar6 = pbVar9[5];
        if (0x5a < bVar6 - 0x20) {
          bVar6 = 0x2e;
        }
      }
      else {
        bVar6 = 0x20;
      }
      abStack_b4[iVar4 + 5] = bVar6;
      if (uVar8 + 6 < param_2) {
        bVar6 = pbVar9[6];
        if (0x5a < bVar6 - 0x20) {
          bVar6 = 0x2e;
        }
      }
      else {
        bVar6 = 0x20;
      }
      abStack_b4[iVar4 + 6] = bVar6;
      if (uVar8 + 7 < param_2) {
        bVar6 = pbVar9[7];
        if (0x5a < bVar6 - 0x20) {
          bVar6 = 0x2e;
        }
      }
      else {
        bVar6 = 0x20;
      }
      abStack_b4[iVar4 + 7] = bVar6;
      if (uVar8 + 8 < param_2) {
        bVar6 = pbVar9[8];
        if (0x5a < bVar6 - 0x20) {
          bVar6 = 0x2e;
        }
      }
      else {
        bVar6 = 0x20;
      }
      abStack_b4[iVar4 + 8] = bVar6;
      if (uVar8 + 9 < param_2) {
        bVar6 = pbVar9[9];
        if (0x5a < bVar6 - 0x20) {
          bVar6 = 0x2e;
        }
      }
      else {
        bVar6 = 0x20;
      }
      abStack_b4[iVar4 + 9] = bVar6;
      if (uVar8 + 10 < param_2) {
        bVar6 = pbVar9[10];
        if (0x5a < bVar6 - 0x20) {
          bVar6 = 0x2e;
        }
      }
      else {
        bVar6 = 0x20;
      }
      abStack_b4[iVar4 + 10] = bVar6;
      if (uVar8 + 0xb < param_2) {
        bVar6 = pbVar9[0xb];
        if (0x5a < bVar6 - 0x20) {
          bVar6 = 0x2e;
        }
      }
      else {
        bVar6 = 0x20;
      }
      abStack_b4[iVar4 + 0xb] = bVar6;
      if (uVar8 + 0xc < param_2) {
        bVar6 = pbVar9[0xc];
        if (0x5a < bVar6 - 0x20) {
          bVar6 = 0x2e;
        }
      }
      else {
        bVar6 = 0x20;
      }
      abStack_b4[iVar4 + 0xc] = bVar6;
      if (uVar8 + 0xd < param_2) {
        bVar6 = pbVar9[0xd];
        if (0x5a < bVar6 - 0x20) {
          bVar6 = 0x2e;
        }
      }
      else {
        bVar6 = 0x20;
      }
      abStack_b4[iVar4 + 0xd] = bVar6;
      if (uVar8 + 0xe < param_2) {
        bVar6 = pbVar9[0xe];
        if (0x5a < bVar6 - 0x20) {
          bVar6 = 0x2e;
        }
      }
      else {
        bVar6 = 0x20;
      }
      abStack_b4[iVar4 + 0xe] = bVar6;
      if (param_2 <= uVar8 + 0xf) {
        abStack_b4[iVar4 + 0xf] = 0x20;
        (abStack_b4 + iVar4 + 0x10)[0] = 10;
        (abStack_b4 + iVar4 + 0x10)[1] = 0;
        (*pcRam2014f4c8)(iVar4 + 0x12);
        break;
      }
      bVar6 = pbVar9[0xf];
      if (0x5a < bVar6 - 0x20) {
        bVar6 = 0x2e;
      }
      abStack_b4[iVar4 + 0xf] = bVar6;
      pbVar1 = abStack_b4 + iVar4 + 0x10;
      pbVar1[0] = 10;
      pbVar1[1] = 0;
      (*pcRam2014f4c8)(iVar4 + 0x12,abStack_b4);
      pbVar9 = pbVar9 + 0x10;
      uVar8 = uVar2;
    } while (uVar2 < param_2);
  }
  FUN_0cbb5fa0(uRam2014cedc);
  return;
}


