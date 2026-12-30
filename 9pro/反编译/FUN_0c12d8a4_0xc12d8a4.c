// FUN_0c12d8a4 @ 0xc12d8a4  (thumb)

int FUN_0c12d8a4(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (((int)((uint)*(byte *)(param_2 + 0x208) << 0x1a) < 0) &&
     ((int)((uint)*(byte *)(param_1 + 0x66a) << 0x1e) < 0)) {
    piVar2 = *(int **)(param_1 + 0x21c);
  }
  else {
    piVar2 = *(int **)(param_1 + 0x218);
  }
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar3 = *piVar2;
    iVar1 = alarm_del_cb(iVar3,param_3,param_4);
    if ((iVar1 != 0) && (*(byte *)(iVar3 + param_4) - 0x3a < 2)) break;
    piVar2 = (int *)piVar2[1];
  }
  return iVar3;
}


