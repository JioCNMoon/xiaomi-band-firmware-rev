// FUN_0cb396ba @ 0xcb396ba  (thumb)

int FUN_0cb396ba(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [256];
  
  uStack_10c = param_2;
  func_0x0cbbb510(auStack_108,param_2,0xff);
  uStack_110 = 0x103;
  iVar1 = FUN_0cb398a8(&uStack_10c,&uStack_110,param_1);
  if (iVar1 == 0) {
    uVar2 = 0x2ce1c8c7;
  }
  else {
    iVar1 = FUN_0c857580(&uStack_10c,uStack_110);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar2 = 0x2ce1c902;
  }
  FUN_0c85756c(uVar2);
  return 0;
}


