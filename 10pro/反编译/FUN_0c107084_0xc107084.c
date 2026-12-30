// FUN_0c107084 @ 0xc107084  (thumb)

int FUN_0c107084(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iStack_44;
  undefined4 auStack_40 [2];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar1 = FUN_0c1267c4();
  iVar2 = FUN_0c106d5c(auStack_40,param_1,param_2,uVar1,&uStack_8,&iStack_44);
  if (-1 < iVar2) {
    iVar2 = FUN_0c0f9300(uStack_30,auStack_40[0],uStack_38,uStack_34,uStack_2c,0,0);
    if (-1 < iVar2) {
      return iVar2;
    }
    FUN_0c107100(auStack_40);
    if (iStack_44 != 0) {
      FUN_0c107118(param_1);
    }
  }
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = -iVar2;
  return -1;
}


