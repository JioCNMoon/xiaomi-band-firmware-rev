// FUN_0c4aca2c @ 0xc4aca2c  (thumb)

void FUN_0c4aca2c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  uVar3 = 0;
  puVar4 = *(uint **)(param_1 * 4 + 0x2c7ac0f0);
  do {
    uVar2 = *puVar4;
    uVar1 = 1 << (uVar3 & 0xff);
    if ((uVar1 & uVar2) != 0) {
      FUN_0c4ac9c8(param_1,uVar3 & 0xff,uVar1,uVar2,param_4);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 8);
  return;
}


