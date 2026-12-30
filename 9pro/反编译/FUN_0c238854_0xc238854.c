// FUN_0c238854 @ 0xc238854  (thumb)

undefined4 FUN_0c238854(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam200cb8ec;
  iVar4 = 0;
  iVar3 = 0;
  do {
    if (iVar1 <= iVar4) {
LAB_0c23888a:
      if (iVar3 == 0) {
        uVar2 = 0xffffffff;
      }
      else {
        FUN_0c238548(iVar3);
        FUN_0c238068(0);
        uVar2 = 0;
      }
      return uVar2;
    }
    iVar3 = FUN_0c237528(iVar4);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x38) == param_1)) {
      FUN_0c06b0e8(6,0x2c6a55d1,0x2c6a544b,0x2c6a83c4,param_1);
      goto LAB_0c23888a;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}


