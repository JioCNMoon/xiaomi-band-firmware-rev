// FUN_0c8cc38c @ 0xc8cc38c  (thumb)

undefined4 FUN_0c8cc38c(void)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  byte *unaff_r4;
  uint *puVar8;
  undefined4 uVar9;
  int unaff_r5;
  undefined4 uVar10;
  int unaff_r7;
  
  iVar4 = func_0x0ca00680();
  *(undefined1 *)(iVar4 + unaff_r5) = 0;
  uVar3 = FUN_0c8c7b70(unaff_r7 + 0x2c);
  *(char *)(unaff_r7 + 0x20) = (char)uVar3;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
    uVar3 = (uint)*(byte *)(unaff_r7 + 0x20);
  }
  if (uVar3 == 0) {
    func_0x0ca00c88();
    FUN_0c15cef4(unaff_r7 + 0x2c);
    iVar4 = FUN_0c8cb4f8(unaff_r7 + 0x2c,unaff_r7 + 0x14);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c8c76fc(unaff_r7 + 0x2c);
    }
    if (iVar4 != 0) {
      func_0x0ca00c88();
      FUN_0c15cef4(unaff_r7 + 0x2c);
      uVar3 = FUN_0c8c7b70(unaff_r7 + 0x2c);
      *(char *)(unaff_r7 + 0x20) = (char)uVar3;
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
        FUN_0c8c76fc(unaff_r7 + 0x2c);
        uVar3 = (uint)*(byte *)(unaff_r7 + 0x20);
      }
      if (uVar3 != 0) {
        uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
        uVar9 = *(undefined4 *)(unaff_r7 + 0x1c);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
        bVar1 = *(byte *)(unaff_r7 + 0x14);
        if (uVar3 != 0x10) goto LAB_0c8cbf1e;
        *(undefined1 *)(unaff_r7 + 0x20) = 4;
        *(undefined4 *)(unaff_r4 + 4) = uVar6;
        *(undefined4 *)(unaff_r4 + 8) = uVar9;
        *(undefined4 *)(unaff_r4 + 0xc) = uVar5;
        *unaff_r4 = bVar1 | 4;
        *(undefined4 *)(unaff_r7 + 0x28) = 0x32;
        unaff_r4[0x10] = 0x32;
        unaff_r4[0x11] = 0;
        unaff_r4[0x12] = 0;
        unaff_r4[0x13] = 0;
        if ((bVar1 & 3) == 0) {
          *(undefined4 *)(unaff_r4 + 0xc) = uVar6;
          *(undefined4 *)(unaff_r4 + 0x10) = uVar9;
          *(undefined4 *)(unaff_r4 + 4) = uVar5;
          unaff_r4[8] = 0x32;
          unaff_r4[9] = 0;
          unaff_r4[10] = 0;
          unaff_r4[0xb] = 0;
          *unaff_r4 = bVar1 | 1;
        }
        goto LAB_0c8cbcf2;
      }
    }
  }
  else if (uVar3 != 0x10) {
    func_0x0ca00c88();
    FUN_0c15cef4(unaff_r7 + 0x2c);
    iVar4 = FUN_0c8cb4f8(unaff_r7 + 0x2c,unaff_r7 + 0x20);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
    }
    if (iVar4 != 0) {
      uVar3 = (uint)*(byte *)(unaff_r7 + 0x20);
      bVar1 = *(byte *)(unaff_r7 + 0x14);
LAB_0c8cbf1e:
      uVar10 = *(undefined4 *)(unaff_r7 + 0x24);
      *unaff_r4 = (byte)uVar3 | bVar1;
      uVar6 = *(undefined4 *)(unaff_r7 + 0x28);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x18);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)(unaff_r4 + 0xc) = uVar10;
      *(undefined4 *)(unaff_r4 + 4) = uVar9;
      *(undefined4 *)(unaff_r4 + 8) = uVar5;
      *(undefined4 *)(unaff_r4 + 0x10) = uVar6;
      if ((bVar1 & 3) == 0) {
        if (((bVar1 & 0xc) != 0) && ((uVar3 & 0xc) != 0)) goto LAB_0c8cbf50;
        *(undefined4 *)(unaff_r4 + 4) = uVar10;
        *(undefined4 *)(unaff_r4 + 8) = uVar6;
        *(undefined4 *)(unaff_r4 + 0xc) = uVar9;
        *(undefined4 *)(unaff_r4 + 0x10) = uVar5;
      }
      else if (((uVar3 & 3) != 0) || (((bVar1 & 0xc) != 0 && ((uVar3 & 0xc) != 0)))) {
LAB_0c8cbf50:
        unaff_r4[8] = 0;
        unaff_r4[9] = 0;
        unaff_r4[10] = 0;
        unaff_r4[0xb] = 0;
        unaff_r4[0xc] = 0;
        unaff_r4[0xd] = 0;
        unaff_r4[0xe] = 0;
        unaff_r4[0xf] = 0;
        unaff_r4[4] = 0;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
        *unaff_r4 = 5;
        unaff_r4[0x10] = 0;
        unaff_r4[0x11] = 0;
        unaff_r4[0x12] = 0;
        unaff_r4[0x13] = 0;
      }
LAB_0c8cbcf2:
      uVar5 = 1;
      puVar8 = *(uint **)(unaff_r7 + 8);
      goto LAB_0c8cbcf6;
    }
  }
  uVar5 = 0;
  puVar8 = *(uint **)(unaff_r7 + 8);
LAB_0c8cbcf6:
  if (puVar8 != (uint *)0x0) {
    puVar2 = puVar8;
    puVar7 = *(uint **)(unaff_r7 + 0xc);
    if (*(uint **)(unaff_r7 + 0xc) != puVar8) {
      do {
        while (puVar2 = puVar7 + -3, -1 < (int)((uint)(byte)*puVar2 << 0x1f)) {
          puVar7 = puVar2;
          if (puVar2 == puVar8) goto LAB_0c8cbd0e;
        }
        FUN_0c688864(puVar7[-1],*puVar2 & 0xfffffffe);
        puVar7 = puVar2;
      } while (puVar2 != puVar8);
LAB_0c8cbd0e:
      puVar2 = *(uint **)(unaff_r7 + 8);
    }
    *(uint **)(unaff_r7 + 0xc) = puVar8;
    FUN_0c688864(puVar2,*(int *)(unaff_r7 + 0x10) - (int)puVar2);
  }
  return uVar5;
}


