// FUN_0c064614 @ 0xc064614  (thumb)

uint FUN_0c064614(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = 0x2c5d9df8;
  if (param_3 != 0) {
    uVar1 = 0x2c5e3fd8;
  }
  uVar2 = clearExcept(uVar1,1,param_3,param_4,param_4);
  uVar3 = uVar2;
  if (-1 < (int)uVar2) {
    uVar3 = FUN_0c2ff458(uVar2,param_1,param_2);
    uVar3 = uVar3 | (int)uVar3 >> 0x1f;
    FUN_0c2fdba4(uVar2);
  }
  return uVar3;
}


