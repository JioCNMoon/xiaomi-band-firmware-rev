// FUN_0c36ce6c @ 0xc36ce6c  (thumb)

undefined4 FUN_0c36ce6c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [8];
  
  if (0 < param_2) {
    iVar1 = FUN_0c347cb4(*param_3,auStack_18);
    if (iVar1 < 0) {
      uVar2 = 0xfffffffb;
    }
    else {
      iVar1 = FUN_0c34df6c(param_1,auStack_18);
      if (iVar1 == 0) {
        FUN_0ca4ef40(6,0,0x2cc04b04,*param_3);
        uVar2 = 0;
      }
      else {
        uVar2 = 0xfffffff7;
      }
    }
    return uVar2;
  }
  return 0xfffffffa;
}


