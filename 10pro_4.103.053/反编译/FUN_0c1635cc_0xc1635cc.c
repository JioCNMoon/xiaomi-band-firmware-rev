// FUN_0c1635cc @ 0xc1635cc  (thumb)

undefined4 FUN_0c1635cc(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  param_1 = (int *)*param_1;
  uVar3 = param_1[1];
  if (uVar3 == param_1[2]) {
    if ((char)param_1[4] == '\0') {
      FUN_0c175ce8(2,0x2cbe036c,0x8c,0x2cd865ec,0x2cbe03a0);
    }
    else {
      uVar5 = uVar3 + 4;
      iVar1 = FUN_0c17a358(*param_1,uVar5 * param_1[3]);
      if (iVar1 != 0) {
        uVar4 = param_1[1];
        *param_1 = iVar1;
        uVar3 = uVar4;
        if (uVar5 < uVar4) {
          uVar3 = uVar5;
        }
        param_1[2] = uVar5;
        if (uVar5 < uVar4) {
          param_1[1] = uVar5;
        }
        goto LAB_0c173aec;
      }
    }
    uVar2 = 0;
  }
  else {
    iVar1 = *param_1;
LAB_0c173aec:
    if (param_2 == 0) {
      FUN_0c17a1f8(uVar3 * param_1[3] + iVar1,0);
    }
    else {
      FUN_0c17a1e8();
    }
    uVar2 = 1;
    param_1[1] = param_1[1] + 1;
  }
  return uVar2;
}


