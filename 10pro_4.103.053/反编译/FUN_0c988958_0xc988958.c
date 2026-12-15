// FUN_0c988958 @ 0xc988958  (thumb)

int FUN_0c988958(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_160 [328];
  
  puVar1 = (undefined4 *)FUN_0ca57fd4(0xa4);
  if (puVar1 == (undefined4 *)0x0) {
    return -1;
  }
  *puVar1 = param_1;
  puVar4 = puVar1 + 1;
  puVar1[0x27] = puVar1 + 0x27;
  puVar1[0x28] = puVar1 + 0x27;
  FUN_0c27abf4(puVar4,puVar1);
  iVar2 = FUN_0c27ec14(param_1,puVar4,0);
  if (iVar2 == 0) {
    iVar2 = FUN_0c280598(param_1,auStack_160,0x2ccf06b8,0);
    if ((iVar2 == 0) || (iVar2 == -2)) {
      iVar2 = FUN_0c27ec34(puVar4,0x2ccf06b8);
      if (iVar2 == 0) {
        iVar2 = FUN_0c27da70(puVar4,5,0xc988885);
        if (iVar2 == 0) {
          FUN_0c98b9e8(puVar1);
          return 0;
        }
        uVar3 = FUN_0c27aecc();
        FUN_0ca4ef40(3,0,0x2ccf0a48,uVar3);
      }
      else {
        uVar3 = FUN_0c27aecc();
        FUN_0ca4ef40(3,0,0x2ccf0a2c,uVar3);
      }
    }
    else {
      uVar3 = FUN_0c27b2fc();
      FUN_0ca4ef40(3,0,0x2ccf09fc,uVar3);
    }
  }
  else {
    uVar3 = FUN_0c27aecc();
    FUN_0ca4ef40(3,0,0x2ccf09dc,uVar3);
  }
  FUN_0ca57f88(puVar1);
  return iVar2;
}


