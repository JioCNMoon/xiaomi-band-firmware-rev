// FUN_0c5cf6b4 @ 0xc5cf6b4  (thumb)

void FUN_0c5cf6b4(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint unaff_r4;
  int unaff_r6;
  uint uVar7;
  int unaff_r7;
  uint uVar8;
  int unaff_r9;
  int iVar9;
  uint unaff_r10;
  ushort *unaff_r11;
  undefined4 *puVar10;
  
  while( true ) {
    if ((param_4 << 0x1b) >> 0x1d == 2) {
      uVar8 = unaff_r4 & 0xffff;
      if (unaff_r10 != uVar8) {
        puVar10 = (undefined4 *)((int)unaff_r11 + unaff_r6 + 4);
        uVar1 = *puVar10;
        uVar3 = puVar10[1];
        uVar4 = puVar10[2];
        uVar5 = puVar10[3];
        *(undefined4 **)(unaff_r7 + 0x2c) = (undefined4 *)(unaff_r7 + 0x30);
        *(undefined4 *)(unaff_r7 + 0x30) = uVar1;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar5;
        uVar1 = puVar10[5];
        uVar3 = puVar10[6];
        uVar4 = puVar10[7];
        *(undefined4 *)(unaff_r7 + 0x40) = puVar10[4];
        *(undefined4 *)(unaff_r7 + 0x44) = uVar1;
        *(undefined4 *)(unaff_r7 + 0x48) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x4c) = uVar4;
        uVar1 = puVar10[9];
        uVar3 = puVar10[10];
        uVar4 = puVar10[0xb];
        *(undefined4 *)(unaff_r7 + 0x50) = puVar10[8];
        *(undefined4 *)(unaff_r7 + 0x54) = uVar1;
        *(undefined4 *)(unaff_r7 + 0x58) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x5c) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x60) = puVar10[0xc];
        FUN_0c130d20(6,0x2cbf4914);
        if (unaff_r10 < uVar8) {
          uVar8 = uVar8 - unaff_r10 & 0xffff;
          iVar6 = (uVar8 - 1 & 0xffff) * -0x34;
          func_0x0c4c7d80(unaff_r6 + 4 + iVar6 + (int)unaff_r11,
                          unaff_r6 + -0x30 + iVar6 + (int)unaff_r11,unaff_r9 * uVar8);
        }
        puVar10 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar1 = puVar10[1];
        uVar3 = puVar10[2];
        uVar4 = puVar10[3];
        *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 2) = *puVar10;
        *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 4) = uVar1;
        *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 6) = uVar3;
        *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 8) = uVar4;
        uVar1 = puVar10[5];
        uVar3 = puVar10[6];
        uVar4 = puVar10[7];
        *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 10) = puVar10[4];
        *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 0xc) = uVar1;
        *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 0xe) = uVar3;
        *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 0x10) = uVar4;
        uVar1 = puVar10[9];
        uVar3 = puVar10[10];
        uVar4 = puVar10[0xb];
        *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 0x12) = puVar10[8];
        *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 0x14) = uVar1;
        *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 0x16) = uVar3;
        *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 0x18) = uVar4;
        *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 0x1a) = puVar10[0xc];
        FUN_0c130d20(6,0x2cbf4938);
        param_3 = (uint)*unaff_r11;
      }
      unaff_r10 = unaff_r10 + 1 & 0xffff;
    }
    unaff_r4 = unaff_r4 + 1;
    unaff_r6 = unaff_r6 + 0x34;
    if (param_3 <= (unaff_r4 & 0xffff)) break;
    unaff_r9 = 0x34;
    param_4 = (uint)(byte)unaff_r11[unaff_r4 * 0x1a + 0x1a];
  }
  if (param_3 != 0) {
    iVar9 = 0;
    iVar6 = *(int *)(unaff_r7 + 0x24) + 0xc;
    uVar8 = 0;
    do {
      while( true ) {
        func_0x0c4c8980(0x20121fb4,0,0x20);
        FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)(iVar6 + -1),*(undefined1 *)(iVar6 + -2));
        *(uint *)(unaff_r7 + 0x2c) = uVar8 * 0x34 + *(int *)(unaff_r7 + 0x24) + 0x30;
        FUN_0c130d20(6,0x2cbf4954,0x2cbb23e4,0x2cd4170c);
        if ((*(char *)(iVar6 + -7) == '\x10') &&
           ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + 4) << 0x1e) < 0)) {
          iVar9 = iVar9 + 1;
        }
        if (iVar9 == 3) break;
        uVar8 = uVar8 + 1;
        iVar6 = iVar6 + 0x34;
        if ((uint)**(ushort **)(unaff_r7 + 0x24) <= (uVar8 & 0xffff)) goto LAB_0c5cf84c;
      }
      puVar2 = *(ushort **)(unaff_r7 + 0x24);
      iVar6 = iVar6 + 0x34;
      uVar7 = uVar8 + 1;
      *(byte *)(puVar2 + uVar8 * 0x1a + 0x1a) = (byte)puVar2[uVar8 * 0x1a + 0x1a] & 0xfd;
      uVar8 = uVar7;
    } while ((uVar7 & 0xffff) < (uint)*puVar2);
  }
LAB_0c5cf84c:
  func_0x0c4c8558(*(undefined4 *)(unaff_r7 + 0x28));
  FUN_0c130d20(6,0x2cbf48f8,0x2cbb23e4,0x2cd4170c);
  FUN_0c5cf1ec(*(undefined4 *)(unaff_r7 + 4));
  FUN_0c981584(0x430004,0,1);
  func_0x0c4c8558(*(undefined4 *)(unaff_r7 + 8));
  FUN_0c130d20(6,0x2cbf4c78,0x2cbb23e4,0x2cd414ac);
  return;
}


