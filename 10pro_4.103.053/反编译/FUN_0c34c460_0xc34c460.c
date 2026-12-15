// FUN_0c34c460 @ 0xc34c460  (thumb)

undefined4 FUN_0c34c460(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 uStack_88;
  undefined1 auStack_86 [114];
  
  iRam20101c48 = FUN_0c347e34(0);
  func_0x0c596e18(&uStack_88,0,0x70);
  iVar1 = FUN_0ca21698(1,0x801,0);
  if (-1 < iVar1) {
    uStack_88 = 1;
    FUN_0ca46938(auStack_86,0x6c,0x2cbfac2c,param_1);
    iVar2 = FUN_0ca5ca48(iVar1,&uStack_88,0x6e);
    if ((-1 < iVar2) && (iVar2 = FUN_0ca5cd88(iVar1,10), -1 < iVar2)) goto LAB_0c34c4ba;
    FUN_0ca2661c(iVar1);
  }
  piVar3 = (int *)FUN_0ca40254();
  iVar1 = -*piVar3;
LAB_0c34c4ba:
  if (iVar1 < 1) {
    if (iRam20101c48 != 0) {
      FUN_0c347e50();
      iRam20101c48 = 0;
    }
  }
  else {
    iVar2 = FUN_0c353068(iVar1,1,0xc34bea5,0);
    if (iVar2 != 0) {
      return 0;
    }
    if (iRam20101c48 != 0) {
      FUN_0c347e50();
      iRam20101c48 = 0;
    }
    FUN_0ca2661c(iVar1);
  }
  return 0xffffffea;
}


