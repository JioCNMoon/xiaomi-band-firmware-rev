// FUN_0c8114d0 @ 0xc8114d0  (thumb)

undefined4 FUN_0c8114d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x44);
  if ((iVar2 != 0) &&
     (((FUN_0ca4ef40(6,0,0x2ccace84,0x2ccac298,0x2cdeb3d4), *(int *)(iVar2 + 8) == 0 ||
       (iVar1 = func_0x0c595e18(), iVar1 == 0)) && (*(byte *)(iVar2 + 0x5c) - 1 < 2)))) {
    FUN_0ca4ef40(6,0,0x2ccaceac,0x2ccac298,0x2cdeb3d4);
    return 1;
  }
  return 0;
}


