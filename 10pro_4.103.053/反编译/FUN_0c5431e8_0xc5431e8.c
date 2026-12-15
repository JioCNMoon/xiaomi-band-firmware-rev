// FUN_0c5431e8 @ 0xc5431e8  (thumb)

int FUN_0c5431e8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = ps_record_2(1,0x208);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2b0b0,0x2cdbb6a0,0xb3);
  }
  else {
    *(undefined4 *)(iVar1 + 0x1f8) = 0xffffffff;
    if (param_1 == 0) {
      FUN_0ca4ef40(4,0,0x2cc2b0e0,0x2cdbb6a0,0xbc);
      return iVar1;
    }
    uVar2 = FUN_0c5428cc(param_1,0x2cbe5944);
    *(undefined4 *)(iVar1 + 0x164) = uVar2;
    iVar3 = FUN_0c542910(param_1,0x2cc2b110,0);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    *(char *)(iVar1 + 0x168) = (char)iVar3;
    iVar3 = FUN_0c542910(param_1,0x2cbbc5e4);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    *(char *)(iVar1 + 0x169) = (char)iVar3;
    uVar2 = FUN_0c542910(param_1,0x2cc2b11c,*(undefined4 *)(iVar1 + 0x16c));
    *(undefined4 *)(iVar1 + 0x16c) = uVar2;
    uVar2 = FUN_0c542910(param_1,0x2cc2b124,*(undefined4 *)(iVar1 + 0x170));
    uVar4 = 0x2cbbcec4;
    if (*(char *)(iVar1 + 0x168) != '\0') {
      uVar4 = 0x2cbbcebc;
    }
    *(undefined4 *)(iVar1 + 0x170) = uVar2;
    FUN_0ca4ef40(6,0,0x2cc2b12c,0x2cdbb6a0,0xd1,*(undefined4 *)(iVar1 + 0x164),uVar4,
                 *(undefined4 *)(iVar1 + 0x16c),uVar2);
  }
  return iVar1;
}


