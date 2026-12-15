// FUN_0cb30d7c @ 0xcb30d7c  (thumb)

int FUN_0cb30d7c(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  (*(code *)param_1[3])(*param_1,&uStack_28,0,0x10);
  iVar1 = FUN_0cb3262e(param_1,param_3,&uStack_28,1);
  if (iVar1 != 0) {
    iVar1 = FUN_0cb3262e(param_1,param_3 + 8,&uStack_20,1);
    if (iVar1 != 0) {
      iVar1 = (*(code *)param_1[2])(*param_1,*param_2,param_2[1] << 4,(param_2[1] + 1) * 0x10);
      if (iVar1 != 0) {
        (*(code *)param_1[4])(*param_1,iVar1 + param_2[1] * 0x10,&uStack_28,0x10);
        *param_2 = iVar1;
        param_2[1] = param_2[1] + 1;
        return 1;
      }
      (*(code *)param_1[2])(*param_1,uStack_20,iStack_1c + 1,0);
    }
    (*(code *)param_1[2])(*param_1,uStack_28,iStack_24 + 1,0);
    iVar1 = 0;
  }
  return iVar1;
}


