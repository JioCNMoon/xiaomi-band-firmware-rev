// FUN_0c80f108 @ 0xc80f108  (thumb)

void FUN_0c80f108(undefined4 param_1,byte *param_2,undefined4 param_3,undefined1 param_4)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint *unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  uint *puVar13;
  byte *pbVar14;
  uint *unaff_r8;
  undefined1 *puVar15;
  uint *unaff_r9;
  uint *unaff_r10;
  uint *puVar16;
  uint *unaff_r11;
  bool bVar17;
  
code_r0x0c80f108:
  *(undefined1 *)(unaff_r7 + 0x24) = param_4;
  func_0x0c4c7d80(unaff_r7 + 0x25,param_2,param_3);
  *(undefined1 *)(unaff_r7 + 0x2a) = 0;
  iVar3 = FUN_0c15da8c();
  if (iVar3 != 0) {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f)) goto LAB_0c80efac;
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
    goto LAB_0c80efac;
  }
  unaff_r5 = (uint *)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f);
  if ((int)unaff_r5 < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
  }
  uVar7 = unaff_r8[-2];
  uVar9 = unaff_r8[-1];
  *unaff_r11 = unaff_r8[-3];
  unaff_r11[1] = uVar7;
  unaff_r11[2] = uVar9;
  uVar7 = unaff_r4[1];
  uVar9 = unaff_r4[2];
  unaff_r8[-3] = *unaff_r4;
  unaff_r8[-2] = uVar7;
  unaff_r8[-1] = uVar9;
  uVar7 = unaff_r11[1];
  uVar9 = unaff_r11[2];
  *unaff_r4 = *unaff_r11;
  unaff_r4[1] = uVar7;
  unaff_r4[2] = uVar9;
  puVar4 = unaff_r8;
  unaff_r8 = unaff_r9;
  while( true ) {
    bVar17 = unaff_r4 == unaff_r8;
    unaff_r6 = unaff_r6 + 3;
    unaff_r8 = puVar4 + 3;
    if (bVar17) {
      iVar3 = *(int *)(unaff_r7 + 4);
      puVar4 = *(uint **)(unaff_r7 + 0x10);
      if (*(uint **)(unaff_r7 + 0x10) != unaff_r4) goto LAB_0c80efc2;
      goto LAB_0c80f16e;
    }
    if ((int)((uint)(byte)*puVar4 << 0x1f) < 0) {
      uVar7 = puVar4[1];
      if (uVar7 < 6) goto LAB_0c80ef8c;
      pbVar14 = (byte *)puVar4[2];
    }
    else {
      uVar7 = (uint)(byte)((byte)*unaff_r6 >> 1);
      if ((byte)*unaff_r6 < 0xc) goto LAB_0c80ef8c;
      pbVar14 = (byte *)((int)puVar4 + 1);
    }
    *(undefined1 *)(unaff_r7 + 0x24) = 10;
    func_0x0c4c7d80(unaff_r7 + 0x25,pbVar14 + (uVar7 - 5),5);
    *(undefined1 *)(unaff_r7 + 0x2a) = 0;
    iVar3 = FUN_0c15da8c();
    if (iVar3 != 0) break;
    puVar4 = unaff_r8;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
  }
LAB_0c80ef8c:
  unaff_r5 = (uint *)((int)unaff_r4 + -0xb);
  unaff_r4 = unaff_r4 + -3;
  unaff_r9 = unaff_r8;
  unaff_r10 = unaff_r6;
  if (unaff_r4 != unaff_r6) {
    do {
      if ((int)((uint)*(byte *)((int)unaff_r5 + -1) << 0x1f) < 0) {
        uVar7 = *(uint *)((int)unaff_r5 + 3);
        if (5 < uVar7) goto LAB_0c80f1ce;
      }
      else {
        uVar7 = (uint)(byte)((byte)*unaff_r4 >> 1);
        puVar4 = unaff_r5;
        if (0xb < (byte)*unaff_r4) goto LAB_0c80f100;
      }
LAB_0c80efac:
      unaff_r4 = unaff_r4 + -3;
      unaff_r5 = unaff_r5 + -3;
      if (unaff_r4 == unaff_r6) break;
    } while( true );
  }
  unaff_r4 = unaff_r10;
  puVar4 = *(uint **)(unaff_r7 + 0x10);
  iVar3 = *(int *)(unaff_r7 + 4);
  if (puVar4 != unaff_r4) goto LAB_0c80efc2;
