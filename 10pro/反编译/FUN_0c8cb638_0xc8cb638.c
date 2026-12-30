// FUN_0c8cb638 @ 0xc8cb638  (thumb)

int FUN_0c8cb638(void)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint uVar7;
  uint *unaff_r10;
  uint *unaff_r11;
  int iVar8;
  undefined8 unaff_d8;
  
  while( true ) {
    iVar1 = FUN_0c965e4c(unaff_r10,unaff_r7 + 0x10,(-unaff_r8 & 0xcU) + unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
    puVar3 = *(uint **)(unaff_r7 + 0x10);
    if (iVar1 != 0) break;
    if (unaff_r9 == 1) {
      iVar1 = 0;
      goto LAB_0c8cb6e4;
    }
    if (puVar3 != (uint *)0x0) {
      puVar2 = puVar3;
      puVar5 = *(uint **)(unaff_r7 + 0x14);
      if (*(uint **)(unaff_r7 + 0x14) != puVar3) {
        do {
          while (puVar2 = puVar5 + -3, -1 < (int)((uint)(byte)*puVar2 << 0x1f)) {
            puVar5 = puVar2;
            if (puVar2 == puVar3) goto LAB_0c8cb5dc;
          }
          FUN_0c688864(puVar5[-1],*puVar2 & 0xfffffffe);
          puVar5 = puVar2;
        } while (puVar2 != puVar3);
LAB_0c8cb5dc:
        puVar2 = *(uint **)(unaff_r7 + 0x10);
      }
      *(uint **)(unaff_r7 + 0x14) = puVar3;
      FUN_0c688864(puVar2,*(int *)(unaff_r7 + 0x18) - (int)puVar2);
    }
    unaff_r9 = 1;
    uVar4 = *unaff_r11;
    unaff_r8 = 1;
    *(undefined8 *)(unaff_r7 + 0x10) = unaff_d8;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    if ((uVar4 & 1) == 0) {
      uVar4 = unaff_r11[1];
      uVar7 = unaff_r11[2];
      unaff_r10 = (uint *)(unaff_r7 + 0x1c);
      *unaff_r10 = *unaff_r11;
      *(uint *)(unaff_r7 + 0x20) = uVar4;
      *(uint *)(unaff_r7 + 0x24) = uVar7;
      unaff_r8 = unaff_r9;
      unaff_r9 = 1;
    }
    else {
      uVar4 = unaff_r11[1];
      uVar7 = unaff_r11[2];
      if (uVar4 < 0xb) {
        *(char *)(unaff_r7 + 0x1c) = (char)(uVar4 << 1);
        iVar1 = unaff_r7 + 0x1d;
      }
      else {
        if (0xffffffef < uVar4) goto LAB_0c8cb880;
        uVar6 = uVar4 + 0x10 & 0xfffffff0;
        iVar1 = FUN_0c689664(uVar6);
        *(uint *)(unaff_r7 + 0x1c) = uVar6 | 1;
        *(uint *)(unaff_r7 + 0x20) = uVar4;
        *(int *)(unaff_r7 + 0x24) = iVar1;
      }
      func_0x0ca00680(iVar1,uVar7,uVar4 + 1);
      unaff_r10 = (uint *)(unaff_r7 + 0x1c);
    }
  }
  if (*(int *)(unaff_r7 + 0x14) - (int)puVar3 == 0xc) {
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    if ((int)((uint)(byte)*puVar3 << 0x1f) < 0) {
      uVar4 = puVar3[1];
      uVar7 = puVar3[2];
      if (uVar4 < 0xb) {
        *(char *)(unaff_r7 + 0x1c) = (char)(uVar4 << 1);
        iVar1 = unaff_r7 + 0x1d;
      }
      else {
        if (0xffffffef < uVar4) {
LAB_0c8cb880:
          heapcheck();
          return 0x2013d3ac;
        }
        uVar6 = uVar4 + 0x10 & 0xfffffff0;
        iVar1 = FUN_0c689664(uVar6);
        *(uint *)(unaff_r7 + 0x1c) = uVar6 | 1;
        *(uint *)(unaff_r7 + 0x20) = uVar4;
        *(int *)(unaff_r7 + 0x24) = iVar1;
      }
      func_0x0ca00680(iVar1,uVar7,uVar4 + 1);
    }
    else {
      uVar4 = puVar3[1];
      uVar7 = puVar3[2];
      *unaff_r10 = *puVar3;
      unaff_r10[1] = uVar4;
      unaff_r10[2] = uVar7;
    }
    iVar1 = FUN_0c96fc58(unaff_r10,unaff_r7 + 0xc);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
    if (iVar1 != 0) {
      if (unaff_r8 == 0) {
        iVar8 = FUN_0c8ac8c8();
      }
      else {
        iVar8 = (int)((float)(longlong)*(int *)(unaff_r7 + 0xc) *
                     *(float *)(*(int *)(*(int *)(unaff_r7 + 4) + 4) + 0x280));
      }
      *(int *)(unaff_r6 + 4) = iVar8;
    }
    puVar3 = *(uint **)(unaff_r7 + 0x10);
  }
  else {
    iVar1 = 0;
  }
LAB_0c8cb6e4:
  if (puVar3 != (uint *)0x0) {
    puVar2 = puVar3;
    puVar5 = *(uint **)(unaff_r7 + 0x14);
    if (*(uint **)(unaff_r7 + 0x14) != puVar3) {
      do {
        puVar2 = puVar5 + -3;
        if ((int)((uint)(byte)*puVar2 << 0x1f) < 0) {
          FUN_0c688864(puVar5[-1],*puVar2 & 0xfffffffe);
        }
        puVar5 = puVar2;
      } while (puVar2 != puVar3);
      puVar2 = *(uint **)(unaff_r7 + 0x10);
    }
    *(uint **)(unaff_r7 + 0x14) = puVar3;
    FUN_0c688864(puVar2,*(int *)(unaff_r7 + 0x18) - (int)puVar2);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f)) {
    return iVar1;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  return iVar1;
}


