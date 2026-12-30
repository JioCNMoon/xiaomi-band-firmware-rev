// FUN_0c86646c @ 0xc86646c  (thumb)

void FUN_0c86646c(byte *param_1)

{
  uint *puVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int unaff_r4;
  uint *puVar9;
  uint unaff_r5;
  uint *puVar10;
  int *unaff_r7;
  undefined4 uVar11;
  
  if (unaff_r5 == 4) {
    iVar4 = FUN_0c15da8c(param_1,0,0xffffffff,0x2cca599c);
    if (iVar4 != 0) {
      param_1 = (byte *)*unaff_r7;
      if ((int)((uint)*param_1 << 0x1f) < 0) {
        unaff_r5 = *(uint *)(param_1 + 4);
      }
      else {
        unaff_r5 = (uint)(*param_1 >> 1);
      }
      goto LAB_0c866472;
    }
    iVar4 = *unaff_r7;
    if ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f) < 0) {
      iVar4 = *(int *)(iVar4 + 0x14);
    }
    else {
      iVar4 = iVar4 + 0xd;
    }
    iVar4 = FUN_0c8d0368(*(undefined4 *)(unaff_r4 + 0xc),iVar4);
    bVar3 = false;
LAB_0c8664a2:
    iVar8 = *unaff_r7;
    iVar5 = iVar8 + 0x18;
    if ((int)((uint)*(byte *)(iVar8 + 0x18) << 0x1f) < 0) {
      uVar7 = *(uint *)(iVar8 + 0x1c);
      if (uVar7 != 3) goto LAB_0c8664b8;
LAB_0c866742:
      iVar5 = FUN_0c15da8c(iVar5,0,0xffffffff,0x2cca5970);
      if (iVar5 != 0) {
        iVar8 = *unaff_r7;
        iVar5 = iVar8 + 0x18;
        if ((int)((uint)*(byte *)(iVar8 + 0x18) << 0x1f) < 0) {
          uVar7 = *(uint *)(iVar8 + 0x1c);
        }
        else {
          uVar7 = (uint)(*(byte *)(iVar8 + 0x18) >> 1);
        }
        goto LAB_0c8664b8;
      }
      iVar5 = *unaff_r7;
      if ((int)((uint)*(byte *)(iVar5 + 0x24) << 0x1f) < 0) {
        iVar5 = *(int *)(iVar5 + 0x2c);
      }
      else {
        iVar5 = iVar5 + 0x25;
      }
      iVar5 = FUN_0c8d0368(*(undefined4 *)(unaff_r4 + 0xc),iVar5);
      if (bVar3) {
        uVar11 = 3;
      }
      else {
        uVar11 = 1;
      }
    }
    else {
      uVar7 = (uint)(*(byte *)(iVar8 + 0x18) >> 1);
      if (uVar7 == 3) goto LAB_0c866742;
LAB_0c8664b8:
      if ((uVar7 != 6) || (iVar5 = FUN_0c15da8c(iVar5,0,0xffffffff,0x2cca598c), iVar5 != 0))
      goto LAB_0c866364;
      iVar5 = *unaff_r7;
      if ((int)((uint)*(byte *)(iVar5 + 0x24) << 0x1f) < 0) {
        iVar5 = *(int *)(iVar5 + 0x2c);
      }
      else {
        iVar5 = iVar5 + 0x25;
      }
      iVar5 = FUN_0c8d0368(*(undefined4 *)(unaff_r4 + 0xc),iVar5);
      if (bVar3) {
        uVar11 = 6;
      }
      else {
        uVar11 = 4;
      }
      iVar5 = -iVar5;
    }
    uVar6 = FUN_0c8657ec();
    func_0x0c4c9188(uVar6,uVar11,iVar4,iVar5);
    puVar10 = (uint *)*unaff_r7;
    if (puVar10 == (uint *)0x0) {
      return;
    }
    puVar9 = (uint *)unaff_r7[1];
    if (puVar10 == puVar9) goto LAB_0c86638c;
    do {
      puVar9 = puVar9 + -3;
      bVar2 = (byte)*puVar9;
      while (-1 < (int)((uint)bVar2 << 0x1f)) {
        if (puVar10 == puVar9) goto LAB_0c86638a;
        puVar9 = puVar9 + -3;
        bVar2 = (byte)*puVar9;
      }
      FUN_0c688864(puVar9[2],*puVar9 & 0xfffffffe);
    } while (puVar10 != puVar9);
  }
  else {
LAB_0c866472:
    if ((unaff_r5 == 5) && (iVar4 = FUN_0c15da8c(param_1,0,0xffffffff,0x2cca597c), iVar4 == 0)) {
      iVar4 = *unaff_r7;
      if ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f) < 0) {
        iVar4 = *(int *)(iVar4 + 0x14);
      }
      else {
        iVar4 = iVar4 + 0xd;
      }
      iVar4 = FUN_0c8d0368(*(undefined4 *)(unaff_r4 + 0xc),iVar4);
      bVar3 = true;
      iVar4 = -iVar4;
      goto LAB_0c8664a2;
    }
LAB_0c866364:
    uVar11 = FUN_0c8657ec();
    func_0x0c4c9188(uVar11,9,0);
    puVar10 = (uint *)*unaff_r7;
    if (puVar10 == (uint *)0x0) {
      return;
    }
    puVar9 = (uint *)unaff_r7[1];
    if (puVar10 == puVar9) goto LAB_0c86638c;
    do {
      while (puVar1 = puVar9 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar9[-1],*puVar1 & 0xfffffffe);
        puVar9 = puVar1;
        if (puVar10 == puVar1) goto LAB_0c86638a;
      }
      puVar9 = puVar1;
    } while (puVar10 != puVar1);
  }
LAB_0c86638a:
  puVar9 = (uint *)*unaff_r7;
LAB_0c86638c:
  unaff_r7[1] = (int)puVar10;
  FUN_0c688864(puVar9,unaff_r7[2] - (int)puVar9);
  return;
}


