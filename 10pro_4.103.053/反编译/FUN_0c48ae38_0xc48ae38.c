// FUN_0c48ae38 @ 0xc48ae38  (thumb)

undefined4 FUN_0c48ae38(void)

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
  
  iVar2 = iRam20103cd8;
  if (iRam20103cd8 != 0) {
    iVar4 = 0;
    do {
      *(undefined4 *)(iRam20103cd4 + iVar4 * 4) = 0;
      puVar5 = puRam20103cdc;
      iVar4 = iVar4 + 1;
    } while (iVar2 != iVar4);
    puRam20103cdc = (undefined4 *)0x0;
    uRam20103ce0 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)*puVar5;
      if ((int)((uint)*(byte *)(puVar5 + 5) << 0x1f) < 0) goto LAB_0c48ae82;
      while (FUN_0c9c1eac(puVar5,0x24), puVar5 = puVar7, puVar7 != (undefined4 *)0x0) {
        while( true ) {
          puVar7 = (undefined4 *)*puVar5;
          if (-1 < (int)((uint)*(byte *)(puVar5 + 5) << 0x1f)) break;
LAB_0c48ae82:
          FUN_0c9c1eac(puVar5[7],puVar5[5] & 0xfffffffe);
          FUN_0c9c1eac(puVar5,0x24);
          puVar5 = puVar7;
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c48ae9a;
        }
      }
    }
  }
LAB_0c48ae9a:
  iVar2 = iRam20103cc4;
  if (iRam20103cc4 != 0) {
    iVar4 = 0;
    do {
      *(undefined4 *)(iRam20103cc0 + iVar4 * 4) = 0;
      puVar5 = puRam20103cc8;
      iVar4 = iVar4 + 1;
    } while (iVar2 != iVar4);
    puRam20103cc8 = (undefined4 *)0x0;
    uRam20103ccc = 0;
    if (puVar5 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)*puVar5;
      if ((int)((uint)*(byte *)(puVar5 + 5) << 0x1f) < 0) goto LAB_0c48aedc;
      while (FUN_0c9c1eac(puVar5,0x24), puVar5 = puVar7, puVar7 != (undefined4 *)0x0) {
        while( true ) {
          puVar7 = (undefined4 *)*puVar5;
          if (-1 < (int)((uint)*(byte *)(puVar5 + 5) << 0x1f)) break;
LAB_0c48aedc:
          FUN_0c9c1eac(puVar5[7],puVar5[5] & 0xfffffffe);
          FUN_0c9c1eac(puVar5,0x24);
          puVar5 = puVar7;
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c48aef4;
        }
      }
    }
  }
LAB_0c48aef4:
  iVar2 = iRam20103cbc;
  uVar1 = uRam20103cb8;
  if ((int)(uRam20103cb4 << 0x1f) < 0) {
    if (uRam20103cb8 < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uRam20103cb8 << 1));
      iVar4 = (int)&uStack_24 + 1;
    }
    else {
      if (0xffffffef < uRam20103cb8) goto LAB_0c48afd8;
      uVar6 = uRam20103cb8 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar6);
      uStack_24 = uVar6 | 1;
      uStack_20 = uVar1;
      iStack_1c = iVar4;
    }
    func_0x0c595c58(iVar4,iVar2,uVar1 + 1);
  }
  else {
    uStack_24 = uRam20103cb4;
    uStack_20 = uRam20103cb8;
    iStack_1c = iRam20103cbc;
  }
  uVar3 = FUN_0c439b3c();
  FUN_0c489d50(&uStack_24,0x20103cd4,uVar3);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
  }
  iVar2 = iRam20103cbc;
  uVar1 = uRam20103cb8;
  if ((int)(uRam20103cb4 << 0x1f) < 0) {
    if (uRam20103cb8 < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uRam20103cb8 << 1));
      iVar4 = (int)&uStack_24 + 1;
    }
    else {
      if (0xffffffef < uRam20103cb8) {
LAB_0c48afd8:
        FUN_0ca47fd4();
        iRam20103cd8 = 0;
        puRam20103cdc = (undefined4 *)0x0;
        iRam20103cd4 = 0;
        uRam20103ce4 = 0x3f800000;
        uRam20103ce0 = 0;
        FUN_0ca41f00(0x20103cd4,0xc489c49,0x200ee6fc);
        iRam20103cc0 = 0;
        iRam20103cc4 = 0;
        puRam20103cc8 = (undefined4 *)0x0;
        uRam20103ccc = 0;
        uRam20103cd0 = 0x3f800000;
        FUN_0ca41f00(0x20103cc0,0xc489ca5,0x200ee6fc);
        FUN_0c9c21e8(0x20103cb4,0x2ccb3038,6);
        return 0;
      }
      uVar6 = uRam20103cb8 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar6);
      uStack_24 = uVar6 | 1;
      uStack_20 = uVar1;
      iStack_1c = iVar4;
    }
    func_0x0c595c58(iVar4,iVar2,uVar1 + 1);
  }
  else {
    uStack_24 = uRam20103cb4;
    uStack_20 = uRam20103cb8;
    iStack_1c = iRam20103cbc;
  }
  uVar3 = FUN_0c439b3c();
  uVar3 = FUN_0c48a5c4(&uStack_24,0x20103cc0,uVar3);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return uVar3;
  }
  uVar3 = FUN_0c9c1e9c(iStack_1c,uStack_24 & 0xfffffffe);
  return uVar3;
}


