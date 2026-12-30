// FUN_0c0febac @ 0xc0febac  (thumb)

undefined4
FUN_0c0febac(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((*(byte *)(param_2 + 2) & 0xf) == 4) && ((*(byte *)(param_3 + 2) & 0xf) == 4)) {
    iVar1 = FUN_0c0fe3fc(*param_2,*param_3);
    if (iVar1 < 1) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = FUN_0c0feacc(param_1,param_2,param_3,0x15,param_4);
  }
  return uVar2;
}


