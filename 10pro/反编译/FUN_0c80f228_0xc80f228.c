// FUN_0c80f228 @ 0xc80f228  (thumb)

void FUN_0c80f228(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  uint *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined4 uVar11;
  uint *unaff_r11;
  byte *pbVar12;
  
  puVar8 = (uint *)(uint)*(byte *)(param_4 + 0x1d);
  if (puVar8 == (uint *)0x0) {
    uVar3 = (param_2 >> 2) * 0x55555556;
    if (uVar3 < 3) {
      uVar3 = 3;
    }
    iVar9 = uVar3 * 0xc;
    goto LAB_0c80f274;
  }
  puVar10 = *(uint **)(unaff_r9 + 0x14);
  if (puVar8 == puVar10) goto LAB_0c80f25e;
LAB_0c80f246:
  do {
    puVar10 = puVar10 + -3;
    if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) goto LAB_0c80f444;
  } while (puVar8 != puVar10);
  while( true ) {
    puVar10 = *(uint **)(unaff_r9 + 0x10);
    param_2 = *(int *)(unaff_r9 + 0x18) - (int)puVar10;
LAB_0c80f25e:
    *(uint **)(unaff_r9 + 0x14) = puVar8;
    FUN_0c688864(puVar10,param_2);
    iVar9 = 0x24;
    *(undefined4 *)(unaff_r9 + 0x10) = 0;
    *(undefined4 *)(unaff_r9 + 0x14) = 0;
    *(undefined4 *)(unaff_r9 + 0x18) = 0;
LAB_0c80f274:
    puVar10 = (uint *)FUN_0c689664(iVar9);
    *(uint **)(unaff_r9 + 0x10) = puVar10;
    *(uint **)(unaff_r9 + 0x14) = puVar10;
    *(byte **)(unaff_r9 + 0x18) = (byte *)(iVar9 + (int)puVar10);
    if (puVar10 == (uint *)0x0) break;
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f)) {
      uVar3 = unaff_r11[1];
      uVar4 = unaff_r11[2];
      bVar1 = *(byte *)(unaff_r7 + 0x30);
      *puVar10 = *unaff_r11;
      puVar10[1] = uVar3;
      puVar10[2] = uVar4;
      puVar6 = puVar10 + 3;
      goto joined_r0x0c80f2a8;
    }
    puVar8 = *(uint **)(unaff_r7 + 0x28);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
    if (puVar8 < (uint *)0xb) {
      pbVar12 = (byte *)((int)puVar10 + 1);
      *(byte *)puVar10 = (byte)((int)puVar8 << 1);
LAB_0c80f6a2:
      func_0x0c4c7d80(pbVar12,uVar11,(byte *)((int)puVar8 + 1));
      puVar6 = puVar10 + 3;
      goto LAB_0c80f60e;
    }
    if (puVar8 < (uint *)0xfffffff0) {
      pbVar12 = (byte *)FUN_0c689664((uint)(puVar8 + 4) & 0xfffffff0);
      *puVar10 = (uint)(puVar8 + 4) & 0xfffffff0 | 1;
      puVar10[1] = (uint)puVar8;
      puVar10[2] = (uint)pbVar12;
      goto LAB_0c80f6a2;
    }
LAB_0c80f440:
    heapcheck();
LAB_0c80f444:
    FUN_0c688864(puVar10[2],*puVar10 & 0xfffffffe);
    if (puVar8 != puVar10) goto LAB_0c80f246;
  }
  puVar6 = (uint *)0xc;
LAB_0c80f60e:
  bVar1 = *(byte *)(unaff_r7 + 0x30);
joined_r0x0c80f2a8:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    puVar8 = *(uint **)(unaff_r7 + 0x34);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x38);
    if (puVar8 < (uint *)0xb) {
      pbVar12 = (byte *)((int)puVar6 + 1);
      *(byte *)puVar6 = (byte)((int)puVar8 << 1);
    }
    else {
      puVar10 = puVar6;
      if ((uint *)0xffffffef < puVar8) goto LAB_0c80f440;
      pbVar12 = (byte *)FUN_0c689664((uint)(puVar8 + 4) & 0xfffffff0);
      *puVar6 = (uint)(puVar8 + 4) & 0xfffffff0 | 1;
      puVar6[1] = (uint)puVar8;
      puVar6[2] = (uint)pbVar12;
    }
    func_0x0c4c7d80(pbVar12,uVar11,(byte *)((int)puVar8 + 1));
  }
  else {
    uVar3 = *(uint *)(unaff_r7 + 0x34);
    uVar4 = *(uint *)(unaff_r7 + 0x38);
    *puVar6 = *(uint *)(unaff_r7 + 0x30);
    puVar6[1] = uVar3;
    puVar6[2] = uVar4;
  }
  puVar10 = puVar6 + 3;
  uVar3 = (uint)*(byte *)(unaff_r7 + 0x3c);
  if ((int)(uVar3 << 0x1f) < 0) {
    puVar8 = *(uint **)(unaff_r7 + 0x40);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
    if (puVar8 < (uint *)0xb) {
      pbVar12 = (byte *)((int)puVar6 + 0xd);
      *(byte *)puVar10 = (byte)((int)puVar8 << 1);
    }
    else {
      if ((uint *)0xffffffef < puVar8) goto LAB_0c80f440;
      pbVar12 = (byte *)FUN_0c689664((uint)(puVar8 + 4) & 0xfffffff0);
      *puVar10 = (uint)(puVar8 + 4) & 0xfffffff0 | 1;
      puVar6[4] = (uint)puVar8;
      puVar6[5] = (uint)pbVar12;
    }
    func_0x0c4c7d80(pbVar12,uVar11,(byte *)((int)puVar8 + 1));
    uVar3 = (uint)*(byte *)(unaff_r7 + 0x3c);
  }
  else {
    uVar5 = *(uint *)(unaff_r7 + 0x44);
    uVar4 = *(uint *)(unaff_r7 + 0x40);
    *puVar10 = *(uint *)(unaff_r7 + 0x3c);
    puVar6[4] = uVar4;
    puVar6[5] = uVar5;
  }
  *(uint **)(unaff_r9 + 0x14) = puVar6 + 6;
  if ((int)(uVar3 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f)) goto LAB_0c80f3b2;
