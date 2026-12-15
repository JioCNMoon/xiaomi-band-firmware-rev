// FUN_0c91ee1c @ 0xc91ee1c  (thumb)

undefined4 FUN_0c91ee1c(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_4;
  iVar3 = param_1 + 3;
  *param_4 = iVar1 + -3;
  if (0 < iVar1 + -3) {
    iVar1 = *param_3 + *(int *)(param_1 + 3);
    *param_3 = iVar1;
    iVar2 = *(int *)(param_1 + 3) * 3 + 0xd;
    while( true ) {
      if ((iVar2 < 0) || (*param_4 < iVar2)) {
        FUN_0ca4ef40(3,0,0x2ccdbab4,0x2cc0a628,0x2ce08e40,iVar2);
        return 0xffffffff;
      }
      if (*param_4 <= iVar2) break;
      iVar1 = iVar1 + *(int *)(iVar3 + iVar2);
      *param_3 = iVar1;
      iVar2 = *(int *)(iVar3 + iVar2) * 3 + 0xd + iVar2;
    }
  }
  *param_2 = iVar3;
  return 0;
}


