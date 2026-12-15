// FUN_0cad5dd4 @ 0xcad5dd4  (thumb)

int FUN_0cad5dd4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FindHandle(0x354);
  if (iVar1 == 0) {
    FUN_0c561638(4,0x2ce19a02,0x2ce19a08,(int)cRam2ce47c6c,0x2ce19a02,param_2);
  }
  else {
    FUN_0cacc5a4(iVar1,0xc);
    FUN_0cacc5a4(iVar1 + 4,0xc);
    FUN_0cacc5a4(iVar1 + 8,200);
    FUN_0cacc5a4(iVar1 + 0xc,200);
    uVar2 = FUN_0cad7470();
    *(undefined4 *)(iVar1 + 0x350) = uVar2;
    FUN_0cad5d60(iVar1);
  }
  return iVar1;
}


