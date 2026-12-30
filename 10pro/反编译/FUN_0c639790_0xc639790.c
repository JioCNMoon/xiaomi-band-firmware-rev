// FUN_0c639790 @ 0xc639790  (thumb)

int FUN_0c639790(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_80 [96];
  undefined1 uStack_20;
  
  iVar2 = FUN_0c313318(param_1,0x2ccbbda8);
  if (iVar2 == 0) {
    FUN_0c12ab30(0x2cc0d324);
    iVar2 = -0x16;
  }
  else {
    uVar1 = FUN_0c313360(param_1,0x2cb579e0,0);
    FUN_0c130ab8(auStack_80,iVar2,0x60);
    uStack_20 = uVar1;
    iVar3 = FUN_0c313318(param_1,0x2cca7fb0);
    iVar4 = 0x2cb42b3c;
    if (iVar3 != 0) {
      iVar4 = iVar3;
    }
    iVar4 = FUN_0c314480(6,auStack_80,0x66,0,iVar4);
    if (iVar4 < 0) {
      FUN_0c12a810(0x2cc0d350,iVar2);
      return iVar4;
    }
    iVar2 = 0;
  }
  return iVar2;
}