LAB_0c80f16e:
  puVar4 = *(uint **)(unaff_r7 + 0xc);
  if (unaff_r4 != puVar4) goto LAB_0c80efdc;
  goto LAB_0c80f176;
LAB_0c80f1ce:
  puVar4 = *(uint **)((int)unaff_r5 + 7);
LAB_0c80f100:
  param_4 = 10;
  param_2 = (byte *)((uVar7 - 5) + (int)puVar4);
  param_3 = 5;
  goto code_r0x0c80f108;
  while (puVar4 = puVar2, puVar2 != unaff_r4) {
LAB_0c80efc2:
    puVar2 = puVar4 + -3;
    if ((int)((uint)(byte)*puVar2 << 0x1f) < 0) {
      FUN_0c688864(puVar4[-1],*puVar2 & 0xfffffffe);
      puVar4 = puVar2;
      if (puVar2 == unaff_r4) break;
      goto LAB_0c80efc2;
    }
  }
  puVar4 = *(uint **)(unaff_r7 + 0xc);
  *(uint **)(unaff_r7 + 0x10) = unaff_r4;
  if (unaff_r4 == puVar4) {
LAB_0c80f176:
    iVar10 = 0;
  }
  else {
LAB_0c80efdc:
    iVar10 = (0x1f - LZCOUNT(((int)unaff_r4 - (int)puVar4 >> 2) * -0x55555555)) * 2;
  }
  FUN_0c80c260(puVar4,unaff_r4,iVar10,1);
  if (-1 < (int)((uint)*(byte *)(iVar3 + 0x3c) << 0x1f)) {
    uVar7 = (uint)(*(byte *)(iVar3 + 0x3c) >> 1);
    if (uVar7 == 0) goto LAB_0c80f00e;
    puVar4 = (uint *)(uVar7 + 1);
LAB_0c80f328:
    if (puVar4 < (uint *)0xb) {
      puVar15 = (undefined1 *)0x0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      *(char *)(unaff_r7 + 0x18) = (char)(((uint)puVar4 & 0x7f) << 1);
    }
    else {
      uVar9 = uVar7 + 0x11 & 0xfffffff0;
      *(uint *)(unaff_r7 + 4) = uVar7;
      puVar15 = (undefined1 *)FUN_0c689664(uVar9);
      *(uint *)(unaff_r7 + 0x18) = uVar9 | 1;
      *(uint **)(unaff_r7 + 0x1c) = puVar4;
      uVar7 = *(uint *)(unaff_r7 + 4);
      *(undefined1 **)(unaff_r7 + 0x20) = puVar15;
    }
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f)) {
      puVar15 = (undefined1 *)(unaff_r7 + 0x19);
    }
    *puVar15 = 0x2d;
    if ((int)((uint)*(byte *)(iVar3 + 0x3c) << 0x1f) < 0) {
      iVar10 = *(int *)(iVar3 + 0x44);
    }
    else {
      iVar10 = iVar3 + 0x3d;
    }
    func_0x0c4c7d80(puVar15 + 1,iVar10,uVar7);
    puVar15[(int)puVar4] = 0;
