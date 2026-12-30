// FUN_0c443440 @ 0xc443440  (thumb)

uint FUN_0c443440(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  uVar4 = 0;
  do {
    iVar2 = FUN_0c3397d0(param_1,param_2 >> (uVar3 & 0xff) & 1,0);
    uVar1 = uVar3 & 0xff;
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 | iVar2 << uVar1 & 0xffU;
  } while (uVar3 != 8);
  return uVar4;
}


