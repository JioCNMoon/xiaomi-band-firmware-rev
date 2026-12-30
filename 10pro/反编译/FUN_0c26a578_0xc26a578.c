// FUN_0c26a578 @ 0xc26a578  (thumb)

undefined4 FUN_0c26a578(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_450 [128];
  undefined1 auStack_3d0 [320];
  undefined1 auStack_290 [632];
  
  FUN_0c1924c4(auStack_290);
  ENOPROTOOPT(auStack_3d0);
  iVar1 = FUN_0c18c230(auStack_3d0,0xc252541,auStack_290,0,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c18c438(auStack_3d0,param_2,param_3);
    if (iVar1 == 0) {
      FUN_0c18c208(auStack_3d0);
      FUN_0c192514(auStack_290);
      return 0;
    }
    FUN_0c19336c(iVar1,auStack_450,0x80);
    uVar2 = 0x2cb473cc;
  }
  else {
    FUN_0c19336c(iVar1,auStack_450,0x80);
    uVar2 = 0x2cb473a0;
  }
  FUN_0c23f74c(param_1,uVar2,-iVar1,auStack_450);
  FUN_0c18c208(auStack_3d0);
  FUN_0c192514(auStack_290);
  return 2;
}