LAB_0c80f01a:
    unaff_r6 = (uint *)(unaff_r7 + 0x18);
    puVar2 = (uint *)FUN_0c15cf50(unaff_r6,0);
    puVar4 = (uint *)0x0;
    uVar7 = puVar2[1];
    uVar9 = puVar2[2];
    *unaff_r11 = *puVar2;
    unaff_r11[1] = uVar7;
    unaff_r11[2] = uVar9;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
    }
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0x30) << 0x1f)) {
      uVar6 = *(undefined4 *)(iVar3 + 0x34);
      uVar8 = *(undefined4 *)(iVar3 + 0x38);
      *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(iVar3 + 0x30);
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar8;
      goto LAB_0c80f064;
    }
    unaff_r5 = *(uint **)(iVar3 + 0x34);
    uVar6 = *(undefined4 *)(iVar3 + 0x38);
    if (unaff_r5 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x30) = (char)((int)unaff_r5 << 1);
      iVar10 = unaff_r7 + 0x31;
    }
    else {
      if ((uint *)0xffffffef < unaff_r5) goto LAB_0c80f440;
      iVar10 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x30) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x34) = unaff_r5;
      *(int *)(unaff_r7 + 0x38) = iVar10;
    }
    func_0x0c4c7d80(iVar10,uVar6,(byte *)((int)unaff_r5 + 1));
LAB_0c80f064:
    puVar4 = *(uint **)(iVar3 + 0x10);
    *(undefined1 *)(unaff_r7 + 0x45) = 0;
    uVar6 = uRam2cb46ba0;
    iVar10 = *(int *)(iVar3 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x41) = uRam2cb46ba4;
    uVar7 = iVar10 - (int)puVar4;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0x10;
    *(undefined4 *)(unaff_r7 + 0x3d) = uVar6;
    if (uVar7 < 0x24) {
      if (puVar4 == (uint *)0x0) {
        uVar7 = ((int)uVar7 >> 2) * 0x55555556;
        if (uVar7 < 3) {
          uVar7 = 3;
        }
        iVar10 = uVar7 * 0xc;
        goto LAB_0c80f274;
      }
      unaff_r5 = *(uint **)(iVar3 + 0x14);
      if (puVar4 == unaff_r5) goto LAB_0c80f25e;
      goto LAB_0c80f246;
    }
    unaff_r5 = *(uint **)(iVar3 + 0x14);
    uVar7 = (int)unaff_r5 - (int)puVar4;
    if (uVar7 < 0x24) {
      puVar13 = (uint *)((int)unaff_r11 + uVar7);
      puVar2 = unaff_r11;
      if (uVar7 != 0) {
        do {
          unaff_r11 = puVar2 + 3;
          FUN_0c15daf8(puVar4,puVar2);
          puVar4 = puVar4 + 3;
          puVar2 = unaff_r11;
        } while (puVar13 != unaff_r11);
        unaff_r5 = *(uint **)(iVar3 + 0x14);
      }
      puVar4 = puVar13 + 3;
      if (unaff_r5 != (uint *)0x0) {
        pbVar14 = (byte *)((int)unaff_r5 + 1);
        goto LAB_0c80f0d8;
      }
      pbVar14 = (byte *)0x1;
      while( true ) {
        bVar17 = (uint *)(unaff_r7 + 0x48) == puVar4;
        unaff_r5 = unaff_r5 + 3;
        puVar4 = puVar4 + 3;
        pbVar14 = pbVar14 + 0xc;
        if (bVar17) break;
LAB_0c80f0d8:
        if ((int)((uint)(byte)puVar4[-3] << 0x1f) < 0) {
          uVar9 = puVar4[-2];
          uVar7 = puVar4[-1];
          if (uVar9 < 0xb) {
            *(byte *)unaff_r5 = (byte)(uVar9 << 1);
            pbVar5 = pbVar14;
          }
          else {
            *(uint *)(unaff_r7 + 4) = uVar7;
            if (0xffffffef < uVar9) goto LAB_0c80f440;
            unaff_r11 = (uint *)(uVar9 + 0x10 & 0xfffffff0);
            pbVar5 = (byte *)FUN_0c689664(unaff_r11);
            *(byte **)(pbVar14 + 7) = pbVar5;
            uVar7 = *(uint *)(unaff_r7 + 4);
            *unaff_r5 = (uint)unaff_r11 | 1;
            *(uint *)(pbVar14 + 3) = uVar9;
          }
          func_0x0c4c7d80(pbVar5,uVar7,uVar9 + 1);
        }
        else {
          uVar9 = puVar4[-1];
          uVar7 = puVar4[-2];
          *(uint *)(pbVar14 + -1) = puVar4[-3];
          *(uint *)(pbVar14 + 3) = uVar7;
          *(uint *)(pbVar14 + 7) = uVar9;
        }
      }
    }
    else {
      unaff_r5 = puVar4 + 9;
      do {
        puVar2 = puVar4 + 3;
        FUN_0c15daf8(puVar4,unaff_r11);
        unaff_r11 = unaff_r11 + 3;
        puVar4 = puVar2;
      } while (puVar2 != unaff_r5);
      puVar4 = *(uint **)(iVar3 + 0x14);
      while (puVar2 = puVar4, puVar4 != unaff_r5) {
        while (puVar4 = puVar2 + -3, -1 < (int)((uint)(byte)*puVar4 << 0x1f)) {
          puVar2 = puVar4;
          if (puVar4 == unaff_r5) goto LAB_0c80f39e;
        }
        FUN_0c688864(puVar2[-1],*puVar4 & 0xfffffffe);
      }
    }
