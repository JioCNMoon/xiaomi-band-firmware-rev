// FUN_0c8cb5ec @ 0xc8cb5ec  (thumb)

int FUN_0c8cb5ec(void)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  undefined4 uVar10;
  byte *unaff_r11;
  int iVar11;
  undefined8 unaff_d8;
  
  do {
    bVar1 = *unaff_r11;
    *(undefined8 *)(unaff_r7 + 0x10) = unaff_d8;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    if ((bVar1 & unaff_r9) == 0) {
      uVar10 = *(undefined4 *)(unaff_r11 + 4);
      uVar4 = *(undefined4 *)(unaff_r11 + 8);
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)unaff_r11;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar10;
      *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
    }
    else {
      uVar6 = *(uint *)(unaff_r11 + 4);
      uVar10 = *(undefined4 *)(unaff_r11 + 8);
      if (uVar6 < 0xb) {
        *(char *)(unaff_r7 + 0x1c) = (char)(uVar6 << 1);
        iVar3 = unaff_r7 + 0x1d;
      }
      else {
        if (0xffffffef < uVar6) goto LAB_0c8cb880;
        uVar8 = uVar6 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c689664(uVar8);
        *(uint *)(unaff_r7 + 0x1c) = uVar8 | 1;
        *(uint *)(unaff_r7 + 0x20) = uVar6;
        *(int *)(unaff_r7 + 0x24) = iVar3;
      }
      func_0x0ca00680(iVar3,uVar10,uVar6 + 1);
    }
    puVar2 = (uint *)(unaff_r7 + 0x1c);
    iVar3 = FUN_0c965e4c(puVar2,unaff_r7 + 0x10,(-unaff_r9 & 0xc) + unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
    puVar5 = *(uint **)(unaff_r7 + 0x10);
    if (iVar3 != 0) {
      if (*(int *)(unaff_r7 + 0x14) - (int)puVar5 == 0xc) {
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
        if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) {
          uVar6 = puVar5[1];
          uVar8 = puVar5[2];
          if (uVar6 < 0xb) {
            *(char *)(unaff_r7 + 0x1c) = (char)(uVar6 << 1);
            iVar3 = unaff_r7 + 0x1d;
          }
          else {
            if (0xffffffef < uVar6) {
LAB_0c8cb880:
              heapcheck();
              return 0x2013d3ac;
            }
            uVar9 = uVar6 + 0x10 & 0xfffffff0;
            iVar3 = FUN_0c689664(uVar9);
            *(uint *)(unaff_r7 + 0x1c) = uVar9 | 1;
            *(uint *)(unaff_r7 + 0x20) = uVar6;
            *(int *)(unaff_r7 + 0x24) = iVar3;
          }
          func_0x0ca00680(iVar3,uVar8,uVar6 + 1);
        }
        else {
          uVar6 = puVar5[1];
          uVar8 = puVar5[2];
          *puVar2 = *puVar5;
          *(uint *)(unaff_r7 + 0x20) = uVar6;
          *(uint *)(unaff_r7 + 0x24) = uVar8;
        }
        iVar3 = FUN_0c96fc58(puVar2,unaff_r7 + 0xc);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
        }
        if (iVar3 != 0) {
          if (unaff_r9 == 0) {
            iVar11 = FUN_0c8ac8c8();
          }
          else {
            iVar11 = (int)((float)(longlong)*(int *)(unaff_r7 + 0xc) *
                          *(float *)(*(int *)(*(int *)(unaff_r7 + 4) + 4) + 0x280));
          }
          *(int *)(unaff_r6 + 4) = iVar11;
        }
        puVar5 = *(uint **)(unaff_r7 + 0x10);
      }
      else {
        iVar3 = 0;
      }
      goto LAB_0c8cb6e4;
    }
    if (unaff_r9 == 1) break;
    if (puVar5 != (uint *)0x0) {
      puVar2 = puVar5;
      puVar7 = *(uint **)(unaff_r7 + 0x14);
      if (*(uint **)(unaff_r7 + 0x14) != puVar5) {
        do {
          while (puVar2 = puVar7 + -3, -1 < (int)((uint)(byte)*puVar2 << 0x1f)) {
            puVar7 = puVar2;
            if (puVar2 == puVar5) goto LAB_0c8cb5dc;
          }
          FUN_0c688864(puVar7[-1],*puVar2 & 0xfffffffe);
          puVar7 = puVar2;
        } while (puVar2 != puVar5);
LAB_0c8cb5dc:
        puVar2 = *(uint **)(unaff_r7 + 0x10);
      }
      *(uint **)(unaff_r7 + 0x14) = puVar5;
      FUN_0c688864(puVar2,*(int *)(unaff_r7 + 0x18) - (int)puVar2);
    }
    unaff_r9 = 1;
  } while( true );
  iVar3 = 0;
LAB_0c8cb6e4:
  if (puVar5 != (uint *)0x0) {
    puVar2 = puVar5;
    puVar7 = *(uint **)(unaff_r7 + 0x14);
    if (*(uint **)(unaff_r7 + 0x14) != puVar5) {
      do {
        while (puVar2 = puVar7 + -3, -1 < (int)((uint)(byte)*puVar2 << 0x1f)) {
          puVar7 = puVar2;
          if (puVar2 == puVar5) goto LAB_0c8cb6fe;
        }
        FUN_0c688864(puVar7[-1],*puVar2 & 0xfffffffe);
        puVar7 = puVar2;
      } while (puVar2 != puVar5);
LAB_0c8cb6fe:
      puVar2 = *(uint **)(unaff_r7 + 0x10);
    }
    *(uint **)(unaff_r7 + 0x14) = puVar5;
    FUN_0c688864(puVar2,*(int *)(unaff_r7 + 0x18) - (int)puVar2);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f)) {
    return iVar3;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  return iVar3;
}


