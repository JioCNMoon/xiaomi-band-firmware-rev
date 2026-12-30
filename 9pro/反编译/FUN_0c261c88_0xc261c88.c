// FUN_0c261c88 @ 0xc261c88  (thumb)

uint FUN_0c261c88(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *param_1;
  uVar3 = *(undefined4 *)(param_1[1] + 0x1c);
  if (iVar2 == 0x27) {
    uVar1 = FUN_0c25f9e8(uVar3,0x200a8220,7,param_1[1],param_4);
    iVar2 = FUN_0c260a58(uVar3,0x27);
    if (iVar2 != 0) {
      uVar1 = uVar1 + 1 & 0xffff;
    }
  }
  else if ((iVar2 == 0x29) || (iVar2 == 0x1d)) {
    uVar1 = FUN_0c261bc4(uVar3,iVar2);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


