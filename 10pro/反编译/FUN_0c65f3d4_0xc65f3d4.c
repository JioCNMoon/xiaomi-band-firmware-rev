// FUN_0c65f3d4 @ 0xc65f3d4  (thumb)

char FUN_0c65f3d4(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = cRam201279c5;
  if (cRam201279c5 != '\x01') {
    iVar2 = FUN_0c6598ec();
    if (iVar2 == 0) {
      cVar1 = FUN_0c659b30(param_1);
      FUN_0c659a74();
      return cVar1;
    }
    cVar1 = '\x03';
  }
  return cVar1;
}


