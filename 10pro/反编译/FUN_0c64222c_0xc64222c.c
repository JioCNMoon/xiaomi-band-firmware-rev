// FUN_0c64222c @ 0xc64222c  (thumb)

undefined4 FUN_0c64222c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uStack_31;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [16];
  
  uStack_31 = 0x10;
  uVar1 = FUN_0c64b180();
  FUN_0c2ef5a0(uVar1,auStack_30);
  iVar2 = FUN_0c642b70(auStack_30,auStack_28,&uStack_31);
  if (iVar2 == 1) {
    FUN_0c648d60();
    uVar1 = 2;
  }
  else {
    if (iVar2 == 2) {
      return 9;
    }
    uVar1 = FUN_0c1947d0(6);
    FUN_0c1950b0(uVar1,auStack_28,0x10,param_1,param_2,param_3);
    uVar1 = 0;
  }
  return uVar1;
}


