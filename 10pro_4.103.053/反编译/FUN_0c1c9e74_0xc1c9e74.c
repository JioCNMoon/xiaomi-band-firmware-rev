// FUN_0c1c9e74 @ 0xc1c9e74  (thumb)

undefined4 FUN_0c1c9e74(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [8];
  
  if (1 < param_2) {
    iVar1 = FUN_0c347cb4(*param_3,auStack_18);
    if (iVar1 < 0) {
      uVar3 = 0xfffffffb;
    }
    else {
      uVar2 = FUN_0ca4803c(param_3[1]);
      if (uVar2 < 2) {
        FUN_0c34b10c(param_1,auStack_18,uVar2 & 1);
        uVar3 = 0;
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
    return uVar3;
  }
  return 0xfffffffa;
}


