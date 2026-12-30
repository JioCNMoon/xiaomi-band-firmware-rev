// FUN_0c9acef6 @ 0xc9acef6  (thumb)

void FUN_0c9acef6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (((sRam2013ede4 != 0) && (sRam2013ede6 != 0)) &&
     (iVar1 = FUN_0c9aa7cc(0x2013ede4,sRam2013ede6 + -1,param_3,sRam2013ede4,param_4), iVar1 != 0))
  {
    iVar2 = (*(byte *)(iVar1 + 0x18) & 3) - 1;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    FUN_0c9b6f1c(iVar2);
    FUN_0c404ae4(((uint)*(byte *)(iVar1 + 0x18) << 0x1c) >> 0x1e);
    return;
  }
  FUN_0c130d20(6,0x2ccac6b8,0x2ccabec8,0x2cdbb18c);
  return;
}


