// FUN_0c510c4c @ 0xc510c4c  (thumb)

undefined4 FUN_0c510c4c(undefined4 param_1,uint param_2)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint unaff_r4;
  uint unaff_r5;
  byte *unaff_r6;
  uint *unaff_r7;
  byte *unaff_r8;
  byte *unaff_r9;
  uint *puVar12;
  uint *unaff_r11;
  
code_r0x0c510c4c:
  uVar7 = param_2 >> 1;
  uVar2 = (undefined1)unaff_r5;
  if (uVar7 != 0) goto LAB_0c510a9a;
LAB_0c510c52:
  FUN_0ca4ef40(3,0,0x2cc25b10,0x2cc25ac4);
  *(undefined2 *)(unaff_r7 + 4) = 0;
LAB_0c510b22:
  if ((int)((uint)(byte)unaff_r7[7] << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
  }
  bVar1 = (byte)unaff_r7[4];
LAB_0c510b2e:
  if ((bVar1 & 1) == 0) goto LAB_0c510976;
  bVar1 = *unaff_r8;
  uVar7 = unaff_r7[5];
  bVar3 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    if (uVar7 == bVar1 >> 1) {
      uVar7 = unaff_r7[6];
      pbVar6 = unaff_r8 + 1;
      goto LAB_0c5109a0;
    }
  }
  else if (uVar7 == *(uint *)(unaff_r8 + 4)) goto LAB_0c510990;
  uVar7 = unaff_r7[6];
  do {
    FUN_0c9c1eac(uVar7,unaff_r7[4] & 0xfffffffe);
    uVar11 = unaff_r4;
LAB_0c5109b8:
    do {
      unaff_r4 = uVar11 - 0xc;
      if (unaff_r9 == *(byte **)unaff_r7[3]) {
        return 0;
      }
      bVar1 = *unaff_r6;
      unaff_r9 = (byte *)(uVar11 - 0xd);
      if ((int)((uint)*(byte *)(uVar11 - 0xd) << 0x1f) < 0) {
        uVar7 = *(uint *)(uVar11 - 9);
      }
      else {
        uVar7 = (uint)(*(byte *)(uVar11 - 0xd) >> 1);
      }
      if (uVar7 != 0) {
        puVar12 = unaff_r7 + 7;
        unaff_r7[7] = unaff_r5;
        unaff_r7[8] = unaff_r5;
        unaff_r7[9] = unaff_r5;
        if ((bVar1 & 1) == 0) goto LAB_0c510a76;
        uVar7 = *(uint *)(unaff_r6 + 4);
        if (uVar7 != 0) goto LAB_0c510a84;
        goto LAB_0c5109ec;
      }
      if ((bVar1 & 1) == 0) {
        uVar7 = (uint)(*unaff_r6 >> 1);
      }
      else {
        uVar7 = *(uint *)(unaff_r6 + 4);
      }
      if (uVar7 != 0) {
        FUN_0c530dd4(unaff_r7 + 4);
        bVar1 = (byte)unaff_r7[4];
        goto LAB_0c510b2e;
      }
      *(undefined2 *)(unaff_r7 + 4) = 0;
LAB_0c510976:
      uVar7 = (uint)(byte)((byte)unaff_r7[4] >> 1);
      uVar11 = unaff_r4;
      if (-1 < (int)((uint)*unaff_r8 << 0x1f)) goto LAB_0c510b50;
    } while (uVar7 != *(uint *)(unaff_r8 + 4));
    bVar3 = 0;
LAB_0c510990:
    pbVar6 = *(byte **)(unaff_r8 + 8);
    if (bVar3 == 0) goto LAB_0c510b5c;
    uVar7 = unaff_r7[6];
LAB_0c5109a0:
    iVar4 = FUN_0ca4ed90(uVar7,pbVar6);
    if (iVar4 == 0) {
      FUN_0c9c1eac(uVar7,unaff_r7[4] & 0xfffffffe);
      return 1;
    }
  } while( true );
