// FUN_0c8f9354 @ 0xc8f9354  (thumb)

int * FUN_0c8f9354(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0ca58054(0x28);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2ccd5054,0x2ce042fc);
  }
  else {
    iVar2 = FUN_0ca58054(param_2 * param_1 + 100);
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      return piVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2ccd5054,0x2ce042fc);
    FUN_0ca57f88(piVar1);
  }
  return (int *)0x0;
}