LAB_0c80f39e:
    bVar1 = *(byte *)(unaff_r7 + 0x3c);
    *(uint **)(iVar3 + 0x14) = unaff_r5;
    if ((int)((uint)bVar1 << 0x1f) < 0) goto LAB_0c80f2da;
    goto LAB_0c80f3aa;
  }
  uVar7 = *(uint *)(iVar3 + 0x40);
  if (uVar7 == 0) {
LAB_0c80f00e:
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    goto LAB_0c80f01a;
  }
  puVar4 = (uint *)(uVar7 + 1);
  if (puVar4 < (uint *)0xfffffff0) goto LAB_0c80f328;
LAB_0c80f440:
  do {
    heapcheck();
    while (FUN_0c688864(unaff_r5[2],*unaff_r5 & 0xfffffffe), puVar4 != unaff_r5) {
LAB_0c80f246:
      while (unaff_r5 = unaff_r5 + -3, -1 < (int)((uint)(byte)*unaff_r5 << 0x1f)) {
        if (puVar4 == unaff_r5) goto LAB_0c80f254;
      }
    }
LAB_0c80f254:
    unaff_r5 = *(uint **)(iVar3 + 0x10);
    uVar7 = *(int *)(iVar3 + 0x18) - (int)unaff_r5;
LAB_0c80f25e:
    *(uint **)(iVar3 + 0x14) = puVar4;
    FUN_0c688864(unaff_r5,uVar7);
    iVar10 = 0x24;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
LAB_0c80f274:
    unaff_r5 = (uint *)FUN_0c689664(iVar10);
    *(uint **)(iVar3 + 0x10) = unaff_r5;
    *(uint **)(iVar3 + 0x14) = unaff_r5;
    *(byte **)(iVar3 + 0x18) = (byte *)(iVar10 + (int)unaff_r5);
    if (unaff_r5 == (uint *)0x0) {
      unaff_r5 = (uint *)0xc;
LAB_0c80f60e:
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f)) goto LAB_0c80f2ac;
LAB_0c80f618:
      puVar4 = *(uint **)(unaff_r7 + 0x34);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
      if (puVar4 < (uint *)0xb) {
        pbVar14 = (byte *)((int)unaff_r5 + 1);
        *(byte *)unaff_r5 = (byte)((int)puVar4 << 1);
      }
      else {
        if ((uint *)0xffffffef < puVar4) goto LAB_0c80f440;
        pbVar14 = (byte *)FUN_0c689664((uint)(puVar4 + 4) & 0xfffffff0);
        *unaff_r5 = (uint)(puVar4 + 4) & 0xfffffff0 | 1;
        unaff_r5[1] = (uint)puVar4;
        unaff_r5[2] = (uint)pbVar14;
      }
      func_0x0c4c7d80(pbVar14,uVar6,(byte *)((int)puVar4 + 1));
      puVar2 = unaff_r5;
    }
    else {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
        puVar4 = *(uint **)(unaff_r7 + 0x28);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x2c);
        if (puVar4 < (uint *)0xb) {
          pbVar14 = (byte *)((int)unaff_r5 + 1);
          *(byte *)unaff_r5 = (byte)((int)puVar4 << 1);
        }
        else {
          if ((uint *)0xffffffef < puVar4) goto LAB_0c80f440;
          pbVar14 = (byte *)FUN_0c689664((uint)(puVar4 + 4) & 0xfffffff0);
          *unaff_r5 = (uint)(puVar4 + 4) & 0xfffffff0 | 1;
          unaff_r5[1] = (uint)puVar4;
          unaff_r5[2] = (uint)pbVar14;
        }
        func_0x0c4c7d80(pbVar14,uVar6,(byte *)((int)puVar4 + 1));
        unaff_r5 = unaff_r5 + 3;
        goto LAB_0c80f60e;
      }
      uVar7 = unaff_r11[1];
      uVar9 = unaff_r11[2];
      bVar1 = *(byte *)(unaff_r7 + 0x30);
      *unaff_r5 = *unaff_r11;
      unaff_r5[1] = uVar7;
      unaff_r5[2] = uVar9;
      unaff_r5 = unaff_r5 + 3;
      if ((int)((uint)bVar1 << 0x1f) < 0) goto LAB_0c80f618;
