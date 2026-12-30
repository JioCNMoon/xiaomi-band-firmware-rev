// FUN_0c3e5c88 @ 0xc3e5c88  (thumb)

undefined4 FUN_0c3e5c88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c0ffea4(param_1,1,param_3,param_4,param_4);
  if (iVar1 < 1) {
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_0c417e24(param_1);
    uVar3 = *puVar2;
  }
  iVar1 = FUN_0c1d7964(uVar3);
  if (iVar1 == 0) {
    FUN_0c106ea8();
    uVar3 = 1;
  }
  else {
    uVar3 = FUN_0c3e4ad0(param_1);
  }
  return uVar3;
}


