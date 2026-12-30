// FUN_0c72a8a4 @ 0xc72a8a4  (thumb)

void FUN_0c72a8a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  char cVar6;
  byte bVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  uint unaff_r4;
  undefined1 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined2 *unaff_r9;
  uint uVar11;
  uint unaff_r11;
  int in_r12;
  
  do {
    (*(code *)*param_4)(param_1 + 6,in_r12);
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 0x10;
    uVar11 = unaff_r11;
    while( true ) {
      *(undefined1 *)(unaff_r7 + 0x28) = unaff_r6;
      uVar10 = *(int *)(unaff_r7 + 0xc) + uVar11;
      uVar2 = uVar10 & 0xf;
      cVar6 = (char)uVar2;
      if (uVar2 < 10) {
        cVar6 = cVar6 + '0';
      }
      uVar3 = uVar10 * 0x1000000 >> 0x1c;
      bVar9 = (byte)(uVar10 * 0x1000000 >> 0x18);
      bVar7 = bVar9 >> 4;
      if (9 < uVar2) {
        cVar6 = cVar6 + '7';
      }
      *(char *)(unaff_r7 + 0x27) = cVar6;
      if (uVar3 < 10) {
        bVar7 = (bVar9 >> 4) + 0x30;
      }
      bVar9 = (byte)(uVar10 * 0x100000 >> 0x18);
      if (9 < uVar3) {
        bVar7 = bVar7 + 0x37;
      }
      *(byte *)(unaff_r7 + 0x26) = bVar7;
      if (uVar10 * 0x100000 >> 0x1c < 10) {
        cVar6 = (bVar9 >> 4) + 0x30;
      }
      else {
        cVar6 = (bVar9 >> 4) + 0x37;
      }
      *(char *)(unaff_r7 + 0x25) = cVar6;
      bVar9 = (byte)(uVar10 * 0x10000 >> 0x18);
      if (uVar10 * 0x10000 >> 0x1c < 10) {
        cVar6 = (bVar9 >> 4) + 0x30;
      }
      else {
        cVar6 = (bVar9 >> 4) + 0x37;
      }
      *(char *)(unaff_r7 + 0x24) = cVar6;
      param_1 = func_0x0c4c85b0(unaff_r7 + 0x24);
      *(short *)(unaff_r7 + 0x24 + param_1) = (short)*(undefined4 *)(unaff_r7 + 8);
      unaff_r11 = uVar11 + 0x10;
      *(char *)(unaff_r7 + 0x24 + param_1 + 2) = (char)*(undefined4 *)(unaff_r7 + 4);
      if (unaff_r11 <= uVar11) break;
      *(uint *)(unaff_r7 + 0x10) = uVar11 + 1;
      uVar2 = uVar11;
      do {
        while (uVar2 < unaff_r4) {
          bVar9 = *(byte *)(unaff_r8 + uVar2);
          bVar7 = bVar9 & 0xf;
          if (bVar9 < 0xa0) {
            cVar6 = (bVar9 >> 4) + 0x30;
          }
          else {
            cVar6 = (bVar9 >> 4) + 0x37;
          }
          if (bVar7 < 10) {
            cVar8 = bVar7 + 0x30;
          }
          else {
            cVar8 = bVar7 + 0x37;
          }
          *(char *)(unaff_r7 + 0x18) = cVar6;
          *(char *)(unaff_r7 + 0x19) = cVar8;
          *(undefined1 *)(unaff_r7 + 0x1a) = unaff_r6;
          iVar5 = func_0x0c4c85b0(unaff_r7 + 0x24);
          puVar4 = (undefined2 *)FUN_0c130c04(iVar5 + unaff_r7 + 0x24,unaff_r7 + 0x18);
          uVar2 = uVar2 + 1;
          *puVar4 = *unaff_r9;
          if (uVar2 == unaff_r11) goto LAB_0c72a4d8;
        }
        iVar5 = func_0x0c4c85b0(unaff_r7 + 0x24);
        uVar2 = uVar2 + 1;
        *(undefined4 *)(unaff_r7 + 0x24 + iVar5) = uRam2cb5104c;
      } while (uVar2 != unaff_r11);
LAB_0c72a4d8:
      iVar5 = func_0x0c4c85b0(unaff_r7 + 0x24);
      bVar9 = **(byte **)(unaff_r7 + 0x14);
      *(undefined2 *)(unaff_r7 + 0x24 + iVar5) = uRam2cb3ccd4;
      if (0x5a < bVar9 - 0x20) {
        bVar9 = 0x2e;
      }
      *(undefined1 *)(unaff_r7 + 0x24 + iVar5 + 2) = uRam2cb3ccd6;
      uVar2 = *(uint *)(unaff_r7 + 0x10);
      *(byte *)(iVar5 + unaff_r7 + 0x26) = bVar9;
      if (uVar2 < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 1);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar5 + unaff_r7 + 0x27) = bVar9;
      if (uVar11 + 2 < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 2);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar5 + unaff_r7 + 0x28) = bVar9;
      if (uVar11 + 3 < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 3);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar5 + unaff_r7 + 0x29) = bVar9;
      if (uVar11 + 4 < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 4);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar5 + unaff_r7 + 0x2a) = bVar9;
      if (uVar11 + 5 < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 5);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar5 + unaff_r7 + 0x2b) = bVar9;
      if (uVar11 + 6 < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 6);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar5 + unaff_r7 + 0x2c) = bVar9;
      if (uVar11 + 7 < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 7);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar5 + unaff_r7 + 0x2d) = bVar9;
      if (uVar11 + 8 < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 8);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar5 + unaff_r7 + 0x2e) = bVar9;
      if (uVar11 + 9 < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 9);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar5 + unaff_r7 + 0x2f) = bVar9;
      if (uVar11 + 10 < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 10);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar5 + unaff_r7 + 0x30) = bVar9;
      if (uVar11 + 0xb < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0xb);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar5 + unaff_r7 + 0x31) = bVar9;
      if (uVar11 + 0xc < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0xc);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar5 + unaff_r7 + 0x32) = bVar9;
      if (uVar11 + 0xd < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0xd);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar5 + unaff_r7 + 0x33) = bVar9;
      if (uVar11 + 0xe < unaff_r4) {
        bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0xe);
        if (0x5a < bVar9 - 0x20) {
          bVar9 = 0x2e;
        }
      }
      else {
        bVar9 = 0x20;
      }
      *(byte *)(iVar5 + unaff_r7 + 0x34) = bVar9;
      if (unaff_r4 <= uVar11 + 0xf) {
        *(undefined1 *)(iVar5 + unaff_r7 + 0x35) = 0x20;
        pcVar1 = pcRam2013bd64;
        *(undefined2 *)(unaff_r7 + 0x24 + iVar5 + 0x12) = 10;
        (*pcVar1)(iVar5 + 0x14);
        goto LAB_0c72a7ca;
      }
      bVar9 = *(byte *)(*(int *)(unaff_r7 + 0x14) + 0xf);
      if (0x5a < bVar9 - 0x20) {
        bVar9 = 0x2e;
      }
      *(byte *)(iVar5 + unaff_r7 + 0x35) = bVar9;
      *(undefined2 *)(unaff_r7 + 0x24 + iVar5 + 0x12) = 10;
      (*pcRam2013bd64)(iVar5 + 0x14,unaff_r7 + 0x24);
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 0x10;
      uVar11 = unaff_r11;
      if (unaff_r4 <= unaff_r11) {
LAB_0c72a7ca:
        FUN_0c780ca8(uRam20139778);
        return;
      }
    }
    in_r12 = unaff_r7 + 0x24;
    *(undefined2 *)(in_r12 + param_1 + 2) = uRam2cb3ccd4;
    *(undefined1 *)(param_1 + 2 + in_r12 + 2) = uRam2cb3ccd6;
    *(undefined2 *)(in_r12 + param_1 + 4) = 10;
    param_4 = (undefined4 *)0x2013bd64;
  } while( true );
}


