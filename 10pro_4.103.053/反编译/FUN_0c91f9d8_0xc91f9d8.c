// FUN_0c91f9d8 @ 0xc91f9d8  (thumb)

undefined4 FUN_0c91f9d8(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_4;
  iVar3 = param_1 + 6;
  *param_4 = iVar1 + -6;
  if (0 < iVar1 + -6) {
    iVar1 = *param_3 + *(int *)(param_1 + 6);
    *param_3 = iVar1;
    iVar2 = *(int *)(param_1 + 6) * 0xe;
    while( true ) {
      iVar2 = iVar2 + 0x13;
      if ((iVar2 < 0) || (*param_4 < iVar2)) {
        FUN_0ca4ef40(3,0,0x2ccdbab4,0x2cc0a628,0x2ce08f7c,iVar2);
        return 0xffffffff;
      }
      if (*param_4 <= iVar2) break;
      iVar1 = iVar1 + *(int *)(iVar3 + iVar2);
      *param_3 = iVar1;
      iVar2 = iVar2 + *(int *)(iVar3 + iVar2) * 0xe;
    }
  }
  *param_2 = iVar3;
  return 0;
}


