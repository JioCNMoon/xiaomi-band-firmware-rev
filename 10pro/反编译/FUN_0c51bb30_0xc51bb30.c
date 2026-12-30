// FUN_0c51bb30 @ 0xc51bb30  (thumb)

void FUN_0c51bb30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cbc5124,0x2cbae980,0x2cd2d510,param_4);
    return;
  }
  iVar1 = func_0x0c4c8df0(0x200d872c);
  if (iVar1 == 100) {
    FUN_0c130d20(3,0x2cbc5258,0x2cb8629c,0x2cd2d4fc,param_4);
  }
  else {
    for (iVar1 = func_0x0c4c9050(0x200d872c); iVar1 != 0; iVar1 = func_0x0c4c8810(0x200d872c,iVar1))
    {
      iVar2 = func_0x0c4c9518(iVar1,iVar3);
      if (iVar2 == 0) {
        FUN_0c130d20(6,0x2cbc5280,0x2cb8629c,0x2cd2d4fc,param_4);
        goto LAB_0c51bb74;
      }
    }
    iVar1 = func_0x0c4c91a0(0x200d872c);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cbc52ac,0x2cb8629c,0x2cd2d4fc,param_4);
    }
    else {
      iVar2 = func_0x0c4c85b0(iVar3);
      func_0x0c4c89d0(iVar1,iVar3,iVar2 + 1);
    }
  }
LAB_0c51bb74:
  FUN_0c51be04(iVar3);
  return;
}


