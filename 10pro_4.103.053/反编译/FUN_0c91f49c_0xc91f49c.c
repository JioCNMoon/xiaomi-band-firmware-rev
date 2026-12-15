// FUN_0c91f49c @ 0xc91f49c  (thumb)

undefined4 FUN_0c91f49c(int param_1,int *param_2,int *param_3,int *param_4)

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
    iVar2 = *(int *)(param_1 + 5) * 0xc;
    while( true ) {
      iVar2 = iVar2 + 0xd;
      if ((iVar2 < 0) || (*param_4 < iVar2)) {
        FUN_0ca4ef40(3,0,0x2ccdbab4,0x2cc0a628,0x2ce08f44,iVar2);
        return 0xffffffff;
      }
      if (*param_4 <= iVar2) break;
      iVar1 = iVar1 + *(int *)(iVar3 + iVar2);
      *param_3 = iVar1;
      iVar2 = iVar2 + *(int *)(iVar3 + iVar2) * 0xc;
    }
  }
  *param_2 = iVar3;
  return 0;
}


