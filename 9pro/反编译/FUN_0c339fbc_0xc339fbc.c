// FUN_0c339fbc @ 0xc339fbc  (thumb)

void FUN_0c339fbc(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0c09bc3c(uRam200d548c,0x200d5438,&UNK_0c3b9f41);
  iVar3 = iRam200ad0d0;
  if (iRam200ad0d0 < 0) {
    iVar1 = FUN_0c3413d0(3);
    puVar2 = puRam200d54e4;
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6f86a4,0x2c6fc719,iVar3);
      puVar2 = puRam200d54e4;
    }
    goto LAB_0c339ff0;
  }
  puVar2 = (undefined4 *)FUN_0c071170(0x5c);
  if (puVar2 == (undefined4 *)0x0) {
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 != 0) {
      FUN_0c06b0e8(3,0x2c6f86d0);
    }
  }
  else {
    *puVar2 = 0;
    iVar3 = sport_base(uRam200d548c,puVar2,iVar3);
    if (iVar3 < 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        uVar4 = 0x2c6f86f2;
LAB_0c33a05c:
        FUN_0c06b0e8(3,uVar4,iVar3);
      }
    }
    else {
      iVar3 = FUN_0c0930c0(puVar2,1,&UNK_0c3ba1a5);
      if (-1 < iVar3) goto LAB_0c339ff0;
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        uVar4 = 0x2c6f871e;
        goto LAB_0c33a05c;
      }
    }
    FUN_0c070790(puVar2);
  }
  puRam200d54e4 = (undefined4 *)0x0;
  iVar3 = FUN_0c3413d0(3);
  puVar2 = puRam200d54e4;
  if (iVar3 != 0) {
    FUN_0c06b0e8(3,0x2c6f874c,0x2c6fc719);
    puVar2 = puRam200d54e4;
  }
LAB_0c339ff0:
  puRam200d54e4 = puVar2;
  FUN_0c0958b8(0x200d55b0);
  FUN_0c095054(uRam200d548c,0);
  return;
}


