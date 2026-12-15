// FUN_0c5225e2 @ 0xc5225e2  (thumb)

undefined4 FUN_0c5225e2(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  iStack_30 = param_4;
  uStack_2c = FUN_0c9c4dc0();
  FUN_0c521fd8(&uStack_1c,param_1);
  FUN_0c534648(&uStack_1c,&iStack_30);
  if ((int)(uStack_1c << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_14,uStack_1c & 0xfffffffe);
  }
  if (iStack_30 != 0) {
    FUN_0c521fd8(&uStack_28,param_1);
    iVar2 = iStack_20;
    if (-1 < (int)(uStack_28 << 0x1f)) {
      iVar2 = (int)&uStack_28 + 1;
    }
    FUN_0c9c4e08(&uStack_1c,&iStack_30);
    iVar1 = iStack_14;
    if (-1 < (int)(uStack_1c << 0x1f)) {
      iVar1 = (int)&uStack_1c + 1;
    }
    FUN_0ca4ef40(3,0,0x2cc28a74,0x2cc28ae0,0x1c4,iVar2,iVar1);
    if ((int)(uStack_1c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_14,uStack_1c & 0xfffffffe);
    }
    if ((int)(uStack_28 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_20,uStack_28 & 0xfffffffe);
    }
    return 0;
  }
  return 1;
}


