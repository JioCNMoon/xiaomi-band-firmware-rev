// FUN_0c4e0b6c @ 0xc4e0b6c  (thumb)

undefined4 FUN_0c4e0b6c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_410 [1028];
  
  FUN_0c5fcf88(param_1 + 0x18,auStack_410);
  FUN_0c130d20(3,0x2cbba544,0x2cbb0238,0x2cd2a818,auStack_410);
  iVar1 = FUN_0c110a98(auStack_410,0x401);
  if (-1 < iVar1) {
    FUN_0c110524(iVar1,0,0,0,0);
    uVar2 = FUN_0c110524(iVar1,2,0,0,2);
    FUN_0c0f9e48(iVar1);
    return uVar2;
  }
  FUN_0c130d20(3,0x2cbba544,0x2cbb0238,0x2cd2a818,auStack_410);
  return 0;
}


