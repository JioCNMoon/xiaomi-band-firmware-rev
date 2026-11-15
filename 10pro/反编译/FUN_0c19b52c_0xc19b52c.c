// FUN_0c19b52c @ 0xc19b52c  (FUN_0c3a2658)

void FUN_0c19b52c(uint *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iStack_18;
  uint uStack_14;
  
  uVar1 = *param_1;
  uStack_14 = uVar1 >> 0x1d | param_1[1] << 3;
  iStack_18 = uVar1 << 3;
  uVar1 = uVar1 & 0x3f;
  if (uVar1 < 0x38) {
    iVar2 = 0x38 - uVar1;
  }
  else {
    iVar2 = 0x78 - uVar1;
  }
  iVar2 = func_0x0c19b494(param_1,0x2ccdefdc,iVar2);
  if ((iVar2 == 0) && (iVar2 = func_0x0c19b494(param_1,&iStack_18,8), iVar2 == 0)) {
    *param_2 = param_1[2];
    param_2[1] = param_1[3];
    param_2[2] = param_1[4];
    param_2[3] = param_1[5];
    param_2[4] = param_1[6];
    return;
  }
  return;
}