LAB_0c5109ec:
  iVar4 = FUN_0c9c2bd0(unaff_r9,0x2f,0xffffffff);
  if (iVar4 == -1) {
    FUN_0ca4ef40(3,0,0x2cc25adc,0x2cc25ac4);
    *(short *)(unaff_r7 + 4) = (short)uVar7;
  }
  else {
    uVar7 = iVar4 + 1;
    if ((int)((uint)*(byte *)(uVar11 - 0xd) << 0x1f) < 0) {
      uVar9 = *(uint *)(uVar11 - 9);
      if (uVar9 < uVar7) goto LAB_0c510a72;
      unaff_r7[2] = *(uint *)(uVar11 - 5);
    }
    else {
      uVar9 = (uint)(*unaff_r9 >> 1);
      if (*unaff_r9 >> 1 < uVar7) goto LAB_0c510a72;
      unaff_r7[2] = unaff_r4;
    }
    uVar9 = uVar9 - uVar7;
    if (0xffffffef < uVar9) goto LAB_0c510a72;
    if (uVar9 < 0xb) {
      *(char *)(unaff_r7 + 0xd) = (char)uVar9 * '\x02';
      puVar10 = (undefined1 *)((int)unaff_r7 + 0x35);
      if (uVar9 != 0) goto LAB_0c510c8a;
      *puVar10 = uVar2;
      bVar1 = (byte)unaff_r7[7];
    }
    else {
      uVar8 = uVar9 + 0x10 & 0xfffffff0;
      *unaff_r7 = uVar7;
      unaff_r7[1] = uVar8;
      puVar10 = (undefined1 *)FUN_0c9c1e5c(uVar8);
      unaff_r7[0xe] = uVar9;
      unaff_r7[0xf] = (uint)puVar10;
      uVar7 = *unaff_r7;
      unaff_r7[0xd] = unaff_r7[1] | 1;
LAB_0c510c8a:
      iVar4 = func_0x0c595c58(puVar10,unaff_r7[2] + uVar7,uVar9);
      *(undefined1 *)(iVar4 + uVar9) = uVar2;
      bVar1 = (byte)unaff_r7[7];
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c9c1eac(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
    }
    unaff_r11 = unaff_r7 + 0xd;
    uVar7 = unaff_r7[0xe];
    uVar9 = unaff_r7[0xf];
    *puVar12 = *unaff_r11;
    puVar12[1] = uVar7;
    puVar12[2] = uVar9;
    param_2 = (uint)(byte)unaff_r7[7];
    if (-1 < (int)(param_2 << 0x1f)) goto code_r0x0c510c4c;
    uVar7 = unaff_r7[8];
    if (uVar7 == 0) goto LAB_0c510c52;
    while( true ) {
      puVar12 = (uint *)(uVar7 + 1);
      if (puVar12 < (uint *)0xfffffff0) {
        unaff_r11 = unaff_r7 + 0xd;
        goto LAB_0c510a9e;
      }
LAB_0c510a72:
      FUN_0ca47fd4();
LAB_0c510a76:
      uVar7 = (uint)(*unaff_r6 >> 1);
      if (uVar7 == 0) goto LAB_0c5109ec;
LAB_0c510a84:
      FUN_0c9c2ef4(puVar12);
      param_2 = (uint)(byte)unaff_r7[7];
      if (-1 < (int)(param_2 << 0x1f)) break;
      uVar7 = unaff_r7[8];
    }
    uVar7 = (uint)(byte)((byte)unaff_r7[7] >> 1);
    unaff_r11 = unaff_r7 + 0xd;
LAB_0c510a9a:
    puVar12 = (uint *)(uVar7 + 1);
LAB_0c510a9e:
    if (puVar12 < (uint *)0xb) {
      *unaff_r11 = unaff_r5;
      unaff_r11[1] = unaff_r5;
      unaff_r11[2] = unaff_r5;
      *(byte *)(unaff_r7 + 0xd) = (byte)unaff_r7[0xd] & 1 | (byte)(((uint)puVar12 & 0x7f) << 1);
      uVar11 = 0;
    }
    else {
      uVar11 = uVar7 + 0x11 & 0xfffffff0;
      unaff_r7[1] = uVar7;
      unaff_r7[2] = uVar11;
      uVar11 = FUN_0c9c1e5c(uVar11);
      unaff_r7[0xd] = unaff_r7[2] | 1;
      uVar7 = unaff_r7[1];
      param_2 = (uint)(byte)unaff_r7[7];
      unaff_r7[0xe] = (uint)puVar12;
      unaff_r7[0xf] = uVar11;
    }
    if (-1 < (int)((uint)(byte)unaff_r7[0xd] << 0x1f)) {
      uVar11 = (int)unaff_r7 + 0x35;
    }
    if ((int)(param_2 << 0x1f) < 0) {
      uVar9 = unaff_r7[9];
    }
    else {
      uVar9 = (int)unaff_r7 + 0x1d;
    }
    if (uVar7 != 0) {
      unaff_r7[2] = uVar7;
      uVar11 = func_0x0c595c58(uVar11,uVar9);
      uVar7 = unaff_r7[2];
    }
    *(undefined1 *)(uVar11 + uVar7) = 0x23;
    *(undefined1 *)(uVar11 + (int)puVar12) = uVar2;
    if ((int)((uint)*(byte *)(unaff_r4 - 1) << 0x1f) < 0) {
      uVar11 = *(uint *)(unaff_r4 + 3);
      uVar7 = *(uint *)(unaff_r4 + 7);
    }
    else {
      uVar11 = (uint)(*unaff_r9 >> 1);
      uVar7 = unaff_r4;
    }
    puVar12 = (uint *)FUN_0c9c25bc(unaff_r11,uVar7,uVar11);
    uVar7 = puVar12[1];
    uVar11 = puVar12[2];
    unaff_r7[10] = *puVar12;
    unaff_r7[0xb] = uVar7;
    unaff_r7[0xc] = uVar11;
    puVar12[1] = unaff_r5;
    puVar12[2] = unaff_r5;
    *puVar12 = unaff_r5;
    FUN_0c530dd4(unaff_r7 + 4,unaff_r7 + 10);
    if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
      FUN_0c9c1eac(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
      bVar1 = (byte)unaff_r7[0xd];
    }
    else {
      bVar1 = (byte)unaff_r7[0xd];
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c9c1eac(unaff_r7[0xf],unaff_r7[0xd] & 0xfffffffe);
    }
  }
  goto LAB_0c510b22;
LAB_0c510b50:
  if (uVar7 == *unaff_r8 >> 1) {
    pbVar6 = unaff_r8 + 1;
LAB_0c510b5c:
    if (uVar7 == 0) {
      return 1;
    }
    puVar12 = unaff_r7 + 4;
    pbVar5 = pbVar6 + -1;
    while( true ) {
      puVar12 = (uint *)((int)puVar12 + 1);
      pbVar5 = pbVar5 + 1;
      uVar11 = unaff_r4;
      if (*(byte *)puVar12 != *pbVar5) break;
      if (pbVar6 + (uVar7 - (int)pbVar5) + -1 == (byte *)0x0) {
        return 1;
      }
    }
  }
  goto LAB_0c5109b8;
}


