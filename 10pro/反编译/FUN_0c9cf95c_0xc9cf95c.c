// FUN_0c9cf95c @ 0xc9cf95c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c9cf95c(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte bStack_19;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2ccb3300,_FUN_0c9cfa64,0x2cdbe178);
    return 0;
  }
  iVar1 = FUN_0c9d01ac(*param_1,param_3,&bStack_19);
  if (iVar1 < 0) {
    return 0;
  }
  for (puVar3 = (undefined4 *)(param_1 + (bStack_19 + 1) * 2)[1];
      puVar3 != param_1 + (bStack_19 + 1) * 2; puVar3 = (undefined4 *)puVar3[1]) {
    if (param_3 == puVar3[2]) {
      puVar3[3] = puVar3[3] + 1;
      return puVar3[4];
    }
  }
  iVar1 = borderStyle(*param_1,param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_0c9d0494(*param_1,param_2,param_3);
  }
  else {
    iVar1 = param_1[1];
    if (iVar1 == 0) {
      iVar1 = FUN_0c9d0020(0x2ccb331c);
      param_1[1] = iVar1;
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2ccb333c,_FUN_0c9cfa64,_FUN_0c9cfa70);
        goto LAB_0c9cfa42;
      }
    }
    iVar1 = FUN_0c9d0494(iVar1,0,param_3);
  }
  if (iVar1 != 0) {
    uVar4 = (uint)bStack_19;
    puVar3 = (undefined4 *)SQRT1_2(0x14);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2ccb32dc,_FUN_0c9cfa64,0x2cdbe154);
      return iVar1;
    }
    puVar3[2] = param_3;
    puVar3[4] = iVar1;
    puVar3[3] = 1;
    uVar2 = param_1[uVar4 * 2 + 3];
    *puVar3 = param_1 + (uVar4 + 1) * 2;
    puVar3[1] = uVar2;
    *(undefined4 **)param_1[uVar4 * 2 + 3] = puVar3;
    param_1[uVar4 * 2 + 3] = puVar3;
    return iVar1;
  }
LAB_0c9cfa42:
  FUN_0c130d20(3,0x2ccb3364,_FUN_0c9cfa64,0x2cdbe178,param_3);
  return 0;
}


