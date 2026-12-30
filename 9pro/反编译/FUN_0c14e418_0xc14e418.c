// FUN_0c14e418 @ 0xc14e418  (thumb)

undefined4 FUN_0c14e418(undefined4 param_1,int *param_2,uint param_3,int *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack_1c;
  
  iVar3 = (*param_4 * 3) / 2;
  if (iVar3 < param_5) {
    iVar3 = param_5;
  }
  iVar1 = FUN_0c14e3dc(param_1,*param_2,iVar3 * param_3,&uStack_1c);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_4 = uStack_1c / param_3 + iVar3;
    *param_2 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


