// FUN_0c8677bc @ 0xc8677bc  (thumb)

undefined4 FUN_0c8677bc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c866a20(*(undefined4 *)(param_1 + 0x44));
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(param_1 + 0x48))(param_1,iVar1);
    FUN_0ca57f88(iVar1);
  }
  return uVar2;
}