LAB_0c80f2ee:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f)) goto LAB_0c80f3ba;
LAB_0c80f302:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
    puVar10 = *(uint **)(unaff_r7 + 0xc);
    if (*(uint **)(unaff_r7 + 0x10) != puVar10) {
LAB_0c80f3c2:
      if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) {
        puVar2 = (uint *)puVar10[1];
        puVar10 = (uint *)puVar10[2];
        puVar8 = (uint *)((int)puVar2 + -5);
        if (puVar2 < puVar8) {
          puVar6 = (uint *)((uint)puVar2 & 0x7f);
          goto LAB_0c80f3d8;
        }
        if ((uint *)0xffffffef < puVar8) goto LAB_0c80f440;
LAB_0c80f478:
        puVar2 = puVar8;
        if (puVar2 < (uint *)0xb) {
          puVar6 = (uint *)((uint)puVar2 & 0x7f);
          goto LAB_0c80f3d8;
        }
        iVar9 = FUN_0c689664((uint)(puVar2 + 4) & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x18) = (uint)(puVar2 + 4) & 0xfffffff0 | 1;
        *(uint **)(unaff_r7 + 0x1c) = puVar2;
        *(int *)(unaff_r7 + 0x20) = iVar9;
LAB_0c80f498:
        iVar9 = func_0x0c4c7d80(iVar9,puVar10,puVar2);
        puVar8 = *(uint **)(unaff_r9 + 0x14);
        puVar6 = *(uint **)(unaff_r9 + 0x18);
        *(byte *)(iVar9 + (int)puVar2) = 0;
        if (puVar6 <= puVar8) {
LAB_0c80f4b0:
          puVar2 = *(uint **)(unaff_r9 + 0x10);
          puVar10 = (uint *)((int)puVar8 - (int)puVar2);
          uVar3 = ((int)puVar10 >> 2) * -0x55555555 + 1;
          if (0x15555555 < uVar3) goto LAB_0c80f440;
          iVar9 = (int)puVar6 - (int)puVar2 >> 2;
          if ((uint)((int)puVar6 - (int)puVar2) < 0x7fffffed) {
            if ((uint)(iVar9 * 0x55555556) < uVar3) {
              puVar6 = puVar10 + 3;
              goto LAB_0c80f668;
            }
            if (iVar9 * 0x55555556 != 0) {
              puVar6 = (uint *)(iVar9 << 3);
              goto LAB_0c80f668;
            }
            iVar9 = 0;
            pbVar12 = (byte *)0x0;
          }
          else {
            puVar6 = (uint *)0xfffffffc;
LAB_0c80f668:
            iVar9 = FUN_0c689664(puVar6);
            puVar2 = *(uint **)(unaff_r9 + 0x10);
            puVar8 = *(uint **)(unaff_r9 + 0x14);
            pbVar12 = (byte *)(iVar9 + (int)puVar6);
          }
          puVar10 = (uint *)(iVar9 + (int)puVar10);
          if (puVar10 != (uint *)0x0) {
            uVar3 = unaff_r6[1];
            uVar4 = unaff_r6[2];
            *puVar10 = *unaff_r6;
            puVar10[1] = uVar3;
            puVar10[2] = uVar4;
            *(undefined4 *)(unaff_r7 + 0x18) = 0;
            unaff_r6[1] = 0;
            unaff_r6[2] = 0;
          }
          if (puVar8 == puVar2) {
            *(uint **)(unaff_r9 + 0x10) = puVar10;
            *(uint **)(unaff_r9 + 0x14) = puVar10 + 3;
            iVar9 = *(int *)(unaff_r9 + 0x18);
            *(byte **)(unaff_r9 + 0x18) = pbVar12;
            goto LAB_0c80f7d6;
          }
          *(uint **)(unaff_r7 + 4) = puVar8;
          puVar6 = puVar10;
          do {
            puVar7 = puVar8 + -3;
            uVar3 = *puVar7;
            uVar4 = puVar8[-2];
            uVar5 = puVar8[-1];
            puVar8[-3] = 0;
            puVar6[-3] = uVar3;
            puVar6[-2] = uVar4;
            puVar6[-1] = uVar5;
            puVar8[-2] = 0;
            puVar8[-1] = 0;
            puVar8 = puVar7;
            puVar6 = puVar6 + -3;
          } while (puVar2 != puVar7);
          uVar3 = (*(int *)(unaff_r7 + 4) + -0xc) - (int)puVar2;
          puVar2 = *(uint **)(unaff_r9 + 0x10);
          puVar8 = *(uint **)(unaff_r9 + 0x14);
          iVar9 = *(int *)(unaff_r9 + 0x18);
          *(uint **)(unaff_r9 + 0x10) =
               puVar10 + (((uVar3 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
          *(byte **)(unaff_r9 + 0x18) = pbVar12;
          *(uint **)(unaff_r9 + 0x14) = puVar10 + 3;
          if (puVar2 == puVar8) {
LAB_0c80f7d6:
            if (puVar2 != (uint *)0x0) goto LAB_0c80f586;
          }
          else {
            do {
              while (puVar10 = puVar8 + -3, -1 < (int)((uint)(byte)*puVar10 << 0x1f)) {
                puVar8 = puVar10;
                if (puVar10 == puVar2) goto LAB_0c80f586;
              }
              FUN_0c688864(puVar8[-1],*puVar10 & 0xfffffffe);
              puVar8 = puVar10;
            } while (puVar10 != puVar2);
LAB_0c80f586:
            FUN_0c688864(puVar2,iVar9 - (int)puVar2);
          }
          bVar1 = *(byte *)(unaff_r7 + 0x18);
LAB_0c80f596:
          if ((bVar1 & 1) != 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
          }
LAB_0c80f408:
          puVar8 = *(uint **)(unaff_r7 + 0xc);
          if (puVar8 != (uint *)0x0) {
            puVar10 = *(uint **)(unaff_r7 + 0x10);
            if (puVar8 != puVar10) {
              do {
                while (puVar6 = puVar10 + -3, -1 < (int)((uint)(byte)*puVar6 << 0x1f)) {
                  puVar10 = puVar6;
                  if (puVar8 == puVar6) goto LAB_0c80f420;
                }
                FUN_0c688864(puVar10[-1],*puVar6 & 0xfffffffe);
                puVar10 = puVar6;
              } while (puVar8 != puVar6);
LAB_0c80f420:
              puVar10 = *(uint **)(unaff_r7 + 0xc);
            }
LAB_0c80f422:
            *(uint **)(unaff_r7 + 0x10) = puVar8;
            FUN_0c688864(puVar10,*(int *)(unaff_r7 + 0x14) - (int)puVar10);
          }
          return;
        }
      }
      else {
        puVar2 = (uint *)(uint)(byte)((byte)*puVar10 >> 1);
        puVar10 = (uint *)((int)puVar10 + 1);
        puVar6 = puVar2;
        puVar8 = (uint *)((int)puVar2 + -5);
        if ((uint *)((int)puVar2 + -5) <= puVar2) goto LAB_0c80f478;
LAB_0c80f3d8:
        *(char *)(unaff_r7 + 0x18) = (char)((int)puVar6 << 1);
        if (puVar2 != (uint *)0x0) {
          iVar9 = unaff_r7 + 0x19;
          goto LAB_0c80f498;
        }
        puVar8 = *(uint **)(unaff_r9 + 0x14);
        puVar6 = *(uint **)(unaff_r9 + 0x18);
        *(undefined1 *)(unaff_r7 + 0x19) = 0;
        if (puVar6 <= puVar8) goto LAB_0c80f4b0;
      }
      if (puVar8 == (uint *)0x0) {
        bVar1 = *(byte *)(unaff_r7 + 0x18);
        *(undefined4 *)(unaff_r9 + 0x14) = 0xc;
        goto LAB_0c80f596;
      }
      uVar3 = unaff_r6[1];
      uVar4 = unaff_r6[2];
      *puVar8 = *unaff_r6;
      puVar8[1] = uVar3;
      puVar8[2] = uVar4;
      *(uint **)(unaff_r9 + 0x14) = puVar8 + 3;
      goto LAB_0c80f408;
    }
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) goto LAB_0c80f2ee;
LAB_0c80f3b2:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) goto LAB_0c80f302;
LAB_0c80f3ba:
    puVar10 = *(uint **)(unaff_r7 + 0xc);
    if (*(uint **)(unaff_r7 + 0x10) != puVar10) goto LAB_0c80f3c2;
  }
  puVar8 = puVar10;
  if (puVar10 == (uint *)0x0) {
    return;
  }
  goto LAB_0c80f422;
}


