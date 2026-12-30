// FUN_0c87677c @ 0xc87677c  (thumb)

undefined4 * FUN_0c87677c(undefined4 *param_1,int param_2)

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
      if (*(int *)(iVar4 + 0x14) < 0) {
        FUN_0c15dc40(param_1,0x2cc8720c);
      }
      else {
        FUN_0c971584(&uStack_2c);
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
      }
      if (piVar3 == piVar2) break;
      iVar4 = *piVar2;
      FUN_0c15dc40(param_1,0x2cc2b850);
    }
  }
  return param_1;
}


