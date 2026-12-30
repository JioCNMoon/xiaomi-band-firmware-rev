// FUN_0c80673c @ 0xc80673c  (thumb)

undefined4 FUN_0c80673c(undefined4 param_1,uint param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  uint *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  uint unaff_r4;
  uint unaff_r5;
  byte *unaff_r6;
  uint *unaff_r7;
  byte *unaff_r8;
  byte *unaff_r9;
  uint *unaff_r10;
  
code_r0x0c80673c:
  uVar11 = param_3 >> 1;
  uVar2 = (undefined1)unaff_r5;
  if (param_3 >> 1 < param_2) goto LAB_0c806576;
  unaff_r7[2] = unaff_r4;
LAB_0c80651c:
  uVar11 = uVar11 - param_2;
  if (0xffffffef < uVar11) goto LAB_0c806576;
  if (uVar11 < 0xb) {
    *(char *)(unaff_r7 + 0xd) = (char)uVar11 * '\x02';
    puVar9 = (undefined1 *)((int)unaff_r7 + 0x35);
    if (uVar11 == 0) {
      *puVar9 = uVar2;
      bVar1 = (byte)unaff_r7[7];
      goto joined_r0x0c80679e;
    }
  }
  else {
    uVar8 = uVar11 + 0x10 & 0xfffffff0;
    *unaff_r7 = param_2;
    unaff_r7[1] = uVar8;
    puVar9 = (undefined1 *)FUN_0c689664(uVar8);
    unaff_r7[0xe] = uVar11;
    unaff_r7[0xf] = (uint)puVar9;
    param_2 = *unaff_r7;
    unaff_r7[0xd] = unaff_r7[1] | 1;
  }
  iVar4 = func_0x0c4c7d80(puVar9,unaff_r7[2] + param_2,uVar11);
  *(undefined1 *)(iVar4 + uVar11) = uVar2;
  bVar1 = (byte)unaff_r7[7];
joined_r0x0c80679e:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
  }
  uVar11 = unaff_r7[0xe];
  uVar8 = unaff_r7[0xf];
  *unaff_r10 = unaff_r7[0xd];
  unaff_r10[1] = uVar11;
  unaff_r10[2] = uVar8;
  uVar11 = (uint)(byte)unaff_r7[7];
  if ((int)(uVar11 << 0x1f) < 0) {
    uVar8 = unaff_r7[8];
    if (uVar8 != 0) goto LAB_0c80656a;
  }
  else {
    uVar8 = (uint)(byte)((byte)unaff_r7[7] >> 1);
    if (uVar8 != 0) goto LAB_0c80659e;
  }
  FUN_0c85475c(3,0x2cc9a120,0x2cc9a0d4,0x4a);
  *(undefined2 *)(unaff_r7 + 4) = 0;
LAB_0c806626:
  if ((int)((uint)(byte)unaff_r7[7] << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
  }
  bVar1 = (byte)unaff_r7[4];
LAB_0c806632:
  if ((bVar1 & 1) == 0) goto LAB_0c80647a;
  bVar1 = *unaff_r8;
  uVar11 = unaff_r7[5];
  bVar3 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    if (uVar11 == bVar1 >> 1) {
      uVar11 = unaff_r7[6];
      pbVar7 = unaff_r8 + 1;
      goto LAB_0c8064a4;
    }
  }
  else if (uVar11 == *(uint *)(unaff_r8 + 4)) goto LAB_0c806494;
  uVar11 = unaff_r7[6];
  do {
    FUN_0c688864(uVar11,unaff_r7[4] & 0xfffffffe);
    uVar8 = unaff_r4;
LAB_0c8064bc:
    do {
      unaff_r4 = uVar8 - 0xc;
      if (unaff_r9 == *(byte **)unaff_r7[3]) {
        return 0;
      }
      bVar1 = *unaff_r6;
      unaff_r9 = (byte *)(uVar8 - 0xd);
      if ((int)((uint)*(byte *)(uVar8 - 0xd) << 0x1f) < 0) {
        uVar11 = *(uint *)(uVar8 - 9);
      }
      else {
        uVar11 = (uint)(*(byte *)(uVar8 - 0xd) >> 1);
      }
      if (uVar11 != 0) {
        unaff_r10 = unaff_r7 + 7;
        unaff_r7[7] = unaff_r5;
        unaff_r7[8] = unaff_r5;
        unaff_r7[9] = unaff_r5;
        if ((bVar1 & 1) == 0) goto LAB_0c80657a;
        uVar11 = *(uint *)(unaff_r6 + 4);
        if (uVar11 == 0) goto LAB_0c8064f0;
        goto LAB_0c806588;
      }
      if ((bVar1 & 1) == 0) {
        uVar11 = (uint)(*unaff_r6 >> 1);
      }
      else {
        uVar11 = *(uint *)(unaff_r6 + 4);
      }
      if (uVar11 != 0) {
        FUN_0c859980(unaff_r7 + 4);
        bVar1 = (byte)unaff_r7[4];
        goto LAB_0c806632;
      }
      *(undefined2 *)(unaff_r7 + 4) = 0;
LAB_0c80647a:
      uVar11 = (uint)(byte)((byte)unaff_r7[4] >> 1);
      uVar8 = unaff_r4;
      if (-1 < (int)((uint)*unaff_r8 << 0x1f)) goto LAB_0c806654;
    } while (uVar11 != *(uint *)(unaff_r8 + 4));
    bVar3 = 0;
LAB_0c806494:
    pbVar7 = *(byte **)(unaff_r8 + 8);
    if (bVar3 == 0) goto LAB_0c806660;
    uVar11 = unaff_r7[6];
LAB_0c8064a4:
    iVar4 = FUN_0c130b48(uVar11,pbVar7);
    if (iVar4 == 0) {
      FUN_0c688864(uVar11,unaff_r7[4] & 0xfffffffe);
      return 1;
    }
  } while( true );
