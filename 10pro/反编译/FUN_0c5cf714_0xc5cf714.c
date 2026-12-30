// FUN_0c5cf714 @ 0xc5cf714  (thumb)

void FUN_0c5cf714(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  ushort *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint unaff_r4;
  int iVar6;
  int unaff_r6;
  uint uVar7;
  int unaff_r7;
  uint uVar8;
  undefined4 *puVar9;
  int unaff_r9;
  int iVar10;
  uint unaff_r10;
  ushort *unaff_r11;
  
  do {
    param_2 = param_2 * (param_4 - 1 & 0xffff);
    func_0x0c4c7d80(unaff_r6 + 4 + param_2 + (int)unaff_r11,
                    unaff_r6 + -0x30 + param_2 + (int)unaff_r11,unaff_r9 * param_4);
    do {
      puVar9 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar2 = puVar9[1];
      uVar3 = puVar9[2];
      uVar5 = puVar9[3];
      *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 2) = *puVar9;
      *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 4) = uVar2;
      *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 6) = uVar3;
      *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 8) = uVar5;
      uVar2 = puVar9[5];
      uVar3 = puVar9[6];
      uVar5 = puVar9[7];
      *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 10) = puVar9[4];
      *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 0xc) = uVar2;
      *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 0xe) = uVar3;
      *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 0x10) = uVar5;
      uVar2 = puVar9[9];
      uVar3 = puVar9[10];
      uVar5 = puVar9[0xb];
      *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 0x12) = puVar9[8];
      *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 0x14) = uVar2;
      *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 0x16) = uVar3;
      *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 0x18) = uVar5;
      *(undefined4 *)(unaff_r11 + unaff_r10 * 0x1a + 0x1a) = puVar9[0xc];
      FUN_0c130d20(6,0x2cbf4938);
      do {
        unaff_r10 = unaff_r10 + 1 & 0xffff;
        do {
          iVar6 = unaff_r6;
          unaff_r4 = unaff_r4 + 1;
          unaff_r6 = iVar6 + 0x34;
          if ((uint)*unaff_r11 <= (unaff_r4 & 0xffff)) {
            if (*unaff_r11 == 0) goto LAB_0c5cf84c;
            iVar10 = 0;
            iVar6 = *(int *)(unaff_r7 + 0x24) + 0xc;
            uVar8 = 0;
            goto LAB_0c5cf7a6;
          }
          unaff_r9 = 0x34;
        } while (((uint)(byte)unaff_r11[unaff_r4 * 0x1a + 0x1a] << 0x1b) >> 0x1d != 2);
        uVar8 = unaff_r4 & 0xffff;
      } while (unaff_r10 == uVar8);
      puVar9 = (undefined4 *)((int)unaff_r11 + iVar6 + 0x38);
      uVar2 = *puVar9;
      uVar3 = puVar9[1];
      uVar5 = puVar9[2];
      uVar4 = puVar9[3];
      *(undefined4 **)(unaff_r7 + 0x2c) = (undefined4 *)(unaff_r7 + 0x30);
      *(undefined4 *)(unaff_r7 + 0x30) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar4;
      uVar2 = puVar9[5];
      uVar3 = puVar9[6];
      uVar5 = puVar9[7];
      *(undefined4 *)(unaff_r7 + 0x40) = puVar9[4];
      *(undefined4 *)(unaff_r7 + 0x44) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x48) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x4c) = uVar5;
      uVar2 = puVar9[9];
      uVar3 = puVar9[10];
      uVar5 = puVar9[0xb];
      *(undefined4 *)(unaff_r7 + 0x50) = puVar9[8];
      *(undefined4 *)(unaff_r7 + 0x54) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x58) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x5c) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x60) = puVar9[0xc];
      FUN_0c130d20(6,0x2cbf4914);
    } while (uVar8 <= unaff_r10);
    param_2 = -0x34;
    param_4 = uVar8 - unaff_r10 & 0xffff;
  } while( true );
LAB_0c5cf7a6:
  func_0x0c4c8980(0x20121fb4,0,0x20);
  FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)(iVar6 + -1),*(undefined1 *)(iVar6 + -2));
  *(uint *)(unaff_r7 + 0x2c) = uVar8 * 0x34 + *(int *)(unaff_r7 + 0x24) + 0x30;
  FUN_0c130d20(6,0x2cbf4954,0x2cbb23e4,0x2cd4170c);
  if ((*(char *)(iVar6 + -7) == '\x10') &&
     ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + 4) << 0x1e) < 0)) {
    iVar10 = iVar10 + 1;
  }
  if (iVar10 == 3) {
    puVar1 = *(ushort **)(unaff_r7 + 0x24);
    iVar6 = iVar6 + 0x34;
    uVar7 = uVar8 + 1;
    *(byte *)(puVar1 + uVar8 * 0x1a + 0x1a) = (byte)puVar1[uVar8 * 0x1a + 0x1a] & 0xfd;
    uVar8 = uVar7;
    if ((uint)*puVar1 <= (uVar7 & 0xffff)) goto LAB_0c5cf84c;
    goto LAB_0c5cf7a6;
  }
  uVar8 = uVar8 + 1;
  iVar6 = iVar6 + 0x34;
  if ((uint)**(ushort **)(unaff_r7 + 0x24) <= (uVar8 & 0xffff)) {
LAB_0c5cf84c:
    func_0x0c4c8558(*(undefined4 *)(unaff_r7 + 0x28));
    FUN_0c130d20(6,0x2cbf48f8,0x2cbb23e4,0x2cd4170c);
    FUN_0c5cf1ec(*(undefined4 *)(unaff_r7 + 4));
    FUN_0c981584(0x430004,0,1);
    func_0x0c4c8558(*(undefined4 *)(unaff_r7 + 8));
    FUN_0c130d20(6,0x2cbf4c78,0x2cbb23e4,0x2cd414ac);
    return;
  }
  goto LAB_0c5cf7a6;
}


