// FUN_0c1433c6 @ 0xc1433c6  (thumb)

undefined4 FUN_0c1433c6(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = precision_btn(param_2);
  if (iVar1 == 0) {
    uVar2 = 0x1b;
  }
  else {
    uVar2 = FUN_0c143384(param_1,iVar1);
    FUN_0c1235e8(iVar1);
  }
  return uVar2;
}


