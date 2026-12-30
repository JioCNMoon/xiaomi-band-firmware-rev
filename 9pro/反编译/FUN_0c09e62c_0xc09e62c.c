// FUN_0c09e62c @ 0xc09e62c  (thumb)

int FUN_0c09e62c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,uint param_6)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  if (param_6 < uVar2) {
    iVar1 = -0x4380;
  }
  else {
    iVar1 = FUN_0c0a94b8(param_1,param_2,param_4,param_3,param_5);
    if ((iVar1 == 0) && (uVar2 < param_6)) {
      iVar1 = -0x3900;
    }
  }
  return iVar1;
}


