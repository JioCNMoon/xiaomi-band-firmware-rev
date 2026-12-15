// FUN_0ca423a0 @ 0xca423a0  (thumb)

uint FUN_0ca423a0(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if ((param_3 & 1) == 0) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0x41;
  }
  if ((param_3 & 2) == 0) {
    uVar1 = 0x2cbebd44;
  }
  else {
    uVar1 = 0x2ccfc948;
  }
  uVar2 = FUN_0ca284b8(uVar1,uVar4,param_3,0x2ccfc948,param_4);
  uVar3 = uVar2;
  if (-1 < (int)uVar2) {
    uVar3 = FUN_0ca28e80(uVar2,param_1,param_2);
    uVar3 = uVar3 | (int)uVar3 >> 0x1f;
    FUN_0ca2661c(uVar2);
  }
  return uVar3;
}


