// FUN_0c475bfc @ 0xc475bfc  (thumb)

int FUN_0c475bfc(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  while( true ) {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    iVar2 = *param_1;
    iVar1 = alarm_del_cb(iVar2,param_2,param_3);
    if ((iVar1 != 0) && (*(byte *)(iVar2 + param_3) - 0x3a < 2)) break;
    param_1 = (int *)param_1[1];
  }
  return iVar2;
}


