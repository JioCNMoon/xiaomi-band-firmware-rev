// FUN_0c071154 @ 0xc071154  (thumb)

undefined4 FUN_0c071154(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c071140(0x58);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *(int *)(param_1 + 0x14) = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


