// FUN_0c10fb84 @ 0xc10fb84  (thumb)

int FUN_0c10fb84(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int aiStack_2c [2];
  
  iVar1 = FUN_0c0f9700(param_1,aiStack_2c);
  if (-1 < iVar1) {
    if (*(int *)(*(int *)(aiStack_2c[0] + 0x10) + 0x10) != 0x2ccbfdd8) {
      FUN_0c0f979c();
      puVar3 = (undefined4 *)FUN_0c1245bc();
      *puVar3 = 9;
      goto LAB_0c10fc36;
    }
    iVar4 = *(int *)(aiStack_2c[0] + 0x14);
    if (iVar4 == 0) goto LAB_0c10fc36;
    if (param_4 != 0) {
      if (param_4 < 1) {
        do {
          iVar1 = FUN_0c10f388(iVar4);
          if (iVar1 < 0) goto LAB_0c10fc28;
          iVar1 = FUN_0c146944(iVar4 + 0x18);
          if (iVar1 < 0) goto LAB_0c10fc22;
          iVar1 = FUN_0c10f214(iVar4,param_2,param_3);
        } while (iVar1 == 0);
      }
      else {
        do {
          iVar1 = FUN_0c10f388(iVar4);
          if (iVar1 < 0) goto LAB_0c10fc28;
          iVar1 = FUN_0c146ca8(iVar4 + 0x18,(param_4 * 1000 + 99) / 100);
          if (iVar1 < 0) goto LAB_0c10fc22;
          iVar1 = FUN_0c10f214(iVar4,param_2,param_3);
        } while (iVar1 == 0);
      }
      goto LAB_0c10fc12;
    }
    iVar1 = FUN_0c10f388(iVar4);
    if (-1 < iVar1) goto LAB_0c10fc06;
    goto LAB_0c10fc28;
  }
  goto LAB_0c10fc2e;
LAB_0c10fc22:
  if (iVar1 == -0x6e) {
LAB_0c10fc06:
    iVar1 = FUN_0c10f214(iVar4,param_2,param_3);
LAB_0c10fc12:
    FUN_0c0f979c(aiStack_2c[0]);
    return iVar1;
  }
LAB_0c10fc28:
  FUN_0c0f979c(aiStack_2c[0]);
LAB_0c10fc2e:
  piVar2 = (int *)FUN_0c1245bc();
  *piVar2 = -iVar1;
LAB_0c10fc36:
  puVar3 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cb27050,0x2ccbfdb4,*puVar3,param_4);
  return -1;
}


