// FUN_0c478478 @ 0xc478478  (thumb)

undefined4 FUN_0c478478(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r6;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  
  iVar1 = iRam20103b3c;
  if (iRam20103b3c != 0) {
    iVar3 = 0;
    do {
      *(undefined4 *)(iRam20103b38 + iVar3 * 4) = 0;
      puVar5 = puRam20103b40;
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
    puRam20103b40 = (undefined4 *)0x0;
    uRam20103b44 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)*puVar5;
      unaff_r6 = (undefined4 *)((uint)*(byte *)(puVar5 + 5) << 0x1f);
      if ((int)unaff_r6 < 0) goto LAB_0c4784c2;
      while (FUN_0c9c1eac(puVar5,0x24), puVar5 = puVar6, puVar6 != (undefined4 *)0x0) {
        while( true ) {
          puVar6 = (undefined4 *)*puVar5;
          unaff_r6 = (undefined4 *)((uint)*(byte *)(puVar5 + 5) << 0x1f);
          if (-1 < (int)unaff_r6) break;
LAB_0c4784c2:
          FUN_0c9c1eac(puVar5[7],puVar5[5] & 0xfffffffe);
          FUN_0c9c1eac(puVar5,0x24);
          puVar5 = puVar6;
          if (puVar6 == (undefined4 *)0x0) goto LAB_0c4784da;
        }
      }
    }
  }
LAB_0c4784da:
  iVar1 = iRam20103b28;
  if (iRam20103b28 != 0) {
    iVar3 = 0;
    do {
      *(undefined4 *)(iRam20103b24 + iVar3 * 4) = 0;
      puVar5 = puRam20103b2c;
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
    puRam20103b2c = (undefined4 *)0x0;
    uRam20103b30 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)*puVar5;
      if ((int)((uint)*(byte *)(puVar5 + 5) << 0x1f) < 0) goto LAB_0c47851c;
      while (FUN_0c9c1eac(puVar5,0x24), puVar5 = puVar6, puVar6 != (undefined4 *)0x0) {
        while( true ) {
          puVar6 = (undefined4 *)*puVar5;
          if (-1 < (int)((uint)*(byte *)(puVar5 + 5) << 0x1f)) break;
LAB_0c47851c:
          FUN_0c9c1eac(puVar5[7],puVar5[5] & 0xfffffffe);
          FUN_0c9c1eac(puVar5,0x24);
          puVar5 = puVar6;
          if (puVar6 == (undefined4 *)0x0) goto LAB_0c478534;
        }
      }
    }
  }
LAB_0c478534:
  iVar1 = iRam20103b20;
  puVar5 = puRam20103b1c;
  uVar4 = uRam20103b18 & 0xff;
  if ((int)(uVar4 << 0x1f) < 0) {
    if (puRam20103b1c < (undefined4 *)0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)puRam20103b1c << 1));
      iVar3 = (int)&uStack_24 + 1;
    }
    else {
      if ((undefined4 *)0xffffffef < puRam20103b1c) goto LAB_0c478618;
      puVar6 = puRam20103b1c + 4;
      iVar3 = FUN_0c9c1e5c((uint)puVar6 & 0xfffffff0);
      uStack_24 = (uint)puVar6 & 0xfffffff0 | 1;
      puStack_20 = puVar5;
      iStack_1c = iVar3;
    }
    func_0x0c595c58(iVar3,iVar1,(int)puVar5 + 1);
  }
  else {
    uStack_24 = uRam20103b18;
    puStack_20 = puRam20103b1c;
    iStack_1c = iRam20103b20;
  }
  uVar2 = FUN_0c439b3c();
  FUN_0c477390(&uStack_24,0x20103b24,uVar2);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
  }
  iVar1 = iRam20103b20;
  puVar6 = puRam20103b1c;
  uVar4 = uRam20103b18 & 0xff;
  if ((int)(uVar4 << 0x1f) < 0) {
    if (puRam20103b1c < (undefined4 *)0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)puRam20103b1c << 1));
      iVar3 = (int)&uStack_24 + 1;
    }
    else {
      puVar5 = &uStack_24;
      unaff_r6 = puRam20103b1c;
      if ((undefined4 *)0xffffffef < puRam20103b1c) {
LAB_0c478618:
        uVar2 = 0xc47861d;
        FUN_0ca47fd4();
        iRam20103b3c = 0;
        puRam20103b40 = (undefined4 *)0x0;
        iRam20103b38 = 0;
        uRam20103b48 = 0x3f800000;
        uRam20103b44 = 0;
        FUN_0ca41f00(0x20103b38,0xc477289,0x200ee6fc,uVar4 - 0x74,uVar4 - 0x74,0x20103b18,puVar5,
                     unaff_r6,auStack_28,uVar2);
        iRam20103b24 = 0;
        iRam20103b28 = 0;
        puRam20103b2c = (undefined4 *)0x0;
        uRam20103b30 = 0;
        uRam20103b34 = 0x3f800000;
        FUN_0ca41f00(0x20103b24,0xc4772e5,0x200ee6fc);
        FUN_0c9c21e8(0x20103b18,0x2cc1d358,6);
        return 0;
      }
      puVar5 = puRam20103b1c + 4;
      iVar3 = FUN_0c9c1e5c((uint)puVar5 & 0xfffffff0);
      uStack_24 = (uint)puVar5 & 0xfffffff0 | 1;
      puStack_20 = puVar6;
      iStack_1c = iVar3;
    }
    func_0x0c595c58(iVar3,iVar1,(int)puVar6 + 1);
  }
  else {
    uStack_24 = uRam20103b18;
    puStack_20 = puRam20103b1c;
    iStack_1c = iRam20103b20;
  }
  uVar2 = FUN_0c439b3c();
  uVar2 = FUN_0c477c04(&uStack_24,0x20103b38,uVar2);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return uVar2;
  }
  uVar2 = FUN_0c9c1e9c(iStack_1c,uStack_24 & 0xfffffffe);
  return uVar2;
}


