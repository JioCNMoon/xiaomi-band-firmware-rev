// FUN_0c8cb58c @ 0xc8cb58c  (thumb)

int FUN_0c8cb58c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 uVar9;
  byte *unaff_r11;
  int iVar10;
  undefined8 unaff_d8;
  
code_r0x0c8cb58c:
  *(undefined4 *)(unaff_r7 + 0x1c) = param_1;
  *(undefined4 *)(unaff_r7 + 0x20) = param_2;
  *(undefined4 *)(unaff_r7 + 0x24) = param_3;
  do {
    puVar3 = (uint *)(unaff_r7 + 0x1c);
    iVar2 = FUN_0c965e4c(puVar3,unaff_r7 + 0x10,(-unaff_r8 & 0xcU) + unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
    puVar4 = *(uint **)(unaff_r7 + 0x10);
    if (iVar2 != 0) {
      if (*(int *)(unaff_r7 + 0x14) - (int)puVar4 == 0xc) {
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
        if ((int)((uint)(byte)*puVar4 << 0x1f) < 0) {
          uVar5 = puVar4[1];
          uVar7 = puVar4[2];
          if (uVar5 < 0xb) {
            *(char *)(unaff_r7 + 0x1c) = (char)(uVar5 << 1);
            iVar2 = unaff_r7 + 0x1d;
          }
          else {
            if (0xffffffef < uVar5) goto LAB_0c8cb880;
            uVar8 = uVar5 + 0x10 & 0xfffffff0;
            iVar2 = FUN_0c689664(uVar8);
            *(uint *)(unaff_r7 + 0x1c) = uVar8 | 1;
            *(uint *)(unaff_r7 + 0x20) = uVar5;
            *(int *)(unaff_r7 + 0x24) = iVar2;
          }
          func_0x0ca00680(iVar2,uVar7,uVar5 + 1);
        }
        else {
          uVar5 = puVar4[1];
          uVar7 = puVar4[2];
          *puVar3 = *puVar4;
          *(uint *)(unaff_r7 + 0x20) = uVar5;
          *(uint *)(unaff_r7 + 0x24) = uVar7;
        }
        iVar2 = FUN_0c96fc58(puVar3,unaff_r7 + 0xc);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
        }
        if (iVar2 != 0) {
          if (unaff_r8 == 0) {
            iVar10 = FUN_0c8ac8c8();
          }
          else {
            iVar10 = (int)((float)(longlong)*(int *)(unaff_r7 + 0xc) *
                          *(float *)(*(int *)(*(int *)(unaff_r7 + 4) + 4) + 0x280));
          }
          *(int *)(unaff_r6 + 4) = iVar10;
        }
        puVar4 = *(uint **)(unaff_r7 + 0x10);
      }
      else {
        iVar2 = 0;
      }
LAB_0c8cb6e4:
      if (puVar4 != (uint *)0x0) {
        puVar3 = puVar4;
        puVar6 = *(uint **)(unaff_r7 + 0x14);
        if (*(uint **)(unaff_r7 + 0x14) != puVar4) {
          do {
            puVar3 = puVar6 + -3;
            if ((int)((uint)(byte)*puVar3 << 0x1f) < 0) {
              FUN_0c688864(puVar6[-1],*puVar3 & 0xfffffffe);
            }
            puVar6 = puVar3;
          } while (puVar3 != puVar4);
          puVar3 = *(uint **)(unaff_r7 + 0x10);
        }
        *(uint **)(unaff_r7 + 0x14) = puVar4;
        FUN_0c688864(puVar3,*(int *)(unaff_r7 + 0x18) - (int)puVar3);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
      }
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f)) {
        return iVar2;
      }
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
      return iVar2;
    }
    if (unaff_r9 == 1) {
      iVar2 = 0;
      goto LAB_0c8cb6e4;
    }
    if (puVar4 != (uint *)0x0) {
      puVar3 = puVar4;
      puVar6 = *(uint **)(unaff_r7 + 0x14);
      if (*(uint **)(unaff_r7 + 0x14) != puVar4) {
        do {
          while (puVar3 = puVar6 + -3, -1 < (int)((uint)(byte)*puVar3 << 0x1f)) {
            puVar6 = puVar3;
            if (puVar3 == puVar4) goto LAB_0c8cb5dc;
          }
          FUN_0c688864(puVar6[-1],*puVar3 & 0xfffffffe);
          puVar6 = puVar3;
        } while (puVar3 != puVar4);
LAB_0c8cb5dc:
        puVar3 = *(uint **)(unaff_r7 + 0x10);
      }
      *(uint **)(unaff_r7 + 0x14) = puVar4;
      FUN_0c688864(puVar3,*(int *)(unaff_r7 + 0x18) - (int)puVar3);
    }
    unaff_r9 = 1;
    unaff_r8 = 1;
    bVar1 = *unaff_r11;
    *(undefined8 *)(unaff_r7 + 0x10) = unaff_d8;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    if ((bVar1 & 1) == 0) break;
    uVar5 = *(uint *)(unaff_r11 + 4);
    uVar9 = *(undefined4 *)(unaff_r11 + 8);
    if (uVar5 < 0xb) {
      *(char *)(unaff_r7 + 0x1c) = (char)(uVar5 << 1);
      iVar2 = unaff_r7 + 0x1d;
    }
    else {
      if (0xffffffef < uVar5) {
LAB_0c8cb880:
        heapcheck();
        return 0x2013d3ac;
      }
      uVar7 = uVar5 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar7);
      *(uint *)(unaff_r7 + 0x1c) = uVar7 | 1;
      *(uint *)(unaff_r7 + 0x20) = uVar5;
      *(int *)(unaff_r7 + 0x24) = iVar2;
    }
    func_0x0ca00680(iVar2,uVar9,uVar5 + 1);
  } while( true );
  param_1 = *(undefined4 *)unaff_r11;
  param_2 = *(undefined4 *)(unaff_r11 + 4);
  param_3 = *(undefined4 *)(unaff_r11 + 8);
  goto code_r0x0c8cb58c;
}


