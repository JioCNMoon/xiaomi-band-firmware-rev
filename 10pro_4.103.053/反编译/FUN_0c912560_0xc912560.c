// FUN_0c912560 @ 0xc912560  (thumb)

undefined4 FUN_0c912560(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_4 == 0) {
    iVar1 = FUN_0c914580(0x2ccda2dc,param_1,param_2,param_3,0);
    if (iVar1 == param_3) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffffb;
    }
    return uVar2;
  }
  iVar1 = FUN_0c914388(0x2ccda2dc,param_1,param_2,param_3);
  if (iVar1 == param_3) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}


