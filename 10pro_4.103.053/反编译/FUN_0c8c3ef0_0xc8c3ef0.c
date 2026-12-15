// FUN_0c8c3ef0 @ 0xc8c3ef0  (thumb)

undefined4 FUN_0c8c3ef0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  byte abStack_19 [9];
  
  if (param_2 != 0) {
    func_0x0c597788(param_2);
    param_1 = func_0x0c595e08();
  }
  if (*(int *)(param_2 + 0x94) == 0) {
    return param_1;
  }
  iVar4 = *(int *)(param_2 + 0x88);
  if (*(int *)(param_2 + 0x8c) == 0) {
    abStack_19[1] = 0x94;
    abStack_19[2] = 0xf8;
    abStack_19[3] = 0xdf;
    abStack_19[4] = 0x2c;
    uVar3 = FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0);
    return uVar3;
  }
  puVar2 = *(undefined4 **)(*(int *)(param_2 + 0x8c) + 4);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccca92c,0x2cc66bd0,0x2cdfec50);
  }
  else {
    iVar1 = FUN_0c8cb63c(*puVar2,iVar4,abStack_19,param_4);
    if (-1 < iVar1) {
      iVar1 = abStack_19[0] + 1;
      piVar6 = (int *)puVar2[iVar1 * 2];
      while( true ) {
        if (puVar2 + iVar1 * 2 == piVar6) {
          return 0;
        }
        if (iVar4 == piVar6[2]) break;
        piVar6 = (int *)*piVar6;
      }
      iVar4 = piVar6[3];
      piVar6[3] = iVar4 + -1;
      if (iVar4 + -1 != 0) {
        return 0;
      }
      piVar5 = (int *)piVar6[1];
      *(int **)(*piVar6 + 4) = piVar5;
      *piVar5 = *piVar6;
      *piVar6 = 0;
      piVar6[1] = 0;
      FUN_0c8cbbb0((uint)abStack_19[0],piVar6[4]);
      FUN_0ca57f88(piVar6);
      return 0;
    }
  }
  return 0xffffffff;
}


