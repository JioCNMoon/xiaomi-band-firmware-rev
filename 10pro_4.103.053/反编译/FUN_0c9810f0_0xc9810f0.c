// FUN_0c9810f0 @ 0xc9810f0  (thumb)

int FUN_0c9810f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_0c94b950(*(undefined4 *)(*(int *)(param_1 + 0x38) + 4),param_2,param_3,
                         *(int *)(param_1 + 0x38),param_4);
    if (-1 < iVar1) {
      return 0;
    }
    FUN_0c983d6c(0x2ce0f48c,0x2ccef5e8,iVar1,iVar2);
    if (iVar2 == 1) {
      iVar1 = FUN_0c94b9c0(*(undefined4 *)(*(int *)(param_1 + 0x38) + 4));
      if ((iVar1 < 0) && (iVar1 != -0x26)) {
        FUN_0c983d6c(0x2ce0f48c,0x2ccef608);
      }
    }
    else if (iVar2 == 2) {
      return iVar1;
    }
    FUN_0ca545cc(1000);
    iVar2 = iVar2 + 1;
  } while( true );
}


