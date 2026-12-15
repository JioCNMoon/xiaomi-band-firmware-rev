// FUN_0c73993c @ 0xc73993c  (thumb)

void FUN_0c73993c(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 == (uint *)0x0) {
    return;
  }
  uVar3 = *param_2;
  uVar1 = param_2[1];
  iVar2 = FUN_0c9030d8(uVar3 & 0xff,(char)uVar1);
  if (iVar2 != 0) {
    *(uint *)(param_1 + 0x1b8) = uVar3;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc855a8,0x2cc87ddc,0x2cdd8d9c,uVar3,(char)uVar1);
  return;
}


