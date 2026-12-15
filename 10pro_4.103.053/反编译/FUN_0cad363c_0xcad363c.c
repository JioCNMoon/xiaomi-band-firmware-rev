// FUN_0cad363c @ 0xcad363c  (thumb)

int FUN_0cad363c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FindHandle(0x54);
  if (iVar1 == 0) {
    FUN_0c561638(4,0x2ce194f9,0x2ce194ff,(int)cRam2ce47c6c,0x2ce194f9,param_2);
  }
  else {
    FUN_0cacc5a4(iVar1 + 0x20,0x37);
    FUN_0cacc5a4(iVar1 + 0x24,0x37);
    FUN_0cacc5a4(iVar1 + 0x28,0x37);
    FUN_0cacc5a4(iVar1 + 0x2c,0x37);
    FUN_0cad35c8(iVar1);
  }
  return iVar1;
}


