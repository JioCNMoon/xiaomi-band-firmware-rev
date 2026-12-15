// FUN_0c6d0c18 @ 0xc6d0c18  (thumb)

undefined4 FUN_0c6d0c18(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c6d1878();
  if ((iVar1 != 0) && (iVar2 = (**(code **)(iVar1 + 0x48))(), iVar2 == 2)) {
    (**(code **)(iVar1 + 0x1c))(iVar1,4,0);
  }
  uRam20108f28 = 0;
  FUN_0c6d0b48();
  iVar1 = (**(code **)(iRam200eb21c + 0xc))(param_1);
  if (iVar1 != 0) {
    (*pcRam200eb230)();
  }
  return 1;
}


