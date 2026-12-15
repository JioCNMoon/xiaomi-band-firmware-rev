// FUN_0cb2f54c @ 0xcb2f54c  (thumb)

undefined4 FUN_0cb2f54c(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *param_3;
  uVar2 = 0;
  do {
    if ((uint)param_3[1] <= uVar2) {
LAB_0cb2f57e:
      param_3[1] = uVar2;
      return 1;
    }
    iVar1 = FUN_0c61c040(*param_2,iVar3 + uVar2,param_3[1] - uVar2);
    if (iVar1 < 0) {
      if (iVar1 != -2) {
        FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd185d8,uVar2,param_3[1]);
        return 0;
      }
      goto LAB_0cb2f57e;
    }
    uVar2 = uVar2 + iVar1;
  } while( true );
}


