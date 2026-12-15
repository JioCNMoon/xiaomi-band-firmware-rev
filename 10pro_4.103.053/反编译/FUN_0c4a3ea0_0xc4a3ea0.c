// FUN_0c4a3ea0 @ 0xc4a3ea0  (thumb)

undefined4 FUN_0c4a3ea0(void)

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
  
  iVar2 = iRam20103e04;
  if (iRam20103e04 != 0) {
    iVar4 = 0;
    do {
      *(undefined4 *)(iRam20103e00 + iVar4 * 4) = 0;
      puVar5 = puRam20103e08;
      iVar4 = iVar4 + 1;
    } while (iVar2 != iVar4);
    puRam20103e08 = (undefined4 *)0x0;
    uRam20103e0c = 0;
    if (puVar5 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)*puVar5;
      if ((int)((uint)*(byte *)(puVar5 + 5) << 0x1f) < 0) goto LAB_0c4a3eea;
      while (FUN_0c9c1eac(puVar5,0x24), puVar5 = puVar7, puVar7 != (undefined4 *)0x0) {
        while( true ) {
          puVar7 = (undefined4 *)*puVar5;
          if (-1 < (int)((uint)*(byte *)(puVar5 + 5) << 0x1f)) break;
LAB_0c4a3eea:
          FUN_0c9c1eac(puVar5[7],puVar5[5] & 0xfffffffe);
          FUN_0c9c1eac(puVar5,0x24);
          puVar5 = puVar7;
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c4a3f02;
        }
      }
    }
  }
LAB_0c4a3f02:
  iVar2 = iRam20103df0;
  if (iRam20103df0 != 0) {
    iVar4 = 0;
    do {
      *(undefined4 *)(iRam20103dec + iVar4 * 4) = 0;
      puVar5 = puRam20103df4;
      iVar4 = iVar4 + 1;
    } while (iVar2 != iVar4);
    puRam20103df4 = (undefined4 *)0x0;
    uRam20103df8 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)*puVar5;
      if ((int)((uint)*(byte *)(puVar5 + 5) << 0x1f) < 0) goto LAB_0c4a3f44;
      while (FUN_0c9c1eac(puVar5,0x24), puVar5 = puVar7, puVar7 != (undefined4 *)0x0) {
        while( true ) {
          puVar7 = (undefined4 *)*puVar5;
          if (-1 < (int)((uint)*(byte *)(puVar5 + 5) << 0x1f)) break;
LAB_0c4a3f44:
          FUN_0c9c1eac(puVar5[7],puVar5[5] & 0xfffffffe);
          FUN_0c9c1eac(puVar5,0x24);
          puVar5 = puVar7;
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c4a3f5c;
        }
      }
    }
  }
LAB_0c4a3f5c:
  iVar2 = iRam20103de8;
  uVar1 = uRam20103de4;
  if ((int)(uRam20103de0 << 0x1f) < 0) {
    if (uRam20103de4 < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uRam20103de4 << 1));
      iVar4 = (int)&uStack_24 + 1;
    }
    else {
      if (0xffffffef < uRam20103de4) goto LAB_0c4a4040;
      uVar6 = uRam20103de4 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar6);
      uStack_24 = uVar6 | 1;
      uStack_20 = uVar1;
      iStack_1c = iVar4;
    }
    func_0x0c595c58(iVar4,iVar2,uVar1 + 1);
  }
  else {
    uStack_24 = uRam20103de0;
    uStack_20 = uRam20103de4;
    iStack_1c = iRam20103de8;
  }
  uVar3 = FUN_0c439b3c();
  FUN_0c4a2db8(&uStack_24,0x20103e00,uVar3);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
  }
  iVar2 = iRam20103de8;
  uVar1 = uRam20103de4;
  if ((int)(uRam20103de0 << 0x1f) < 0) {
    if (uRam20103de4 < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uRam20103de4 << 1));
      iVar4 = (int)&uStack_24 + 1;
    }
    else {
      if (0xffffffef < uRam20103de4) {
LAB_0c4a4040:
        FUN_0ca47fd4();
        iRam20103e04 = 0;
        puRam20103e08 = (undefined4 *)0x0;
        iRam20103e00 = 0;
        uRam20103e10 = 0x3f800000;
        uRam20103e0c = 0;
        FUN_0ca41f00(0x20103e00,0xc4a2cb1,0x200ee6fc);
        iRam20103dec = 0;
        iRam20103df0 = 0;
        puRam20103df4 = (undefined4 *)0x0;
        uRam20103df8 = 0;
        uRam20103dfc = 0x3f800000;
        FUN_0ca41f00(0x20103dec,0xc4a2d0d,0x200ee6fc);
        FUN_0c9c21e8(0x20103de0,0x2cc1d668,10);
        return 0;
      }
      uVar6 = uRam20103de4 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar6);
      uStack_24 = uVar6 | 1;
      uStack_20 = uVar1;
      iStack_1c = iVar4;
    }
    func_0x0c595c58(iVar4,iVar2,uVar1 + 1);
  }
  else {
    uStack_24 = uRam20103de0;
    uStack_20 = uRam20103de4;
    iStack_1c = iRam20103de8;
  }
  uVar3 = FUN_0c439b3c();
  uVar3 = FUN_0c4a362c(&uStack_24,0x20103dec,uVar3);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return uVar3;
  }
  uVar3 = FUN_0c9c1e9c(iStack_1c,uStack_24 & 0xfffffffe);
  return uVar3;
}


