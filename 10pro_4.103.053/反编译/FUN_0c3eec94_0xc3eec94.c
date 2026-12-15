// FUN_0c3eec94 @ 0xc3eec94  (thumb)

undefined4 * FUN_0c3eec94(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar2 = *(int **)(param_2 + 0xc0);
  piVar3 = *(int **)(param_2 + 0xc4);
  if (piVar3 != piVar2) {
    iVar4 = *piVar2;
    while( true ) {
      piVar2 = piVar2 + 1;
      FUN_0c4ad2c0(&uStack_2c,*(undefined4 *)(iVar4 + 0x10));
      iVar4 = iStack_24;
      uVar1 = uStack_28;
      if (-1 < (int)(uStack_2c << 0x1f)) {
        iVar4 = (int)&uStack_2c + 1;
        uVar1 = uStack_2c >> 1 & 0x7f;
      }
      FUN_0c9c25bc(param_1,iVar4,uVar1);
      if ((int)(uStack_2c << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
      }
      if (piVar3 == piVar2) break;
      iVar4 = *piVar2;
      FUN_0c9c303c(param_1,0x2cce0c80);
    }
  }
  return param_1;
}


