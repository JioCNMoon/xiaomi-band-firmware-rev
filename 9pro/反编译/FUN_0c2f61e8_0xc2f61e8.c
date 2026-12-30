// FUN_0c2f61e8 @ 0xc2f61e8  (thumb)

undefined4 FUN_0c2f61e8(code *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)iRam200b39d8;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar1 = (*param_1)(piVar2,param_2);
    if (iVar1 != 0) break;
    piVar2 = (int *)*piVar2;
  }
  return 1;
}


