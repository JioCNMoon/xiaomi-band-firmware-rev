// FUN_0c825d1c @ 0xc825d1c  (thumb)

int FUN_0c825d1c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  byte abStack_19 [5];
  
  if (param_2 == 0) {
    return param_2;
  }
  if (param_2 == 0) {
    abStack_19[1] = 0xfc;
    abStack_19[2] = 0xfa;
    abStack_19[3] = 0xdf;
    abStack_19[4] = 0x2c;
    iVar1 = FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0);
    return iVar1;
  }
  if (*(int *)(param_2 + 0x48) == 0) {
    abStack_19[1] = 0x94;
    abStack_19[2] = 0xf8;
    abStack_19[3] = 0xdf;
    abStack_19[4] = 0x2c;
    iVar1 = FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0);
    return iVar1;
  }
  puVar2 = *(undefined4 **)(*(int *)(param_2 + 0x48) + 4);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccca92c,0x2cc66bd0,0x2cdfec50);
  }
  else {
    iVar1 = FUN_0c8cb63c(*puVar2,param_4,abStack_19);
    if (-1 < iVar1) {
      iVar1 = abStack_19[0] + 1;
      piVar4 = (int *)puVar2[iVar1 * 2];
      while( true ) {
        if (puVar2 + iVar1 * 2 == piVar4) {
          return 0;
        }
        if (param_4 == piVar4[2]) break;
        piVar4 = (int *)*piVar4;
      }
      iVar1 = piVar4[3];
      piVar4[3] = iVar1 + -1;
      if (iVar1 + -1 != 0) {
        return 0;
      }
      piVar3 = (int *)piVar4[1];
      *(int **)(*piVar4 + 4) = piVar3;
      *piVar3 = *piVar4;
      *piVar4 = 0;
      piVar4[1] = 0;
      FUN_0c8cbbb0((uint)abStack_19[0],piVar4[4]);
      FUN_0ca57f88(piVar4);
      return 0;
    }
  }
  return -1;
}


