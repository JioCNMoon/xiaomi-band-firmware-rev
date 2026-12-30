// FUN_0c14f020 @ 0xc14f020  (thumb)

undefined8 FUN_0c14f020(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_0c14ea5a();
  if (iVar1 == 0) {
    uVar2 = 0x600000000;
  }
  else {
    uVar2 = FUN_0c14eba8(param_1,iVar1);
    FUN_0c14ae90(param_1,iVar1);
  }
  return uVar2;
}


