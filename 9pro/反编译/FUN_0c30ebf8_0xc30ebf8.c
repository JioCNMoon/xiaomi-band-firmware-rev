// FUN_0c30ebf8 @ 0xc30ebf8  (thumb)

undefined4 FUN_0c30ebf8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c338af4(uRam200d4e90);
  iVar1 = FUN_0c30ebd8(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
    FUN_0c46a6f2(0x200d4e98,iVar1);
  }
  FUN_0c338b00(uRam200d4e90);
  if (iVar1 != 0) {
    FUN_0c338b20(*(undefined4 *)(iVar1 + 0x10));
    FUN_0c070790(iVar1 + -8);
  }
  return uVar2;
}


