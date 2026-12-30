// FUN_0c433c14 @ 0xc433c14  (thumb)

void FUN_0c433c14(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 1;
  iVar3 = 1;
  iVar4 = 2000;
LAB_0c433c2c:
  do {
    if (param_4 == 0) {
LAB_0c433c6a:
      *param_1 = iVar4;
      *param_2 = iVar3;
      *param_3 = iVar5;
      return;
    }
    iVar1 = FUN_0c1d2528(iVar4);
    iVar2 = *(int *)(iVar1 * 0x34 + 0x2c7700c8);
    if (iVar2 <= param_4) {
      param_4 = param_4 - iVar2;
      iVar4 = iVar4 + 1;
      goto LAB_0c433c2c;
    }
    iVar1 = *(int *)((iVar1 * 0xd + iVar3) * 4 + 0x2c7700c8);
    if (param_4 < iVar1) {
      iVar5 = param_4 + 1;
      goto LAB_0c433c6a;
    }
    iVar3 = iVar3 + 1;
    param_4 = param_4 - iVar1;
    if (iVar3 == 0xd) {
      iVar3 = 1;
      iVar4 = iVar4 + 1;
    }
  } while( true );
}


