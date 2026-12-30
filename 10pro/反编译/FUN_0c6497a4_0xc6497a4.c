// FUN_0c6497a4 @ 0xc6497a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c6497a4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if (iRam200df350 == -1) {
    FUN_0c130d20(3,_FUN_0c6497f0,0x2cb9da58,0x2cd4a2bc,param_4);
  }
  else if (param_2 == 0x58) {
    uVar2 = (uint)uRam2cdc30bc;
    iVar1 = FUN_0c2297a0(iRam200df350,param_1,uVar2);
    iVar1 = uVar2 - iVar1;
    if (iVar1 != 0) {
      iVar1 = -1;
    }
    return iVar1;
  }
  return -1;
}


