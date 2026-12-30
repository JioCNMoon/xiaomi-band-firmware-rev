// FUN_0c10f9f8 @ 0xc10f9f8  (thumb)

int FUN_0c10f9f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iStack_34;
  undefined1 auStack_30 [12];
  
  iVar1 = FUN_0c0f9700(param_1,&iStack_34);
  if (iVar1 < 0) {
    piVar3 = (int *)FUN_0c1245bc();
    *piVar3 = -iVar1;
    goto LAB_0c10fa98;
  }
  if (*(int *)(*(int *)(iStack_34 + 0x10) + 0x10) != 0x2ccbfdd8) {
    FUN_0c0f979c();
    puVar4 = (undefined4 *)FUN_0c1245bc();
    *puVar4 = 9;
    goto LAB_0c10fa98;
  }
  iVar1 = *(int *)(iStack_34 + 0x14);
  if (iVar1 == 0) goto LAB_0c10fa98;
  if (param_4 != 0) {
    if (param_4 < 1) {
      do {
        iVar2 = FUN_0c10f388(iVar1);
        if (iVar2 < 0) goto LAB_0c10fa88;
        FUN_0c14791c(3,param_5,auStack_30);
        iVar2 = FUN_0c146944(iVar1 + 0x18);
        FUN_0c14791c(3,auStack_30,0);
        if (iVar2 < 0) goto LAB_0c10fa82;
        iVar2 = FUN_0c10f214(iVar1,param_2,param_3);
      } while (iVar2 == 0);
    }
    else {
      do {
        iVar2 = FUN_0c10f388(iVar1);
        if (iVar2 < 0) goto LAB_0c10fa88;
        FUN_0c14791c(3,param_5,auStack_30);
        iVar2 = FUN_0c146ca8(iVar1 + 0x18,(param_4 * 1000 + 99) / 100);
        FUN_0c14791c(3,auStack_30,0);
        if (iVar2 < 0) goto LAB_0c10fa82;
        iVar2 = FUN_0c10f214(iVar1,param_2,param_3);
      } while (iVar2 == 0);
    }
    goto LAB_0c10faec;
  }
  iVar2 = FUN_0c10f388(iVar1);
  if (-1 < iVar2) {
    FUN_0c14791c(3,param_5,auStack_30);
    FUN_0c14791c(3,auStack_30,0);
    goto LAB_0c10fae0;
  }
  goto LAB_0c10fa88;
LAB_0c10fa82:
  if (iVar2 == -0x6e) {
LAB_0c10fae0:
    iVar2 = FUN_0c10f214(iVar1,param_2,param_3);
LAB_0c10faec:
    FUN_0c0f979c(iStack_34);
    return iVar2;
  }
LAB_0c10fa88:
  FUN_0c0f979c(iStack_34);
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = -iVar2;
LAB_0c10fa98:
  puVar4 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cb27050,0x2ccbfdcc,*puVar4,param_4);
  return -1;
}


