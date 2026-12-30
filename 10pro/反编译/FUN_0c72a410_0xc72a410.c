// FUN_0c72a410 @ 0xc72a410  (thumb)

void FUN_0c72a410(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  char cVar5;
  uint uVar6;
  byte bVar7;
  char cVar8;
  byte bVar9;
  uint unaff_r4;
  undefined1 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined2 *unaff_r9;
  uint uVar10;
  uint unaff_r11;
  int iVar11;
  
  do {
    *(char *)(unaff_r7 + 0x26) = (char)param_2;
    uVar6 = param_1;
    if (param_1 < 10) {
      uVar6 = param_1 + 0x30;
    }
    cVar5 = (char)uVar6;
    if (9 < param_1) {
      cVar5 = cVar5 + '7';
    }
    *(char *)(unaff_r7 + 0x25) = cVar5;
    bVar9 = (byte)(param_4 >> 8);
    if ((param_4 << 0x10) >> 0x1c < 10) {
      cVar5 = (bVar9 >> 4) + 0x30;
    }
    else {
      cVar5 = (bVar9 >> 4) + 0x37;
    }
    *(char *)(unaff_r7 + 0x24) = cVar5;
    iVar3 = func_0x0c4c85b0(unaff_r7 + 0x24);
    *(short *)(unaff_r7 + 0x24 + iVar3) = (short)*(undefined4 *)(unaff_r7 + 8);
    uVar6 = unaff_r11 + 0x10;
    *(char *)(unaff_r7 + 0x24 + iVar3 + 2) = (char)*(undefined4 *)(unaff_r7 + 4);
    if (unaff_r11 < uVar6) {
      *(uint *)(unaff_r7 + 0x10) = unaff_r11 + 1;
      uVar10 = unaff_r11;
      do {
        while (unaff_r4 <= uVar10) {
          iVar3 = func_0x0c4c85b0(unaff_r7 + 0x24);
          uVar10 = uVar10 + 1;
          *(undefined4 *)(unaff_r7 + 0x24 + iVar3) = uRam2cb5104c;
          if (uVar10 == uVar6) goto LAB_0c72a4d8;
        }
        bVar9 = *(byte *)(unaff_r8 + uVar10);
        bVar7 = bVar9 & 0xf;
        if (bVar9 < 0xa0) {
          cVar5 = (bVar9 >> 4) + 0x30;
        }
        else {
          cVar5 = (bVar9 >> 4) + 0x37;
        }
        if (bVar7 < 10) {
          cVar8 = bVar7 + 0x30;
        }
        else {
          cVar8 = bVar7 + 0x37;
        }
        *(char *)(unaff_r7 + 0x18) = cVar5;
        *(char *)(unaff_r7 + 0x19) = cVar8;
        *(undefined1 *)(unaff_r7 + 0x1a) = unaff_r6;
        iVar3 = func_0x0c4c85b0(unaff_r7 + 0x24);
        puVar4 = (undefined2 *)FUN_0c130c04(iVar3 + unaff_r7 + 0x24,unaff_r7 + 0x18);
        uVar10 = uVar10 + 1;
        *puVar4 = *unaff_r9;
      } while (uVar10 != uVar6);
LAB_0c72a4d8:
      iVar3 = func_0x0c4c85b0(unaff_r7 + 0x24);
      bVar9 = **(byte **)(unaff_r7 + 0x14);
      *(undefined2 *)(unaff_r7 + 0x24 + iVar3) = uRam2cb3ccd4;
      if (0x5a < bVar9 - 0x20) {
        bVar9 = 0x2e;
      }
      *(undefined1 *)(unaff_r7 + 0x24 + iVar3 + 2) = uRam2cb3ccd6;
      uVar10 = *(uint *)(unaff_r7 + 0x10);
      *(byte *)(iVar3 + unaff_r7 + 0x26) = bVar9;
      if (uVar10 < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 1);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar3 + unaff_r7 + 0x27) = bVar9;
      if (unaff_r11 + 2 < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 2);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar3 + unaff_r7 + 0x28) = bVar9;
      if (unaff_r11 + 3 < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 3);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar3 + unaff_r7 + 0x29) = bVar9;
      if (unaff_r11 + 4 < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 4);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar3 + unaff_r7 + 0x2a) = bVar9;
      if (unaff_r11 + 5 < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 5);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar3 + unaff_r7 + 0x2b) = bVar9;
      if (unaff_r11 + 6 < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 6);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar3 + unaff_r7 + 0x2c) = bVar9;
      if (unaff_r11 + 7 < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 7);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar3 + unaff_r7 + 0x2d) = bVar9;
      if (unaff_r11 + 8 < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 8);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar3 + unaff_r7 + 0x2e) = bVar9;
      if (unaff_r11 + 9 < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 9);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar3 + unaff_r7 + 0x2f) = bVar9;
      if (unaff_r11 + 10 < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 10);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar3 + unaff_r7 + 0x30) = bVar9;
      if (unaff_r11 + 0xb < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0xb);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar3 + unaff_r7 + 0x31) = bVar9;
      if (unaff_r11 + 0xc < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0xc);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar3 + unaff_r7 + 0x32) = bVar9;
      if (unaff_r11 + 0xd < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0xd);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar3 + unaff_r7 + 0x33) = bVar9;
      if (unaff_r11 + 0xe < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0xe);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar3 + unaff_r7 + 0x34) = bVar9;
      if (unaff_r4 <= unaff_r11 + 0xf) {
        *(undefined1 *)(iVar3 + unaff_r7 + 0x35) = 0x20;
        pcVar1 = pcRam2013bd64;
        *(undefined2 *)(unaff_r7 + 0x24 + iVar3 + 0x12) = 10;
        (*pcVar1)(iVar3 + 0x14);
LAB_0c72a7ca:
        FUN_0c780ca8(uRam20139778);
        return;
      }
      bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0xf);
      if (0x5a < bVar9 - 0x20) {
        bVar9 = 0x2e;
      }
      *(byte *)(iVar3 + unaff_r7 + 0x35) = bVar9;
      *(undefined2 *)(unaff_r7 + 0x24 + iVar3 + 0x12) = 10;
      (*pcRam2013bd64)(iVar3 + 0x14,unaff_r7 + 0x24);
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 0x10;
      if (unaff_r4 <= uVar6) goto LAB_0c72a7ca;
    }
    else {
      iVar11 = unaff_r7 + 0x24;
      *(undefined2 *)(iVar11 + iVar3 + 2) = uRam2cb3ccd4;
      *(undefined1 *)(iVar3 + 2 + iVar11 + 2) = uRam2cb3ccd6;
      *(undefined2 *)(iVar11 + iVar3 + 4) = 10;
      (*pcRam2013bd64)(iVar3 + 6,iVar11);
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 0x10;
    }
    *(undefined1 *)(unaff_r7 + 0x28) = unaff_r6;
    param_4 = *(int *)(unaff_r7 + 0xc) + uVar6;
    uVar10 = param_4 & 0xf;
    cVar5 = (char)uVar10;
    if (uVar10 < 10) {
      cVar5 = cVar5 + '0';
    }
    uVar2 = param_4 * 0x1000000 >> 0x1c;
    if (9 < uVar10) {
      cVar5 = cVar5 + '7';
    }
    *(char *)(unaff_r7 + 0x27) = cVar5;
    param_2 = uVar2;
    if (uVar2 < 10) {
      param_2 = uVar2 + 0x30;
    }
    param_1 = param_4 * 0x100000 >> 0x1c;
    unaff_r11 = uVar6;
    if (9 < uVar2) {
      param_2 = param_2 + 0x37;
    }
  } while( true );
}


