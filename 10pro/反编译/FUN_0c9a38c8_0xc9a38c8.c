// FUN_0c9a38c8 @ 0xc9a38c8  (thumb)

void FUN_0c9a38c8(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 < 3) {
    uVar1 = 0x542;
    uVar2 = 0x2ccab62c;
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x8d) << 0x1f)) {
      *(int *)(param_1 + 0x84) = param_2;
      return;
    }
    uVar1 = 0x548;
    uVar2 = 0x2ccab638;
  }
  func_0x0ca00ac0(3,0x2ccab34c,uVar1,0x2cdba434,uVar2);
  return;
}


