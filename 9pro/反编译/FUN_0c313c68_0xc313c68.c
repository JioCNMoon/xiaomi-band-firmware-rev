// FUN_0c313c68 @ 0xc313c68  (thumb)

void FUN_0c313c68(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 auStack_1a [3];
  
  if ((param_1 == 0) || (iVar3 = *(int *)*puRam200d4e84, iVar3 == 0)) {
    while (iVar3 = FUN_0c30e8ce(param_3), iVar3 != 0) {
      if ((*param_3 == 0) && (param_3[2] != 0)) {
        uVar2 = FUN_0c30f2d0(iVar3,auStack_1a,0x103);
        (*(code *)param_3[2])((char)param_3[4],param_3[3],uVar2,auStack_1a[0]);
      }
      FUN_0c310202(iVar3);
    }
  }
  else if (*param_3 == 0) {
    FUN_0c313c2c(iVar3,param_3[3],0x103);
  }
  else {
    while (iVar1 = FUN_0c30e8ce(param_3), iVar1 != 0) {
      *(int *)(iVar1 + 8) = param_3[3];
      if (*param_3 == 0) {
        *(int *)(iVar1 + 0xc) = param_3[2];
      }
      FUN_0c312aa4(iVar3);
    }
  }
  FUN_0c070790(param_3);
  return;
}


