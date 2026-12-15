// FUN_0c78d40c @ 0xc78d40c  (thumb)

void FUN_0c78d40c(float param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)(0.0 < param_1 * 100.0) * (int)(param_1 * 100.0);
  uVar2 = uVar4 / 100;
  uVar3 = (uVar4 % 100) / 10;
  if ((4 < uVar4 % 10) && (uVar3 = uVar3 + 1, uVar3 == 10)) {
    uVar3 = 0;
    uVar2 = uVar2 + 1;
  }
  FUN_0ca46938(param_2,0x40,0x2cc8fccc,uVar2,uVar3);
  uVar1 = FUN_0ca41974(0x2cc90ba8);
  *(undefined4 *)(param_2 + 0x44) = uVar1;
  uVar1 = FUN_0ca41974(0x2cc8fcd4);
  *(undefined4 *)(param_2 + 0x40) = uVar1;
  uVar1 = FUN_0ca41974(0x2cc94da0);
  *(undefined4 *)(param_2 + 0x4c) = uVar1;
  uVar1 = FUN_0ca41974(0x2cc94db4);
  *(undefined4 *)(param_2 + 0x50) = uVar1;
  uVar1 = FUN_0ca41974(0x2cc8fce8);
  *(undefined4 *)(param_2 + 0x48) = uVar1;
  return;
}


