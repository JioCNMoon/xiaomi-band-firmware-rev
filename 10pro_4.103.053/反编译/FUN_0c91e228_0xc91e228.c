// FUN_0c91e228 @ 0xc91e228  (thumb)

undefined4 FUN_0c91e228(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_4;
  iVar3 = param_1 + 5;
  *param_4 = iVar1 + -5;
  if (0 < iVar1 + -5) {
    iVar1 = *param_3 + *(int *)(param_1 + 5);
    *param_3 = iVar1;
    iVar2 = *(int *)(param_1 + 5) * 9 + 0xd;
    while( true ) {
      if ((iVar2 < 0) || (*param_4 < iVar2)) {
        FUN_0ca4ef40(3,0,0x2ccdbab4,0x2cc0a628,0x2ce08c8c,iVar2);
        return 0xffffffff;
      }
      if (*param_4 <= iVar2) break;
      iVar1 = iVar1 + *(int *)(iVar3 + iVar2);
      *param_3 = iVar1;
      iVar2 = *(int *)(iVar3 + iVar2) * 9 + 0xd + iVar2;
    }
  }
  *param_2 = iVar3;
  return 0;
}


