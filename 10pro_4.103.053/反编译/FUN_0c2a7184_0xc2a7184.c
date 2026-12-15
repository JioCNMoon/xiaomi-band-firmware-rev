// FUN_0c2a7184 @ 0xc2a7184  (thumb)

undefined4 FUN_0c2a7184(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0x2cbe20c4;
  if ((*(byte *)(*(int *)(param_1 + 0x18) + 0x1c0) & 1) == 0) {
    uVar1 = 0x2cbf44f4;
    uVar2 = 6;
  }
  else {
    uVar2 = 5;
  }
  FUN_0c29cd8c(param_1,0x2cbea2bc,uVar1,*(undefined4 *)(param_1 + 0x920));
  return uVar2;
}


