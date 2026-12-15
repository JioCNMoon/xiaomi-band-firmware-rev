// FUN_0c8cae6c @ 0xc8cae6c  (thumb)

undefined4 FUN_0c8cae6c(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  byte abStack_19 [5];
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccca92c,0x2cc66bd0,0x2cdfec50);
  }
  else {
    iVar1 = FUN_0c8cb63c(*param_1,param_3,abStack_19);
    if (-1 < iVar1) {
      iVar1 = abStack_19[0] + 1;
      piVar3 = (int *)param_1[iVar1 * 2];
      while( true ) {
        if (param_1 + iVar1 * 2 == piVar3) {
          return 0;
        }
        if (param_3 == piVar3[2]) break;
        piVar3 = (int *)*piVar3;
      }
      iVar1 = piVar3[3];
      piVar3[3] = iVar1 + -1;
      if (iVar1 + -1 != 0) {
        return 0;
      }
      piVar2 = (int *)piVar3[1];
      *(int **)(*piVar3 + 4) = piVar2;
      *piVar2 = *piVar3;
      *piVar3 = 0;
      piVar3[1] = 0;
      FUN_0c8cbbb0((uint)abStack_19[0],piVar3[4]);
      FUN_0ca57f88(piVar3);
      return 0;
    }
  }
  return 0xffffffff;
}


