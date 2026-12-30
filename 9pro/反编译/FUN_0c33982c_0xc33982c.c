// FUN_0c33982c @ 0xc33982c  (thumb)

uint FUN_0c33982c(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = 0;
  uVar3 = 0;
  do {
    uVar4 = uVar3 ^ 0x18;
    iVar1 = FUN_0c3397d0(param_1,param_2 >> (uVar4 & 0xff) & 1,param_3);
    uVar3 = uVar3 + 1;
    uVar2 = uVar2 | iVar1 << (uVar4 & 0xff);
  } while (uVar3 != 0x20);
  return uVar2;
}


