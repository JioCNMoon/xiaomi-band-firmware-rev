// FUN_0c8d5f4c @ 0xc8d5f4c  (thumb)

void FUN_0c8d5f4c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    FUN_0c8d5428();
    *param_1 = 1;
    return;
  }
  FUN_0c280a18();
  if (cRam20117f8a == '\x01') {
    iVar1 = FUN_0c8fb964();
    if (iVar1 == 0) {
      uVar2 = FUN_0c8fba14();
    }
    else {
      uVar2 = 0x5a;
    }
    if (-1 < iRam20117644) {
      if (cRam20117800 == '\0') {
        iVar1 = FUN_0c278a10(0x201176f0);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cccc5e8,0x2cccd450,0x2ce0024c,uVar2,0);
        iVar1 = FUN_0c278a10(0x201176f0);
      }
      uRam20117638 = uVar2;
      if ((iVar1 == 0) || (cRam20117750 == '\0')) {
        cRam20117750 = 1;
        uRam20117758 = 0;
        FUN_0c2789f0(uRam20117628);
        iVar1 = FUN_0c8fb964();
        if (iVar1 == 0) {
          uVar2 = FUN_0c8fbaa4();
        }
        else {
          uVar2 = 0x10;
        }
        FUN_0c280bc0(0x201176f0,0xc8d50a5,0,0,uVar2,0);
        return;
      }
      uRam20117758 = 0;
    }
    return;
  }
  return;
}


