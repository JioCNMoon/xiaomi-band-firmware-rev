// FUN_0c144f08 @ 0xc144f08  (thumb)

undefined4 FUN_0c144f08(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = FUN_0c124180(0x2cb2bd80,0x4b,0);
    return uVar2;
  }
  iVar1 = FUN_0c126a58(param_1 + 8);
  if ((iVar1 != 0) && (iVar1 = FUN_0c126a1c(param_1 + 8), iVar1 != 0)) {
    uVar2 = getValue(param_1);
    return uVar2;
  }
  return 1;
}


