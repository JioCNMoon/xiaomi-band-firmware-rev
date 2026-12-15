// FUN_0cad5f94 @ 0xcad5f94  (thumb)

int FUN_0cad5f94(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FindHandle(0x94);
  if (iVar1 == 0) {
    FUN_0c561638(4,0x2ce19a02,0x2ce194ff,(int)cRam2ce47c6c,0x2ce19a02,param_2);
  }
  else {
    FUN_0c561498(iVar1,0,0x94);
    *(char *)(iVar1 + 4) = (char)param_1;
    FUN_0cad5f44(iVar1,param_1);
    iVar4 = iVar1 + 0x70;
    do {
      FUN_0cacc5a4(iVar4,10);
      iVar2 = iVar4 + 0x10;
      iVar4 = iVar4 + 4;
      FUN_0cacc5a4(iVar2,10);
    } while (iVar4 != iVar1 + 0x80);
    FUN_0cacc5a4(iVar1 + 0x68,200);
    FUN_0cacc5a4(iVar1 + 0x6c,200);
    uVar3 = FUN_0cad5dd4();
    *(undefined4 *)(iVar1 + 0x90) = uVar3;
    FUN_0cad5e9c(iVar1);
  }
  return iVar1;
}


