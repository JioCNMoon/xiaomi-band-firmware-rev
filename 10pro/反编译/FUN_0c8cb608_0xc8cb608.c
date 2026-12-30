// FUN_0c8cb608 @ 0xc8cb608  (thumb)

int FUN_0c8cb608(void)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  uint unaff_r4;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar11;
  int unaff_r9;
  undefined4 unaff_r10;
  byte *unaff_r11;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 unaff_d8;
  
code_r0x0c8cb608:
  iVar11 = unaff_r8;
  if (!(bool)in_CY || (bool)in_ZR) {
    *(char *)(unaff_r7 + 0x1c) = (char)(unaff_r4 << 1);
    iVar3 = unaff_r7 + 0x1d;
  }
  else {
    if (0xffffffef < unaff_r4) {
LAB_0c8cb880:
      heapcheck();
      return 0x2013d3ac;
    }
    uVar9 = unaff_r4 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar9);
    *(uint *)(unaff_r7 + 0x1c) = uVar9 | 1;
    *(uint *)(unaff_r7 + 0x20) = unaff_r4;
    *(int *)(unaff_r7 + 0x24) = iVar3;
  }
  func_0x0ca00680(iVar3,unaff_r10,unaff_r4 + 1);
  do {
    puVar2 = (uint *)(unaff_r7 + 0x1c);
    iVar3 = FUN_0c965e4c(puVar2,unaff_r7 + 0x10,(-iVar11 & 0xcU) + unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
    puVar7 = *(uint **)(unaff_r7 + 0x10);
    if (iVar3 != 0) {
      if (*(int *)(unaff_r7 + 0x14) - (int)puVar7 == 0xc) {
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
        if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) {
          uVar9 = puVar7[1];
          uVar6 = puVar7[2];
          if (uVar9 < 0xb) {
            *(char *)(unaff_r7 + 0x1c) = (char)(uVar9 << 1);
            iVar3 = unaff_r7 + 0x1d;
          }
          else {
            if (0xffffffef < uVar9) goto LAB_0c8cb880;
            uVar10 = uVar9 + 0x10 & 0xfffffff0;
            iVar3 = FUN_0c689664(uVar10);
            *(uint *)(unaff_r7 + 0x1c) = uVar10 | 1;
            *(uint *)(unaff_r7 + 0x20) = uVar9;
            *(int *)(unaff_r7 + 0x24) = iVar3;
          }
          func_0x0ca00680(iVar3,uVar6,uVar9 + 1);
        }
        else {
          uVar9 = puVar7[1];
          uVar6 = puVar7[2];
          *puVar2 = *puVar7;
          *(uint *)(unaff_r7 + 0x20) = uVar9;
          *(uint *)(unaff_r7 + 0x24) = uVar6;
        }
        iVar3 = FUN_0c96fc58(puVar2,unaff_r7 + 0xc);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
        }
        if (iVar3 != 0) {
          if (iVar11 == 0) {
            iVar11 = FUN_0c8ac8c8();
          }
          else {
            iVar11 = (int)((float)(longlong)*(int *)(unaff_r7 + 0xc) *
                          *(float *)(*(int *)(*(int *)(unaff_r7 + 4) + 4) + 0x280));
          }
          *(int *)(unaff_r6 + 4) = iVar11;
        }
        puVar7 = *(uint **)(unaff_r7 + 0x10);
      }
      else {
        iVar3 = 0;
      }
LAB_0c8cb6e4:
      if (puVar7 != (uint *)0x0) {
        puVar2 = puVar7;
        puVar8 = *(uint **)(unaff_r7 + 0x14);
        if (*(uint **)(unaff_r7 + 0x14) != puVar7) {
          do {
            puVar2 = puVar8 + -3;
            if ((int)((uint)(byte)*puVar2 << 0x1f) < 0) {
              FUN_0c688864(puVar8[-1],*puVar2 & 0xfffffffe);
            }
            puVar8 = puVar2;
          } while (puVar2 != puVar7);
          puVar2 = *(uint **)(unaff_r7 + 0x10);
        }
        *(uint **)(unaff_r7 + 0x14) = puVar7;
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
    if (unaff_r9 == 1) {
      iVar3 = 0;
      goto LAB_0c8cb6e4;
    }
    if (puVar7 != (uint *)0x0) {
      puVar2 = puVar7;
      puVar8 = *(uint **)(unaff_r7 + 0x14);
      if (*(uint **)(unaff_r7 + 0x14) != puVar7) {
        do {
          while (puVar2 = puVar8 + -3, -1 < (int)((uint)(byte)*puVar2 << 0x1f)) {
            puVar8 = puVar2;
            if (puVar2 == puVar7) goto LAB_0c8cb5dc;
          }
          FUN_0c688864(puVar8[-1],*puVar2 & 0xfffffffe);
          puVar8 = puVar2;
        } while (puVar2 != puVar7);
LAB_0c8cb5dc:
        puVar2 = *(uint **)(unaff_r7 + 0x10);
      }
      *(uint **)(unaff_r7 + 0x14) = puVar7;
      FUN_0c688864(puVar2,*(int *)(unaff_r7 + 0x18) - (int)puVar2);
    }
    unaff_r9 = 1;
    iVar11 = 1;
    bVar1 = *unaff_r11;
    *(undefined8 *)(unaff_r7 + 0x10) = unaff_d8;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    if ((bVar1 & 1) != 0) break;
    uVar4 = *(undefined4 *)(unaff_r11 + 4);
    uVar5 = *(undefined4 *)(unaff_r11 + 8);
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)unaff_r11;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x24) = uVar5;
  } while( true );
  unaff_r4 = *(uint *)(unaff_r11 + 4);
  unaff_r10 = *(undefined4 *)(unaff_r11 + 8);
  in_CY = 9 < unaff_r4;
  in_ZR = unaff_r4 == 10;
  unaff_r8 = 1;
  unaff_r9 = iVar11;
  goto code_r0x0c8cb608;
}


