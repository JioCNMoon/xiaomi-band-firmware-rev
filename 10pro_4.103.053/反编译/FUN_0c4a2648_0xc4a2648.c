// FUN_0c4a2648 @ 0xc4a2648  (thumb)

undefined4 FUN_0c4a2648(void)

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
  
  iVar2 = iRam20103dd0;
  if (iRam20103dd0 != 0) {
    iVar4 = 0;
    do {
      *(undefined4 *)(iRam20103dcc + iVar4 * 4) = 0;
      puVar5 = puRam20103dd4;
      iVar4 = iVar4 + 1;
    } while (iVar2 != iVar4);
    puRam20103dd4 = (undefined4 *)0x0;
    uRam20103dd8 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)*puVar5;
      if ((int)((uint)*(byte *)(puVar5 + 5) << 0x1f) < 0) goto LAB_0c4a2692;
      while (FUN_0c9c1eac(puVar5,0x24), puVar5 = puVar7, puVar7 != (undefined4 *)0x0) {
        while( true ) {
          puVar7 = (undefined4 *)*puVar5;
          if (-1 < (int)((uint)*(byte *)(puVar5 + 5) << 0x1f)) break;
LAB_0c4a2692:
          FUN_0c9c1eac(puVar5[7],puVar5[5] & 0xfffffffe);
          FUN_0c9c1eac(puVar5,0x24);
          puVar5 = puVar7;
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c4a26aa;
        }
      }
    }
  }
LAB_0c4a26aa:
  iVar2 = iRam20103dbc;
  if (iRam20103dbc != 0) {
    iVar4 = 0;
    do {
      *(undefined4 *)(iRam20103db8 + iVar4 * 4) = 0;
      puVar5 = puRam20103dc0;
      iVar4 = iVar4 + 1;
    } while (iVar2 != iVar4);
    puRam20103dc0 = (undefined4 *)0x0;
    uRam20103dc4 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)*puVar5;
      if ((int)((uint)*(byte *)(puVar5 + 5) << 0x1f) < 0) goto LAB_0c4a26ec;
      while (FUN_0c9c1eac(puVar5,0x24), puVar5 = puVar7, puVar7 != (undefined4 *)0x0) {
        while( true ) {
          puVar7 = (undefined4 *)*puVar5;
          if (-1 < (int)((uint)*(byte *)(puVar5 + 5) << 0x1f)) break;
LAB_0c4a26ec:
          FUN_0c9c1eac(puVar5[7],puVar5[5] & 0xfffffffe);
          FUN_0c9c1eac(puVar5,0x24);
          puVar5 = puVar7;
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c4a2704;
        }
      }
    }
  }
LAB_0c4a2704:
  iVar2 = iRam20103db4;
  uVar1 = uRam20103db0;
  if ((int)(uRam20103dac << 0x1f) < 0) {
    if (uRam20103db0 < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uRam20103db0 << 1));
      iVar4 = (int)&uStack_24 + 1;
    }
    else {
      if (0xffffffef < uRam20103db0) goto LAB_0c4a27e8;
      uVar6 = uRam20103db0 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar6);
      uStack_24 = uVar6 | 1;
      uStack_20 = uVar1;
      iStack_1c = iVar4;
    }
    func_0x0c595c58(iVar4,iVar2,uVar1 + 1);
  }
  else {
    uStack_24 = uRam20103dac;
    uStack_20 = uRam20103db0;
    iStack_1c = iRam20103db4;
  }
  uVar3 = FUN_0c439b3c();
  FUN_0c4a1560(&uStack_24,0x20103dcc,uVar3);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
  }
  iVar2 = iRam20103db4;
  uVar1 = uRam20103db0;
  if ((int)(uRam20103dac << 0x1f) < 0) {
    if (uRam20103db0 < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uRam20103db0 << 1));
      iVar4 = (int)&uStack_24 + 1;
    }
    else {
      if (0xffffffef < uRam20103db0) {
LAB_0c4a27e8:
        FUN_0ca47fd4();
        iRam20103dd0 = 0;
        puRam20103dd4 = (undefined4 *)0x0;
        iRam20103dcc = 0;
        uRam20103ddc = 0x3f800000;
        uRam20103dd8 = 0;
        FUN_0ca41f00(0x20103dcc,0xc4a1459,0x200ee6fc);
        iRam20103db8 = 0;
        iRam20103dbc = 0;
        puRam20103dc0 = (undefined4 *)0x0;
        uRam20103dc4 = 0;
        uRam20103dc8 = 0x3f800000;
        FUN_0ca41f00(0x20103db8,0xc4a14b5,0x200ee6fc);
        FUN_0c9c21e8(0x20103dac,0x2cc1d660,6);
        return 0;
      }
      uVar6 = uRam20103db0 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar6);
      uStack_24 = uVar6 | 1;
      uStack_20 = uVar1;
      iStack_1c = iVar4;
    }
    func_0x0c595c58(iVar4,iVar2,uVar1 + 1);
  }
  else {
    uStack_24 = uRam20103dac;
    uStack_20 = uRam20103db0;
    iStack_1c = iRam20103db4;
  }
  uVar3 = FUN_0c439b3c();
  uVar3 = FUN_0c4a1dd4(&uStack_24,0x20103db8,uVar3);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return uVar3;
  }
  uVar3 = FUN_0c9c1e9c(iStack_1c,uStack_24 & 0xfffffffe);
  return uVar3;
}


