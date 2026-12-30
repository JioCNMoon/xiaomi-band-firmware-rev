// FUN_0c4b082e @ 0xc4b082e  (thumb)

undefined4 FUN_0c4b082e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0c434630(0x11,0x2c7acffa,param_1,param_4,param_1,param_2);
    FUN_0c064b8a(0x2c7ad2c4,0x26f,0x2c7ad00e);
    param_2 = extraout_r1;
  }
  iVar1 = FUN_0c4b04e4();
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = *(int *)(param_1 * 0xc + 0x2c7ad3c0);
    if ((*(uint *)(iVar1 + 0x18) & 8) == 0) {
      *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) & 0xfffffffe;
      FUN_0c4afe4c(param_1,param_2);
      *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar1 + 0x2c);
      *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) | 1;
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
  }
  return uVar2;
}


