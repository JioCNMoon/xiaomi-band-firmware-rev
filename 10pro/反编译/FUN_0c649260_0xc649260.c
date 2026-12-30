// FUN_0c649260 @ 0xc649260  (thumb)

undefined4 FUN_0c649260(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_1c [2];
  
  auStack_1c[0] = 0;
  iRam200df354 = FUN_0c22965c(0x2cdc3088,0,auStack_1c,4,0);
  if (iRam200df354 == -1) {
    FUN_0c130d20(3,0x2cc13b28,0x2cb9da58,0x2cd4a394);
    FUN_0c648b14();
  }
  else {
    auStack_1c[0] = 0;
    iRam200df350 = FUN_0c22965c(0x2cdc30b8,0,auStack_1c,4,0);
    if (iRam200df350 == -1) {
      FUN_0c130d20(3,0x2cc13b50,0x2cb9da58,0x2cd4a394);
      FUN_0c648b8c();
    }
    else {
      FUN_0c31ad64(0x2cb87d88,0x2cb96a90);
      FUN_0c31ad64(0x2cb72514,0x2cb96a90);
      iVar1 = FUN_0c2297ac(0x2cdc30c0,0);
      if (iVar1 == -1) {
        FUN_0c130d20(3,0x2cbc4780,0x2cb9da58,0x2cd4a394);
        lvx_snapshot_image_refresh();
      }
      else {
        iRam20126614 = iVar1;
        uVar2 = FUN_0c641480();
        FUN_0c21c750(uVar2,0x20126614,iVar1);
        FUN_0c21c8b8(0x20126614,1,&UNK_0c709089);
        iVar1 = FUN_0c2297ac(0x2ccdb920,0);
        if (iVar1 != -1) {
          iRam20126588 = iVar1;
          uVar2 = FUN_0c641480();
          FUN_0c21c750(uVar2,0x20126588,iVar1);
          FUN_0c21c8b8(0x20126588,1,&UNK_0c709021);
          return 0;
        }
        FUN_0c130d20(3,0x2cbc4780,0x2cb9da58,0x2cd4a394);
      }
    }
  }
  return 0xffffffff;
}


