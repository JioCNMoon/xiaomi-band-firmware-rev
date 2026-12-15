// FUN_0c8adcbc @ 0xc8adcbc  (thumb)

undefined4 FUN_0c8adcbc(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc954ec,0x2cc66bd0,0x2cdfc4d8);
  }
  else {
    piVar2 = (int *)ps_record_2(1,200);
    if (piVar2 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccc5bc0,0x2cc66bd0,0x2cdfc4d8);
    }
    else {
      iVar3 = FUN_0c8ad9a4(param_1,piVar2,param_2);
      iVar1 = iRam20116fbc;
      if (-1 < iVar3) {
        iVar3 = *(int *)(iRam20116fbc + 0x74);
        *piVar2 = iRam20116fbc + 0x70;
        piVar2[1] = iVar3;
        **(int **)(iVar1 + 0x74) = (int)piVar2;
        *(int **)(iVar1 + 0x74) = piVar2;
        return 0;
      }
    }
  }
  return 0xffffffff;
}


