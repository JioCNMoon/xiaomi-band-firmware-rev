// FUN_0c213a16 @ 0xc213a16  (thumb)

void FUN_0c213a16(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint *apuStack_24 [3];
  undefined4 uStack_18;
  uint uStack_4;
  
  uStack_18 = *param_2;
  FUN_0ca4ef40(6,0,0x2cbe1820,param_2);
  uVar2 = *(byte *)(param_2 + 1) & 0xf;
  switch(uVar2) {
  case 1:
    FUN_0ca4ef40(6,0,0x2cbe18a8);
    break;
  case 2:
    FUN_0ca4ef40(6,0,0x2cbe18bc);
    break;
  case 3:
    FUN_0ca4ef40(6,0,0x2cbe18c4);
    break;
  case 4:
    FUN_0ca4ef40(6,0,0x2cbe18d0);
    break;
  case 5:
    FUN_0ca4ef40(6,0,0x2cbe18e4);
    break;
  default:
    FUN_0ca4ef40(6,0,0x2cbe18f4);
  }
  uStack_4 = uVar2;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(6,0,0x2cd03408,apuStack_24);
  }
  return;
}


