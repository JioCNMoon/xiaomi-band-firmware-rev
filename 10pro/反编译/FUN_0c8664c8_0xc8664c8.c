// FUN_0c8664c8 @ 0xc8664c8  (thumb)

void FUN_0c8664c8(void)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  uint *puVar5;
  int unaff_r5;
  uint *puVar6;
  int *unaff_r7;
  undefined4 uVar7;
  
  iVar3 = FUN_0c15da8c();
  if (iVar3 == 0) {
    iVar3 = *unaff_r7;
    if ((int)((uint)*(byte *)(iVar3 + 0x24) << 0x1f) < 0) {
      iVar3 = *(int *)(iVar3 + 0x2c);
    }
    else {
      iVar3 = iVar3 + 0x25;
    }
    FUN_0c8d0368(*(undefined4 *)(unaff_r4 + 0xc),iVar3);
    if (unaff_r5 == 0) {
      uVar7 = 4;
    }
    else {
      uVar7 = 6;
    }
    uVar4 = FUN_0c8657ec();
    func_0x0c4c9188(uVar4,uVar7);
    puVar6 = (uint *)*unaff_r7;
    if (puVar6 == (uint *)0x0) {
      return;
    }
    puVar5 = (uint *)unaff_r7[1];
    if (puVar6 == puVar5) goto LAB_0c86638c;
    do {
      puVar5 = puVar5 + -3;
      bVar2 = (byte)*puVar5;
      while (-1 < (int)((uint)bVar2 << 0x1f)) {
        if (puVar6 == puVar5) goto LAB_0c86638a;
        puVar5 = puVar5 + -3;
        bVar2 = (byte)*puVar5;
      }
      FUN_0c688864(puVar5[2],*puVar5 & 0xfffffffe);
    } while (puVar6 != puVar5);
  }
  else {
    uVar7 = FUN_0c8657ec();
    func_0x0c4c9188(uVar7,9,0);
    puVar6 = (uint *)*unaff_r7;
    if (puVar6 == (uint *)0x0) {
      return;
    }
    puVar5 = (uint *)unaff_r7[1];
    if (puVar6 == puVar5) goto LAB_0c86638c;
    do {
      while (puVar1 = puVar5 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar5[-1],*puVar1 & 0xfffffffe);
        puVar5 = puVar1;
        if (puVar6 == puVar1) goto LAB_0c86638a;
      }
      puVar5 = puVar1;
    } while (puVar6 != puVar1);
  }
LAB_0c86638a:
  puVar5 = (uint *)*unaff_r7;
LAB_0c86638c:
  unaff_r7[1] = (int)puVar6;
  FUN_0c688864(puVar5,unaff_r7[2] - (int)puVar5);
  return;
}


