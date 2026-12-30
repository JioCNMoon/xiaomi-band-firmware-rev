// FUN_0c12812c @ 0xc12812c  (thumb)

int FUN_0c12812c(code *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  FUN_0c126a80(0x200c8910);
  piVar2 = (int *)iRam200f0dec;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      FUN_0c126ba0(0x200c8910);
      return 0;
    }
    iVar1 = (*param_1)(piVar2,param_2);
    if (iVar1 != 0) break;
    piVar2 = (int *)*piVar2;
  }
  FUN_0c126ba0(0x200c8910);
  return iVar1;
}


