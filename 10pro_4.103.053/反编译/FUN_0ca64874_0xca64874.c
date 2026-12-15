// FUN_0ca64874 @ 0xca64874  (thumb)

undefined4 FUN_0ca64874(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 == -1) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0ca6682c(param_3);
    if (iVar1 == 0) {
      return 0xffffffea;
    }
  }
  uVar2 = FUN_0ca64220(param_1,param_2,iVar1,param_4);
  FUN_0ca668c4(iVar1);
  return uVar2;
}


