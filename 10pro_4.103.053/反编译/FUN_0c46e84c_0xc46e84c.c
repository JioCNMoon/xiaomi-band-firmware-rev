// FUN_0c46e84c @ 0xc46e84c  (thumb)

undefined4 FUN_0c46e84c(void)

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
  
  iVar2 = iRam20103aa0;
  if (iRam20103aa0 != 0) {
    iVar4 = 0;
    do {
      *(undefined4 *)(iRam20103a9c + iVar4 * 4) = 0;
      puVar5 = puRam20103aa4;
      iVar4 = iVar4 + 1;
    } while (iVar2 != iVar4);
    puRam20103aa4 = (undefined4 *)0x0;
    uRam20103aa8 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)*puVar5;
      if ((int)((uint)*(byte *)(puVar5 + 5) << 0x1f) < 0) goto LAB_0c46e896;
      while (FUN_0c9c1eac(puVar5,0x24), puVar5 = puVar7, puVar7 != (undefined4 *)0x0) {
        while( true ) {
          puVar7 = (undefined4 *)*puVar5;
          if (-1 < (int)((uint)*(byte *)(puVar5 + 5) << 0x1f)) break;
LAB_0c46e896:
          FUN_0c9c1eac(puVar5[7],puVar5[5] & 0xfffffffe);
          FUN_0c9c1eac(puVar5,0x24);
          puVar5 = puVar7;
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c46e8ae;
        }
      }
    }
  }
LAB_0c46e8ae:
  iVar2 = iRam20103a8c;
  if (iRam20103a8c != 0) {
    iVar4 = 0;
    do {
      *(undefined4 *)(iRam20103a88 + iVar4 * 4) = 0;
      puVar5 = puRam20103a90;
      iVar4 = iVar4 + 1;
    } while (iVar2 != iVar4);
    puRam20103a90 = (undefined4 *)0x0;
    uRam20103a94 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)*puVar5;
      if ((int)((uint)*(byte *)(puVar5 + 5) << 0x1f) < 0) goto LAB_0c46e8f0;
      while (FUN_0c9c1eac(puVar5,0x24), puVar5 = puVar7, puVar7 != (undefined4 *)0x0) {
        while( true ) {
          puVar7 = (undefined4 *)*puVar5;
          if (-1 < (int)((uint)*(byte *)(puVar5 + 5) << 0x1f)) break;
LAB_0c46e8f0:
          FUN_0c9c1eac(puVar5[7],puVar5[5] & 0xfffffffe);
          FUN_0c9c1eac(puVar5,0x24);
          puVar5 = puVar7;
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c46e908;
        }
      }
    }
  }
LAB_0c46e908:
  iVar2 = iRam20103a84;
  uVar1 = uRam20103a80;
  if ((int)(uRam20103a7c << 0x1f) < 0) {
    if (uRam20103a80 < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uRam20103a80 << 1));
      iVar4 = (int)&uStack_24 + 1;
    }
    else {
      if (0xffffffef < uRam20103a80) goto LAB_0c46e9ec;
      uVar6 = uRam20103a80 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar6);
      uStack_24 = uVar6 | 1;
      uStack_20 = uVar1;
      iStack_1c = iVar4;
    }
    func_0x0c595c58(iVar4,iVar2,uVar1 + 1);
  }
  else {
    uStack_24 = uRam20103a7c;
    uStack_20 = uRam20103a80;
    iStack_1c = iRam20103a84;
  }
  uVar3 = FUN_0c439b3c();
  FUN_0c46d764(&uStack_24,0x20103a9c,uVar3);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
  }
  iVar2 = iRam20103a84;
  uVar1 = uRam20103a80;
  if ((int)(uRam20103a7c << 0x1f) < 0) {
    if (uRam20103a80 < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uRam20103a80 << 1));
      iVar4 = (int)&uStack_24 + 1;
    }
    else {
      if (0xffffffef < uRam20103a80) {
LAB_0c46e9ec:
        FUN_0ca47fd4();
        iRam20103aa0 = 0;
        puRam20103aa4 = (undefined4 *)0x0;
        iRam20103a9c = 0;
        uRam20103aac = 0x3f800000;
        uRam20103aa8 = 0;
        FUN_0ca41f00(0x20103a9c,0xc46d65d,0x200ee6fc);
        iRam20103a88 = 0;
        iRam20103a8c = 0;
        puRam20103a90 = (undefined4 *)0x0;
        uRam20103a94 = 0;
        uRam20103a98 = 0x3f800000;
        FUN_0ca41f00(0x20103a88,0xc46d6b9,0x200ee6fc);
        FUN_0c9c21e8(0x20103a7c,0x2cca7700,5);
        return 0;
      }
      uVar6 = uRam20103a80 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar6);
      uStack_24 = uVar6 | 1;
      uStack_20 = uVar1;
      iStack_1c = iVar4;
    }
    func_0x0c595c58(iVar4,iVar2,uVar1 + 1);
  }
  else {
    uStack_24 = uRam20103a7c;
    uStack_20 = uRam20103a80;
    iStack_1c = iRam20103a84;
  }
  uVar3 = FUN_0c439b3c();
  uVar3 = FUN_0c46dfd8(&uStack_24,0x20103a88,uVar3);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return uVar3;
  }
  uVar3 = FUN_0c9c1e9c(iStack_1c,uStack_24 & 0xfffffffe);
  return uVar3;
}


