// FUN_0ca6739c @ 0xca6739c  (thumb)

uint FUN_0ca6739c(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_0ca666b8();
  *(undefined4 *)(param_1 + 0x38) = param_2;
  uVar2 = FUN_0ca665ac(param_1);
  if ((uVar1 != uVar2) && (iRam200b927c != 0)) {
    FUN_0ca673d0();
  }
  return (uVar1 ^ uVar2) & 0xff;
}


