// FUN_0c0907c0 @ 0xc0907c0  (thumb)

undefined4 FUN_0c0907c0(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (param_2 / 3) * 4 + 5;
  uVar1 = FUN_0c071170(iVar2);
  *param_3 = uVar1;
  if (param_2 == 0) {
    param_3[1] = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c0b4dbc(uVar1,iVar2,param_3 + 1,param_1,param_2);
  }
  return uVar1;
}


