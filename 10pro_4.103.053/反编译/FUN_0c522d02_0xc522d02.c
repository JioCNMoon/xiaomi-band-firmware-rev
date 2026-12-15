// FUN_0c522d02 @ 0xc522d02  (thumb)

undefined4 FUN_0c522d02(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_1c;
  
  iStack_2c = param_4;
  uStack_28 = FUN_0c9c4dc0();
  FUN_0c534648(param_1 + 8,&iStack_2c);
  if (iStack_2c != 0) {
    if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
      iVar2 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar2 = param_1 + 9;
    }
    FUN_0c9c4e08(&uStack_24,&iStack_2c);
    iVar1 = iStack_1c;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      iVar1 = (int)&uStack_24 + 1;
    }
    FUN_0ca4ef40(3,0,0x2cc28b58,0x2cc28b50,0x3db,iVar2,iVar1);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
    }
  }
  FUN_0c5225e0(param_1);
  return 1;
}


