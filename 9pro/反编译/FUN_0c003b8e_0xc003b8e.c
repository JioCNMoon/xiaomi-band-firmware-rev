// FUN_0c003b8e @ 0xc003b8e  (thumb)

undefined4 FUN_0c003b8e(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar2 = 1;
  }
  else {
    iVar4 = param_1 * 3 + (param_2 >> 5);
    uVar3 = *(uint *)(iVar4 * 4 + 0x200819a8);
    uVar1 = 1 << (param_2 & 0x1f);
    if (param_3 == 0) {
      uVar3 = uVar3 & ~uVar1;
      *(uint *)(iVar4 * 4 + 0x200819a8) = uVar3;
      uVar2 = 0;
      if (uVar3 == 0) {
        *(undefined1 *)(param_1 + 0x200819d8) = 1;
      }
    }
    else {
      uVar2 = 0;
      *(uint *)(iVar4 * 4 + 0x200819a8) = uVar1 | uVar3;
      *(undefined1 *)(param_1 + 0x200819d8) = 1;
    }
  }
  return uVar2;
}


