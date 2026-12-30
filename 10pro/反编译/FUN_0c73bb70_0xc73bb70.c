// FUN_0c73bb70 @ 0xc73bb70  (thumb)

void FUN_0c73bb70(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(*piRam2013bdb4 + 0x10);
  do {
    if (iVar1 == 0) {
LAB_0c73bb98:
      status_init(param_3);
      return;
    }
    if (*param_3 == iVar1) {
      *(undefined4 *)(iVar1 + 0x24) = 0;
      FUN_0c73b790(iVar1,0x16,param_3,0,param_4);
      goto LAB_0c73bb98;
    }
    iVar1 = *(int *)(iVar1 + -8);
  } while( true );
}


