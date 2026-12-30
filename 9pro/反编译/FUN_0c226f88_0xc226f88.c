// FUN_0c226f88 @ 0xc226f88  (thumb)

undefined4 FUN_0c226f88(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_0c3db6d4();
    if (param_2 == iVar1 + 1) {
      uVar3 = 1;
    }
    else {
      puVar2 = (undefined4 *)FUN_0c3db738(iVar1 - param_2);
      iVar1 = FUN_0c3db6e4(*puVar2,puVar2[1]);
      if (iVar1 < 2) {
        uVar3 = 2;
      }
      else {
        uVar3 = 3;
      }
    }
  }
  return uVar3;
}


