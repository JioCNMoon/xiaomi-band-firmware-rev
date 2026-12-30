// FUN_0c4c02a8 @ 0xc4c02a8  (thumb)

void FUN_0c4c02a8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar3 = 0;
    iVar2 = 0x2c7af34c;
    do {
      uVar1 = *(uint *)(iVar2 + 0xc);
      if ((uVar1 != 0) && ((param_1 & uVar1) != 0)) {
        FUN_0c4c0238(*(undefined4 *)(iVar2 + 4),param_2,param_3,uVar1,param_4);
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar3 != 3);
  }
  return;
}


