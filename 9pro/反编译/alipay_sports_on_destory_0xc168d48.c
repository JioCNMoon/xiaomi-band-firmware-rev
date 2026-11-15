// alipay_sports_on_destory @ 0xc168d48  (thumb)

undefined8 alipay_sports_on_destory(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  uint uVar4;
  
  uVar4 = param_4;
  iVar1 = FUN_0c14ac72(param_3,param_4,param_3,param_4,param_4);
  piVar2 = param_3;
  if (iVar1 == 0) {
    if ((param_4 == 0xffffffff) && (*(short *)((int)param_3 + 6) == 4)) {
      piVar2 = (int *)param_3[10];
      param_4 = param_3[0xb];
      iVar1 = FUN_0c14ac72(piVar2,param_4,4,param_3,uVar4);
      if (iVar1 != 0) goto LAB_0c168d5c;
    }
    uVar3 = FUN_0c14d222(param_1,0x2c6632a6);
  }
  else {
LAB_0c168d5c:
    uVar3 = CONCAT44(param_4,piVar2);
    if (0xfffffff4 < param_4) {
      *piVar2 = *piVar2 + 1;
      uVar3 = CONCAT44(param_4,piVar2);
    }
  }
  return uVar3;
}


