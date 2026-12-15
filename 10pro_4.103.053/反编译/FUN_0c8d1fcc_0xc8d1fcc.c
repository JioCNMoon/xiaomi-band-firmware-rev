// FUN_0c8d1fcc @ 0xc8d1fcc  (thumb)

int * FUN_0c8d1fcc(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cccbfec,0x2cc66bd0,0x2cdffa64);
  }
  else {
    iVar1 = FUN_0c8cb490();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cccc010,0x2cc66bd0,0x2cdffa64);
    }
    else {
      iVar2 = FUN_0c8cac50();
      if (iVar2 == 0) {
        FUN_0c8cb5cc(iVar1);
        FUN_0ca4ef40(3,0,0x2cccc038,0x2cc66bd0,0x2cdffa64);
      }
      else {
        piVar3 = (int *)FUN_0c8fd198(0xc);
        if (piVar3 != (int *)0x0) {
          *piVar3 = iVar1;
          piVar3[1] = iVar2;
          piVar3[2] = 0;
          return piVar3;
        }
        FUN_0c8cb5cc(iVar1);
        FUN_0c8cacc0(iVar2);
        FUN_0ca4ef40(3,0,0x2ccc9bf4,0x2cc66bd0,0x2cdffa64);
      }
    }
  }
  return (int *)0x0;
}


