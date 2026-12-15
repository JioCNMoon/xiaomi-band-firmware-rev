// FUN_0c4ab1e8 @ 0xc4ab1e8  (thumb)

undefined4 FUN_0c4ab1e8(void)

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
  
  iVar2 = iRam20103e8c;
  if (iRam20103e8c != 0) {
    iVar4 = 0;
    do {
      *(undefined4 *)(iRam20103e88 + iVar4 * 4) = 0;
      puVar5 = puRam20103e90;
      iVar4 = iVar4 + 1;
    } while (iVar2 != iVar4);
    puRam20103e90 = (undefined4 *)0x0;
    uRam20103e94 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)*puVar5;
      if ((int)((uint)*(byte *)(puVar5 + 5) << 0x1f) < 0) goto LAB_0c4ab232;
      while (FUN_0c9c1eac(puVar5,0x24), puVar5 = puVar7, puVar7 != (undefined4 *)0x0) {
        while( true ) {
          puVar7 = (undefined4 *)*puVar5;
          if (-1 < (int)((uint)*(byte *)(puVar5 + 5) << 0x1f)) break;
LAB_0c4ab232:
          FUN_0c9c1eac(puVar5[7],puVar5[5] & 0xfffffffe);
          FUN_0c9c1eac(puVar5,0x24);
          puVar5 = puVar7;
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c4ab24a;
        }
      }
    }
  }
LAB_0c4ab24a:
  iVar2 = iRam20103e78;
  if (iRam20103e78 != 0) {
    iVar4 = 0;
    do {
      *(undefined4 *)(iRam20103e74 + iVar4 * 4) = 0;
      puVar5 = puRam20103e7c;
      iVar4 = iVar4 + 1;
    } while (iVar2 != iVar4);
    puRam20103e7c = (undefined4 *)0x0;
    uRam20103e80 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)*puVar5;
      if ((int)((uint)*(byte *)(puVar5 + 5) << 0x1f) < 0) goto LAB_0c4ab28c;
      while (FUN_0c9c1eac(puVar5,0x24), puVar5 = puVar7, puVar7 != (undefined4 *)0x0) {
        while( true ) {
          puVar7 = (undefined4 *)*puVar5;
          if (-1 < (int)((uint)*(byte *)(puVar5 + 5) << 0x1f)) break;
LAB_0c4ab28c:
          FUN_0c9c1eac(puVar5[7],puVar5[5] & 0xfffffffe);
          FUN_0c9c1eac(puVar5,0x24);
          puVar5 = puVar7;
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c4ab2a4;
        }
      }
    }
  }
LAB_0c4ab2a4:
  iVar2 = iRam20103e70;
  uVar1 = uRam20103e6c;
  if ((int)(uRam20103e68 << 0x1f) < 0) {
    if (uRam20103e6c < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uRam20103e6c << 1));
      iVar4 = (int)&uStack_24 + 1;
    }
    else {
      if (0xffffffef < uRam20103e6c) goto LAB_0c4ab388;
      uVar6 = uRam20103e6c + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar6);
      uStack_24 = uVar6 | 1;
      uStack_20 = uVar1;
      iStack_1c = iVar4;
    }
    func_0x0c595c58(iVar4,iVar2,uVar1 + 1);
  }
  else {
    uStack_24 = uRam20103e68;
    uStack_20 = uRam20103e6c;
    iStack_1c = iRam20103e70;
  }
  uVar3 = FUN_0c439b3c();
  FUN_0c4aa100(&uStack_24,0x20103e88,uVar3);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
  }
  iVar2 = iRam20103e70;
  uVar1 = uRam20103e6c;
  if ((int)(uRam20103e68 << 0x1f) < 0) {
    if (uRam20103e6c < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uRam20103e6c << 1));
      iVar4 = (int)&uStack_24 + 1;
    }
    else {
      if (0xffffffef < uRam20103e6c) {
LAB_0c4ab388:
        FUN_0ca47fd4();
        iRam20103e8c = 0;
        puRam20103e90 = (undefined4 *)0x0;
        iRam20103e88 = 0;
        uRam20103e98 = 0x3f800000;
        uRam20103e94 = 0;
        FUN_0ca41f00(0x20103e88,0xc4a9ff9,0x200ee6fc);
        iRam20103e74 = 0;
        iRam20103e78 = 0;
        puRam20103e7c = (undefined4 *)0x0;
        uRam20103e80 = 0;
        uRam20103e84 = 0x3f800000;
        FUN_0ca41f00(0x20103e74,0xc4aa055,0x200ee6fc);
        FUN_0c9c21e8(0x20103e68,0x2cbe175c,8);
        return 0;
      }
      uVar6 = uRam20103e6c + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar6);
      uStack_24 = uVar6 | 1;
      uStack_20 = uVar1;
      iStack_1c = iVar4;
    }
    func_0x0c595c58(iVar4,iVar2,uVar1 + 1);
  }
  else {
    uStack_24 = uRam20103e68;
    uStack_20 = uRam20103e6c;
    iStack_1c = iRam20103e70;
  }
  uVar3 = FUN_0c439b3c();
  uVar3 = FUN_0c4aa974(&uStack_24,0x20103e74,uVar3);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return uVar3;
  }
  uVar3 = FUN_0c9c1e9c(iStack_1c,uStack_24 & 0xfffffffe);
  return uVar3;
}


