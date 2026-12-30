// FUN_0c42256c @ 0xc42256c  (thumb)

bool FUN_0c42256c(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 - 1U & 0xff;
  if (((uVar2 < 0xb) && (param_2 != 0)) && (param_3 != 0)) {
    iVar1 = FUN_0c422840(*(undefined4 *)(uVar2 * 4 + 0x2cd1d714));
    return iVar1 == 0;
  }
  FUN_0c130d20(3,0x2cb928c8,0x2cb91c34,0x2cd1d7a8,0x2cd1d790,param_1,param_3);
  return false;
}


