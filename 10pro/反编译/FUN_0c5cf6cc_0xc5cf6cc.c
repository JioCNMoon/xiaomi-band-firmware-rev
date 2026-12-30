// FUN_0c5cf6cc @ 0xc5cf6cc  (thumb)

void FUN_0c5cf6cc(void)

{
  undefined4 uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint unaff_r4;
  uint uVar8;
  int unaff_r6;
  uint uVar9;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  ushort *unaff_r11;
  ushort *in_r12;
  undefined4 *puVar10;
  undefined4 *in_lr;
  uint uStack00000000;
  uint uStack00000004;
  
  do {
    puVar10 = (undefined4 *)((int)in_r12 + unaff_r6);
    uVar1 = *puVar10;
    uVar3 = puVar10[1];
    uVar4 = puVar10[2];
    uVar5 = puVar10[3];
    *(undefined4 **)(unaff_r7 + 0x2c) = in_lr;
    *in_lr = uVar1;
    in_lr[1] = uVar3;
    in_lr[2] = uVar4;
    in_lr[3] = uVar5;
    uVar1 = puVar10[5];
    uVar3 = puVar10[6];
    uVar4 = puVar10[7];
    in_lr[4] = puVar10[4];
    in_lr[5] = uVar1;
    in_lr[6] = uVar3;
    in_lr[7] = uVar4;
    uVar1 = puVar10[9];
    uVar3 = puVar10[10];
    uVar4 = puVar10[0xb];
    in_lr[8] = puVar10[8];
    in_lr[9] = uVar1;
    in_lr[10] = uVar3;
    in_lr[0xb] = uVar4;
    in_lr[0xc] = puVar10[0xc];
    uStack00000000 = unaff_r4;
    uStack00000004 = unaff_r10;
    FUN_0c130d20(6,0x2cbf4914);
    if (unaff_r10 < unaff_r8) {
      uVar6 = unaff_r8 - unaff_r10 & 0xffff;
      iVar7 = (uVar6 - 1 & 0xffff) * -0x34;
      func_0x0c4c7d80(unaff_r6 + 4 + iVar7 + (int)unaff_r11,
                      unaff_r6 + -0x30 + iVar7 + (int)unaff_r11,unaff_r9 * uVar6);
      uStack00000000 = ((unaff_r8 - unaff_r10) - 1 & 0xffff) + 2;
    }
    else {
      uStack00000000 = 1;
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
    do {
      unaff_r10 = unaff_r10 + 1 & 0xffff;
      do {
        unaff_r4 = unaff_r4 + 1;
        unaff_r6 = unaff_r6 + 0x34;
        if ((uint)*unaff_r11 <= (unaff_r4 & 0xffff)) {
          if (*unaff_r11 == 0) goto FUN_0c5cf368;
          iVar7 = 0;
          uVar8 = *(int *)(unaff_r7 + 0x24) + 0xc;
          uVar6 = 0;
          goto LAB_0c5cf7a6;
        }
        unaff_r9 = 0x34;
      } while (((uint)(byte)unaff_r11[unaff_r4 * 0x1a + 0x1a] << 0x1b) >> 0x1d != 2);
      unaff_r8 = unaff_r4 & 0xffff;
    } while (unaff_r10 == unaff_r8);
    in_r12 = unaff_r11 + 2;
    in_lr = (undefined4 *)(unaff_r7 + 0x30);
  } while( true );
LAB_0c5cf7a6:
  func_0x0c4c8980(0x20121fb4,0,0x20);
  uStack00000004 = (uint)*(byte *)(uVar8 - 4);
  uStack00000000 = (uint)*(byte *)(uVar8 - 3);
  FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)(uVar8 - 1),*(undefined1 *)(uVar8 - 2));
  *(uint *)(unaff_r7 + 0x2c) = uVar6 * 0x34 + *(int *)(unaff_r7 + 0x24) + 0x30;
  uStack00000000 = 0x20121fb4;
  uStack00000004 = uVar8;
  FUN_0c130d20(6,0x2cbf4954,0x2cbb23e4,0x2cd4170c);
  if ((*(char *)(uVar8 - 7) == '\x10') &&
     ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + 4) << 0x1e) < 0)) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 == 3) {
    puVar2 = *(ushort **)(unaff_r7 + 0x24);
    uVar8 = uVar8 + 0x34;
    uVar9 = uVar6 + 1;
    *(byte *)(puVar2 + uVar6 * 0x1a + 0x1a) = (byte)puVar2[uVar6 * 0x1a + 0x1a] & 0xfd;
    uVar6 = uVar9;
    if ((uint)*puVar2 <= (uVar9 & 0xffff)) goto FUN_0c5cf368;
    goto LAB_0c5cf7a6;
  }
  uVar6 = uVar6 + 1;
  uVar8 = uVar8 + 0x34;
  if ((uint)**(ushort **)(unaff_r7 + 0x24) <= (uVar6 & 0xffff)) {
FUN_0c5cf368:
    uStack00000000 = func_0x0c4c8558(*(undefined4 *)(unaff_r7 + 0x28));
    FUN_0c130d20(6,0x2cbf48f8,0x2cbb23e4,0x2cd4170c);
    FUN_0c5cf1ec(*(undefined4 *)(unaff_r7 + 4));
    FUN_0c981584(0x430004,0,1);
    uStack00000000 = func_0x0c4c8558(*(undefined4 *)(unaff_r7 + 8));
    FUN_0c130d20(6,0x2cbf4c78,0x2cbb23e4,0x2cd414ac);
    return;
  }
  goto LAB_0c5cf7a6;
}


