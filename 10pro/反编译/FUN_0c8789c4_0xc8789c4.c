// FUN_0c8789c4 @ 0xc8789c4  (thumb)

undefined4 * FUN_0c8789c4(undefined4 *param_1,int param_2)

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
  piVar2 = *(int **)(param_2 + 0xf8);
  piVar3 = *(int **)(param_2 + 0xfc);
  if (piVar3 != piVar2) {
    iVar4 = *piVar2;
    while( true ) {
      piVar2 = piVar2 + 1;
      FUN_0c97182c(&uStack_2c,*(undefined4 *)(iVar4 + 4));
      iVar4 = iStack_24;
      uVar1 = uStack_28;
      if (-1 < (int)(uStack_2c << 0x1f)) {
        iVar4 = (int)&uStack_2c + 1;
        uVar1 = uStack_2c >> 1 & 0x7f;
      }
      FUN_0c15d1c0(param_1,iVar4,uVar1);
      if ((int)(uStack_2c << 0x1f) < 0) {
        FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
      }
      if (piVar3 == piVar2) break;
      iVar4 = *piVar2;
      FUN_0c15dc40(param_1,0x2cc2b850);
    }
  }
  return param_1;
}


