// FUN_0c484e70 @ 0xc484e70  (thumb)

int FUN_0c484e70(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 4);
  do {
    if (iVar2 == 0) {
LAB_0c484e98:
      iVar2 = FUN_0c4847dc(param_1,0);
      return iVar2;
    }
    if (*(int *)(*(int *)(param_2 + 8) + iVar2 * 4 + -4) != 0) {
      if (param_3 != 0) {
        iVar1 = FUN_0c48468a(param_1,iVar2 + 1);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = FUN_0c484776(param_1,param_2);
        if (iVar1 != 0) {
          return iVar1;
        }
        FUN_0c0ae428(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4),
                     *(undefined4 *)(param_2 + 8),iVar2,param_3 + -1);
        return 0;
      }
      goto LAB_0c484e98;
    }
    iVar2 = iVar2 + -1;
  } while( true );
}


