// FUN_0c6f9070 @ 0xc6f9070  (thumb)

int FUN_0c6f9070(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0c6fe894(param_1,0x10,param_3,param_4,param_4);
  iVar2 = (int)uVar1 / 2;
  if ((uVar1 & 1) != 0) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