LAB_0c806588:
  FUN_0c15daf8(unaff_r10);
  uVar11 = (uint)(byte)unaff_r7[7];
  if (-1 < (int)(uVar11 << 0x1f)) goto code_r0x0c806598;
  uVar8 = unaff_r7[8];
LAB_0c80656a:
  unaff_r10 = (uint *)(uVar8 + 1);
  if (unaff_r10 < (uint *)0xfffffff0) goto LAB_0c8065a2;
LAB_0c806576:
  while( true ) {
    heapcheck();
LAB_0c80657a:
    uVar11 = (uint)(*unaff_r6 >> 1);
    if (uVar11 != 0) break;
LAB_0c8064f0:
    iVar4 = FUN_0c15d7d4(unaff_r9,0x2f,0xffffffff);
    if (iVar4 == -1) {
      FUN_0c85475c(3,0x2cc9a0ec,0x2cc9a0d4,0x45);
      *(short *)(unaff_r7 + 4) = (short)uVar11;
      goto LAB_0c806626;
    }
    param_2 = iVar4 + 1;
    if (-1 < (int)((uint)*(byte *)(unaff_r4 - 1) << 0x1f)) {
      param_3 = (uint)*unaff_r9;
      goto code_r0x0c80673c;
    }
    uVar11 = *(uint *)(unaff_r4 + 3);
    if (param_2 <= uVar11) {
      unaff_r7[2] = *(uint *)(unaff_r4 + 7);
      goto LAB_0c80651c;
    }
  }
  goto LAB_0c806588;
code_r0x0c806598:
  uVar8 = (uint)(byte)((byte)unaff_r7[7] >> 1);
LAB_0c80659e:
  unaff_r10 = (uint *)(uVar8 + 1);
LAB_0c8065a2:
  if (unaff_r10 < (uint *)0xb) {
    unaff_r7[0xd] = unaff_r5;
    unaff_r7[0xe] = unaff_r5;
    unaff_r7[0xf] = unaff_r5;
    *(byte *)(unaff_r7 + 0xd) = (byte)unaff_r7[0xd] & 1 | (byte)(((uint)unaff_r10 & 0x7f) << 1);
    uVar10 = 0;
  }
  else {
    uVar11 = uVar8 + 0x11 & 0xfffffff0;
    unaff_r7[1] = uVar8;
    unaff_r7[2] = uVar11;
    uVar10 = FUN_0c689664(uVar11);
    unaff_r7[0xd] = unaff_r7[2] | 1;
    uVar8 = unaff_r7[1];
    uVar11 = (uint)(byte)unaff_r7[7];
    unaff_r7[0xe] = (uint)unaff_r10;
    unaff_r7[0xf] = uVar10;
  }
  if (-1 < (int)((uint)(byte)unaff_r7[0xd] << 0x1f)) {
    uVar10 = (int)unaff_r7 + 0x35;
  }
  if ((int)(uVar11 << 0x1f) < 0) {
    uVar11 = unaff_r7[9];
  }
  else {
    uVar11 = (int)unaff_r7 + 0x1d;
  }
  if (uVar8 != 0) {
    unaff_r7[2] = uVar8;
    uVar10 = func_0x0c4c7d80(uVar10,uVar11);
    uVar8 = unaff_r7[2];
  }
  *(undefined1 *)(uVar10 + uVar8) = 0x23;
  *(undefined1 *)(uVar10 + (int)unaff_r10) = uVar2;
  if ((int)((uint)*(byte *)(unaff_r4 - 1) << 0x1f) < 0) {
    uVar8 = *(uint *)(unaff_r4 + 3);
    uVar11 = *(uint *)(unaff_r4 + 7);
  }
  else {
    uVar8 = (uint)(*unaff_r9 >> 1);
    uVar11 = unaff_r4;
  }
  puVar5 = (uint *)FUN_0c15d1c0(unaff_r7 + 0xd,uVar11,uVar8);
  uVar11 = puVar5[1];
  uVar8 = puVar5[2];
  unaff_r7[10] = *puVar5;
  unaff_r7[0xb] = uVar11;
  unaff_r7[0xc] = uVar8;
  puVar5[1] = unaff_r5;
  puVar5[2] = unaff_r5;
  *puVar5 = unaff_r5;
  FUN_0c859980(unaff_r7 + 4,unaff_r7 + 10);
  if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
    bVar1 = (byte)unaff_r7[0xd];
  }
  else {
    bVar1 = (byte)unaff_r7[0xd];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xf],unaff_r7[0xd] & 0xfffffffe);
  }
  goto LAB_0c806626;
LAB_0c806654:
  if (uVar11 == *unaff_r8 >> 1) {
    pbVar7 = unaff_r8 + 1;
LAB_0c806660:
    if (uVar11 == 0) {
      return 1;
    }
    puVar5 = unaff_r7 + 4;
    pbVar6 = pbVar7 + -1;
    while( true ) {
      puVar5 = (uint *)((int)puVar5 + 1);
      pbVar6 = pbVar6 + 1;
      uVar8 = unaff_r4;
      if (*(byte *)puVar5 != *pbVar6) break;
      if (pbVar7 + (uVar11 - (int)pbVar6) + -1 == (byte *)0x0) {
        return 1;
      }
    }
  }
  goto LAB_0c8064bc;
}


