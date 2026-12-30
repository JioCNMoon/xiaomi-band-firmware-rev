// FUN_0c8cb5e0 @ 0xc8cb5e0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8cb5c6) */
/* WARNING: Removing unreachable block (ram,0x0c8cb5c8) */
/* WARNING: Removing unreachable block (ram,0x0c8cb826) */
/* WARNING: Removing unreachable block (ram,0x0c8cb5d0) */
/* WARNING: Removing unreachable block (ram,0x0c8cb6ce) */
/* WARNING: Removing unreachable block (ram,0x0c8cb6e0) */
/* WARNING: Removing unreachable block (ram,0x0c8cb5d8) */
/* WARNING: Removing unreachable block (ram,0x0c8cb5dc) */
/* WARNING: Removing unreachable block (ram,0x0c8cb5de) */
/* WARNING: Removing unreachable block (ram,0x0c8cb85a) */

int FUN_0c8cb5e0(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined4 unaff_r4;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar10;
  byte *unaff_r11;
  undefined8 unaff_d8;
  
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4;
  FUN_0c688864(param_1,param_2 - param_1);
  bVar1 = *unaff_r11;
  *(undefined8 *)(unaff_r7 + 0x10) = unaff_d8;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  if ((bVar1 & 1) == 0) {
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
      iVar2 = unaff_r7 + 0x1d;
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c8cb880;
      uVar8 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar8);
      *(uint *)(unaff_r7 + 0x1c) = uVar8 | 1;
      *(uint *)(unaff_r7 + 0x20) = uVar6;
      *(int *)(unaff_r7 + 0x24) = iVar2;
    }
    func_0x0ca00680(iVar2,uVar10,uVar6 + 1);
  }
  puVar3 = (uint *)(unaff_r7 + 0x1c);
  iVar2 = FUN_0c965e4c(puVar3,unaff_r7 + 0x10,unaff_r7 + 0x34);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
  }
  puVar5 = *(uint **)(unaff_r7 + 0x10);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else if (*(int *)(unaff_r7 + 0x14) - (int)puVar5 == 0xc) {
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) {
      uVar6 = puVar5[1];
      uVar8 = puVar5[2];
      if (uVar6 < 0xb) {
        *(char *)(unaff_r7 + 0x1c) = (char)(uVar6 << 1);
        iVar2 = unaff_r7 + 0x1d;
      }
      else {
        if (0xffffffef < uVar6) {
LAB_0c8cb880:
          heapcheck();
          return 0x2013d3ac;
        }
        uVar9 = uVar6 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c689664(uVar9);
        *(uint *)(unaff_r7 + 0x1c) = uVar9 | 1;
        *(uint *)(unaff_r7 + 0x20) = uVar6;
        *(int *)(unaff_r7 + 0x24) = iVar2;
      }
      func_0x0ca00680(iVar2,uVar8,uVar6 + 1);
    }
    else {
      uVar6 = puVar5[1];
      uVar8 = puVar5[2];
      *puVar3 = *puVar5;
      *(uint *)(unaff_r7 + 0x20) = uVar6;
      *(uint *)(unaff_r7 + 0x24) = uVar8;
    }
    iVar2 = FUN_0c96fc58(puVar3,unaff_r7 + 0xc);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
    if (iVar2 != 0) {
      *(int *)(unaff_r6 + 4) =
           (int)((float)(longlong)*(int *)(unaff_r7 + 0xc) *
                *(float *)(*(int *)(*(int *)(unaff_r7 + 4) + 4) + 0x280));
    }
    puVar5 = *(uint **)(unaff_r7 + 0x10);
  }
  else {
    iVar2 = 0;
  }
  if (puVar5 != (uint *)0x0) {
    puVar3 = puVar5;
    puVar7 = *(uint **)(unaff_r7 + 0x14);
    if (*(uint **)(unaff_r7 + 0x14) != puVar5) {
      do {
        while (puVar3 = puVar7 + -3, -1 < (int)((uint)(byte)*puVar3 << 0x1f)) {
          puVar7 = puVar3;
          if (puVar3 == puVar5) goto LAB_0c8cb6fe;
        }
        FUN_0c688864(puVar7[-1],*puVar3 & 0xfffffffe);
        puVar7 = puVar3;
      } while (puVar3 != puVar5);
LAB_0c8cb6fe:
      puVar3 = *(uint **)(unaff_r7 + 0x10);
    }
    *(uint **)(unaff_r7 + 0x14) = puVar5;
    FUN_0c688864(puVar3,*(int *)(unaff_r7 + 0x18) - (int)puVar3);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
    return iVar2;
  }
  return iVar2;
}


