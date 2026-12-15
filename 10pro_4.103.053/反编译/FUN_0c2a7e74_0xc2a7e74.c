// FUN_0c2a7e74 @ 0xc2a7e74  (thumb)

int FUN_0c2a7e74(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  if (((int)((uint)*(byte *)(param_2 + 0x1c0) << 0x1a) < 0) &&
     ((int)((uint)*(byte *)(param_1 + 0x65b) << 0x1e) < 0)) {
    piVar2 = *(int **)(param_1 + 0x454);
  }
  else {
    piVar2 = *(int **)(param_1 + 0x208);
  }
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar1 = FUN_0c2be474(*piVar2,param_3,param_4);
    if ((iVar1 != 0) && (*(byte *)(*piVar2 + param_4) - 0x3a < 2)) break;
    piVar2 = (int *)piVar2[1];
  }
  return *piVar2;
}


