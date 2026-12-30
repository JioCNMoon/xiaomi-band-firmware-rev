// FUN_0c3390a4 @ 0xc3390a4  (thumb)

undefined4 FUN_0c3390a4(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c339034();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(iVar1 + 0x10))();
  }
  return uVar2;
}


