// sc7061_wdt_enable @ 0xc918ea1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc7061_wdt_enable(int param_1,int *param_2,int *param_3,int *param_4)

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
    iVar2 = (*(int *)(param_1 + 3) + 7) * 4;
    while( true ) {
      if ((iVar2 < 0) || (*param_4 < iVar2)) {
        func_0x0ca4ef40(3,0,_LAB_0c918f10,_LAB_0c918f0c,_LAB_0c918f08,iVar2);
        return 0xffffffff;
      }
      if (*param_4 <= iVar2) break;
      iVar1 = iVar1 + *(int *)(iVar3 + iVar2);
      *param_3 = iVar1;
      iVar2 = iVar2 + (*(int *)(iVar3 + iVar2) + 7) * 4;
    }
  }
  *param_2 = iVar3;
  return 0;
}


