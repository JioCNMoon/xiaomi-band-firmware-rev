// FUN_0c8d2404 @ 0xc8d2404  (thumb)

undefined4 FUN_0c8d2404(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  byte abStack_19 [5];
  
  if (param_1 == 0) {
    abStack_19[1] = 0x94;
    abStack_19[2] = 0xf8;
    abStack_19[3] = 0xdf;
    abStack_19[4] = 0x2c;
    uVar3 = FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0);
    return uVar3;
  }
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccca92c,0x2cc66bd0,0x2cdfec50);
  }
  else {
    iVar1 = FUN_0c8cb63c(*puVar2,param_3,abStack_19);
    if (-1 < iVar1) {
      iVar1 = abStack_19[0] + 1;
      piVar5 = (int *)puVar2[iVar1 * 2];
      while( true ) {
        if (puVar2 + iVar1 * 2 == piVar5) {
          return 0;
        }
        if (param_3 == piVar5[2]) break;
        piVar5 = (int *)*piVar5;
      }
      iVar1 = piVar5[3];
      piVar5[3] = iVar1 + -1;
      if (iVar1 + -1 != 0) {
        return 0;
      }
      piVar4 = (int *)piVar5[1];
      *(int **)(*piVar5 + 4) = piVar4;
      *piVar4 = *piVar5;
      *piVar5 = 0;
      piVar5[1] = 0;
      FUN_0c8cbbb0((uint)abStack_19[0],piVar5[4]);
      FUN_0ca57f88(piVar5);
      return 0;
    }
  }
  return 0xffffffff;
}


