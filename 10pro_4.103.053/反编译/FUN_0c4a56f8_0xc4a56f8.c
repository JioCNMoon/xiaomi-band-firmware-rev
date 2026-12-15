// FUN_0c4a56f8 @ 0xc4a56f8  (thumb)

undefined4 FUN_0c4a56f8(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  iVar2 = iRam20103e38;
  if (iRam20103e38 != 0) {
    iVar4 = 0;
    do {
      *(undefined4 *)(iRam20103e34 + iVar4 * 4) = 0;
      puVar5 = puRam20103e3c;
      iVar4 = iVar4 + 1;
    } while (iVar2 != iVar4);
    puRam20103e3c = (undefined4 *)0x0;
    uRam20103e40 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)*puVar5;
      if ((int)((uint)*(byte *)(puVar5 + 5) << 0x1f) < 0) goto LAB_0c4a5742;
      while (FUN_0c9c1eac(puVar5,0x24), puVar5 = puVar7, puVar7 != (undefined4 *)0x0) {
        while( true ) {
          puVar7 = (undefined4 *)*puVar5;
          if (-1 < (int)((uint)*(byte *)(puVar5 + 5) << 0x1f)) break;
LAB_0c4a5742:
          FUN_0c9c1eac(puVar5[7],puVar5[5] & 0xfffffffe);
          FUN_0c9c1eac(puVar5,0x24);
          puVar5 = puVar7;
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c4a575a;
        }
      }
    }
  }
LAB_0c4a575a:
  iVar2 = iRam20103e24;
  if (iRam20103e24 != 0) {
    iVar4 = 0;
    do {
      *(undefined4 *)(iRam20103e20 + iVar4 * 4) = 0;
      puVar5 = puRam20103e28;
      iVar4 = iVar4 + 1;
    } while (iVar2 != iVar4);
    puRam20103e28 = (undefined4 *)0x0;
    uRam20103e2c = 0;
    if (puVar5 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)*puVar5;
      if ((int)((uint)*(byte *)(puVar5 + 5) << 0x1f) < 0) goto LAB_0c4a579c;
      while (FUN_0c9c1eac(puVar5,0x24), puVar5 = puVar7, puVar7 != (undefined4 *)0x0) {
        while( true ) {
          puVar7 = (undefined4 *)*puVar5;
          if (-1 < (int)((uint)*(byte *)(puVar5 + 5) << 0x1f)) break;
LAB_0c4a579c:
          FUN_0c9c1eac(puVar5[7],puVar5[5] & 0xfffffffe);
          FUN_0c9c1eac(puVar5,0x24);
          puVar5 = puVar7;
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c4a57b4;
        }
      }
    }
  }
LAB_0c4a57b4:
  iVar2 = iRam20103e1c;
  uVar1 = uRam20103e18;
  if ((int)(uRam20103e14 << 0x1f) < 0) {
    if (uRam20103e18 < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uRam20103e18 << 1));
      iVar4 = (int)&uStack_24 + 1;
    }
    else {
      if (0xffffffef < uRam20103e18) goto LAB_0c4a5898;
      uVar6 = uRam20103e18 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar6);
      uStack_24 = uVar6 | 1;
      uStack_20 = uVar1;
      iStack_1c = iVar4;
    }
    func_0x0c595c58(iVar4,iVar2,uVar1 + 1);
  }
  else {
    uStack_24 = uRam20103e14;
    uStack_20 = uRam20103e18;
    iStack_1c = iRam20103e1c;
  }
  uVar3 = FUN_0c439b3c();
  FUN_0c4a4610(&uStack_24,0x20103e34,uVar3);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
  }
  iVar2 = iRam20103e1c;
  uVar1 = uRam20103e18;
  if ((int)(uRam20103e14 << 0x1f) < 0) {
    if (uRam20103e18 < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uRam20103e18 << 1));
      iVar4 = (int)&uStack_24 + 1;
    }
    else {
      if (0xffffffef < uRam20103e18) {
LAB_0c4a5898:
        FUN_0ca47fd4();
        iRam20103e38 = 0;
        puRam20103e3c = (undefined4 *)0x0;
        iRam20103e34 = 0;
        uRam20103e44 = 0x3f800000;
        uRam20103e40 = 0;
        FUN_0ca41f00(0x20103e34,0xc4a4509,0x200ee6fc);
        iRam20103e20 = 0;
        iRam20103e24 = 0;
        puRam20103e28 = (undefined4 *)0x0;
        uRam20103e2c = 0;
        uRam20103e30 = 0x3f800000;
        FUN_0ca41f00(0x20103e20,0xc4a4565,0x200ee6fc);
        FUN_0c9c21e8(0x20103e14,0x2cc1d674,4);
        return 0;
      }
      uVar6 = uRam20103e18 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar6);
      uStack_24 = uVar6 | 1;
      uStack_20 = uVar1;
      iStack_1c = iVar4;
    }
    func_0x0c595c58(iVar4,iVar2,uVar1 + 1);
  }
  else {
    uStack_24 = uRam20103e14;
    uStack_20 = uRam20103e18;
    iStack_1c = iRam20103e1c;
  }
  uVar3 = FUN_0c439b3c();
  uVar3 = FUN_0c4a4e84(&uStack_24,0x20103e20,uVar3);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return uVar3;
  }
  uVar3 = FUN_0c9c1e9c(iStack_1c,uStack_24 & 0xfffffffe);
  return uVar3;
}


