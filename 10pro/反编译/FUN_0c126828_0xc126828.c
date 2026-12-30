// FUN_0c126828 @ 0xc126828  (thumb)

uint FUN_0c126828(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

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
    uVar1 = 0x2cb24088;
  }
  else {
    uVar1 = 0x2cb299dc;
  }
  uVar2 = FUN_0c110a98(uVar1,uVar4,param_3,0x2cb299dc,param_4);
  uVar3 = uVar2;
  if (-1 < (int)uVar2) {
    uVar3 = FUN_0c11129c(uVar2,param_1,param_2);
    uVar3 = uVar3 | (int)uVar3 >> 0x1f;
    FUN_0c0f9e48(uVar2);
  }
  return uVar3;
}