LAB_0c80f2ac:
      uVar7 = *(uint *)(unaff_r7 + 0x34);
      uVar9 = *(uint *)(unaff_r7 + 0x38);
      *unaff_r5 = *(uint *)(unaff_r7 + 0x30);
      unaff_r5[1] = uVar7;
      unaff_r5[2] = uVar9;
      puVar2 = unaff_r5;
    }
    unaff_r5 = puVar2 + 3;
    uVar7 = (uint)*(byte *)(unaff_r7 + 0x3c);
    if ((int)(uVar7 << 0x1f) < 0) {
      puVar4 = *(uint **)(unaff_r7 + 0x40);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x44);
      if (puVar4 < (uint *)0xb) {
        pbVar14 = (byte *)((int)puVar2 + 0xd);
        *(byte *)unaff_r5 = (byte)((int)puVar4 << 1);
      }
      else {
        if ((uint *)0xffffffef < puVar4) goto LAB_0c80f440;
        pbVar14 = (byte *)FUN_0c689664((uint)(puVar4 + 4) & 0xfffffff0);
        *unaff_r5 = (uint)(puVar4 + 4) & 0xfffffff0 | 1;
        puVar2[4] = (uint)puVar4;
        puVar2[5] = (uint)pbVar14;
      }
      func_0x0c4c7d80(pbVar14,uVar6,(byte *)((int)puVar4 + 1));
      uVar7 = (uint)*(byte *)(unaff_r7 + 0x3c);
    }
    else {
      uVar11 = *(uint *)(unaff_r7 + 0x44);
      uVar9 = *(uint *)(unaff_r7 + 0x40);
      *unaff_r5 = *(uint *)(unaff_r7 + 0x3c);
      puVar2[4] = uVar9;
      puVar2[5] = uVar11;
    }
    *(uint **)(iVar3 + 0x14) = puVar2 + 6;
    if ((int)(uVar7 << 0x1f) < 0) {
LAB_0c80f2da:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f)) goto LAB_0c80f3b2;
LAB_0c80f2ee:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f)) goto LAB_0c80f3ba;
LAB_0c80f302:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
      puVar4 = *(uint **)(unaff_r7 + 0xc);
      if (*(uint **)(unaff_r7 + 0x10) == puVar4) {
LAB_0c80f316:
        puVar2 = puVar4;
        if (puVar4 == (uint *)0x0) {
          return;
        }
        goto LAB_0c80f422;
      }
    }
    else {
LAB_0c80f3aa:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) goto LAB_0c80f2ee;
LAB_0c80f3b2:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) goto LAB_0c80f302;
LAB_0c80f3ba:
      puVar4 = *(uint **)(unaff_r7 + 0xc);
      if (*(uint **)(unaff_r7 + 0x10) == puVar4) goto LAB_0c80f316;
    }
    if ((int)((uint)(byte)*puVar4 << 0x1f) < 0) {
      puVar13 = (uint *)puVar4[1];
      unaff_r5 = (uint *)puVar4[2];
      puVar4 = (uint *)((int)puVar13 + -5);
      if (puVar13 < puVar4) {
        puVar2 = (uint *)((uint)puVar13 & 0x7f);
        goto LAB_0c80f3d8;
      }
      if ((uint *)0xffffffef < puVar4) goto LAB_0c80f440;
LAB_0c80f478:
      puVar13 = puVar4;
      if (puVar13 < (uint *)0xb) {
        puVar2 = (uint *)((uint)puVar13 & 0x7f);
        goto LAB_0c80f3d8;
      }
      iVar10 = FUN_0c689664((uint)(puVar13 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x18) = (uint)(puVar13 + 4) & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1c) = puVar13;
      *(int *)(unaff_r7 + 0x20) = iVar10;
LAB_0c80f498:
      iVar10 = func_0x0c4c7d80(iVar10,unaff_r5,puVar13);
      puVar4 = *(uint **)(iVar3 + 0x14);
      puVar2 = *(uint **)(iVar3 + 0x18);
      *(byte *)(iVar10 + (int)puVar13) = 0;
      if (puVar4 < puVar2) {
LAB_0c80f3f2:
        if (puVar4 == (uint *)0x0) {
          bVar1 = *(byte *)(unaff_r7 + 0x18);
          *(undefined4 *)(iVar3 + 0x14) = 0xc;
          goto LAB_0c80f596;
        }
        uVar7 = unaff_r6[1];
        uVar9 = unaff_r6[2];
        *puVar4 = *unaff_r6;
        puVar4[1] = uVar7;
        puVar4[2] = uVar9;
        *(uint **)(iVar3 + 0x14) = puVar4 + 3;
        goto LAB_0c80f408;
      }
    }
    else {
      puVar13 = (uint *)(uint)(byte)((byte)*puVar4 >> 1);
      unaff_r5 = (uint *)((int)puVar4 + 1);
      puVar2 = puVar13;
      puVar4 = (uint *)((int)puVar13 + -5);
      if ((uint *)((int)puVar13 + -5) <= puVar13) goto LAB_0c80f478;
LAB_0c80f3d8:
      *(char *)(unaff_r7 + 0x18) = (char)((int)puVar2 << 1);
      if (puVar13 != (uint *)0x0) {
        iVar10 = unaff_r7 + 0x19;
        goto LAB_0c80f498;
      }
      puVar4 = *(uint **)(iVar3 + 0x14);
      puVar2 = *(uint **)(iVar3 + 0x18);
      *(undefined1 *)(unaff_r7 + 0x19) = 0;
      if (puVar4 < puVar2) goto LAB_0c80f3f2;
    }
    puVar13 = *(uint **)(iVar3 + 0x10);
    unaff_r5 = (uint *)((int)puVar4 - (int)puVar13);
    uVar7 = ((int)unaff_r5 >> 2) * -0x55555555 + 1;
  } while (0x15555555 < uVar7);
  iVar10 = (int)puVar2 - (int)puVar13 >> 2;
  if ((uint)((int)puVar2 - (int)puVar13) < 0x7fffffed) {
    if ((uint)(iVar10 * 0x55555556) < uVar7) {
      puVar2 = unaff_r5 + 3;
      goto LAB_0c80f668;
    }
    if (iVar10 * 0x55555556 != 0) {
      puVar2 = (uint *)(iVar10 << 3);
      goto LAB_0c80f668;
    }
    iVar10 = 0;
    pbVar14 = (byte *)0x0;
  }
  else {
    puVar2 = (uint *)0xfffffffc;
LAB_0c80f668:
    iVar10 = FUN_0c689664(puVar2);
    puVar13 = *(uint **)(iVar3 + 0x10);
    puVar4 = *(uint **)(iVar3 + 0x14);
    pbVar14 = (byte *)(iVar10 + (int)puVar2);
  }
  puVar2 = (uint *)(iVar10 + (int)unaff_r5);
  if (puVar2 != (uint *)0x0) {
    uVar7 = unaff_r6[1];
    uVar9 = unaff_r6[2];
    *puVar2 = *unaff_r6;
    puVar2[1] = uVar7;
    puVar2[2] = uVar9;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    unaff_r6[1] = 0;
    unaff_r6[2] = 0;
  }
  if (puVar4 == puVar13) {
    *(uint **)(iVar3 + 0x10) = puVar2;
    *(uint **)(iVar3 + 0x14) = puVar2 + 3;
    iVar10 = *(int *)(iVar3 + 0x18);
    *(byte **)(iVar3 + 0x18) = pbVar14;
LAB_0c80f7d6:
    if (puVar13 == (uint *)0x0) goto LAB_0c80f590;
  }
  else {
    *(uint **)(unaff_r7 + 4) = puVar4;
    puVar16 = puVar2;
    do {
      puVar12 = puVar4 + -3;
      uVar7 = *puVar12;
      uVar9 = puVar4[-2];
      uVar11 = puVar4[-1];
      puVar4[-3] = 0;
      puVar16[-3] = uVar7;
      puVar16[-2] = uVar9;
      puVar16[-1] = uVar11;
      puVar4[-2] = 0;
      puVar4[-1] = 0;
      puVar4 = puVar12;
      puVar16 = puVar16 + -3;
    } while (puVar13 != puVar12);
    uVar7 = (*(int *)(unaff_r7 + 4) + -0xc) - (int)puVar13;
    puVar13 = *(uint **)(iVar3 + 0x10);
    puVar4 = *(uint **)(iVar3 + 0x14);
    iVar10 = *(int *)(iVar3 + 0x18);
    *(uint **)(iVar3 + 0x10) = puVar2 + (((uVar7 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
    *(byte **)(iVar3 + 0x18) = pbVar14;
    *(uint **)(iVar3 + 0x14) = puVar2 + 3;
    if (puVar13 == puVar4) goto LAB_0c80f7d6;
    do {
      while (puVar2 = puVar4 + -3, -1 < (int)((uint)(byte)*puVar2 << 0x1f)) {
        puVar4 = puVar2;
        if (puVar2 == puVar13) goto LAB_0c80f586;
      }
      FUN_0c688864(puVar4[-1],*puVar2 & 0xfffffffe);
      puVar4 = puVar2;
    } while (puVar2 != puVar13);
  }
LAB_0c80f586:
  FUN_0c688864(puVar13,iVar10 - (int)puVar13);
LAB_0c80f590:
  bVar1 = *(byte *)(unaff_r7 + 0x18);
LAB_0c80f596:
  if ((bVar1 & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
LAB_0c80f408:
  puVar2 = *(uint **)(unaff_r7 + 0xc);
  if (puVar2 != (uint *)0x0) {
    puVar4 = *(uint **)(unaff_r7 + 0x10);
    if (puVar2 != puVar4) {
      do {
        while (puVar13 = puVar4 + -3, -1 < (int)((uint)(byte)*puVar13 << 0x1f)) {
          puVar4 = puVar13;
          if (puVar2 == puVar13) goto LAB_0c80f420;
        }
        FUN_0c688864(puVar4[-1],*puVar13 & 0xfffffffe);
        puVar4 = puVar13;
      } while (puVar2 != puVar13);
LAB_0c80f420:
      puVar4 = *(uint **)(unaff_r7 + 0xc);
    }
LAB_0c80f422:
    *(uint **)(unaff_r7 + 0x10) = puVar2;
    FUN_0c688864(puVar4,*(int *)(unaff_r7 + 0x14) - (int)puVar4);
  }
  return;
}


