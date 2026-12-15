// FUN_0c8cad34 @ 0xc8cad34  (thumb)

int FUN_0c8cad34(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  byte bStack_19;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccca92c,0x2cc66bd0,0x2cdfec8c);
    return 0;
  }
  iVar1 = FUN_0c8cb63c(*param_1,param_3,&bStack_19);
  if (iVar1 < 0) {
    return 0;
  }
  for (piVar3 = (int *)param_1[(bStack_19 + 1) * 2]; piVar3 != param_1 + (bStack_19 + 1) * 2;
      piVar3 = (int *)*piVar3) {
    if (param_3 == piVar3[2]) {
      piVar3[3] = piVar3[3] + 1;
      return piVar3[4];
    }
  }
  iVar1 = FUN_0c8cb678(*param_1,param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_0c8cbacc(*param_1,param_2,param_3);
  }
  else {
    iVar1 = param_1[1];
    if (iVar1 == 0) {
      iVar1 = FUN_0c8cb490(0x2ccca948);
      param_1[1] = iVar1;
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2ccca968,0x2cc66bd0,0x2cdfec74);
        goto LAB_0c8cae22;
      }
    }
    iVar1 = FUN_0c8cbacc(iVar1,0,param_3);
  }
  if (iVar1 != 0) {
    uVar4 = (uint)bStack_19;
    puVar2 = (undefined4 *)FUN_0c8fd198(0x14);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccca908,0x2cc66bd0,0x2cdfec68);
      return iVar1;
    }
    puVar2[2] = param_3;
    puVar2[4] = iVar1;
    puVar2[3] = 1;
    *puVar2 = param_1[uVar4 * 2 + 2];
    puVar2[1] = param_1 + (uVar4 + 1) * 2;
    *(undefined4 **)(param_1[uVar4 * 2 + 2] + 4) = puVar2;
    param_1[uVar4 * 2 + 2] = puVar2;
    return iVar1;
  }
LAB_0c8cae22:
  FUN_0ca4ef40(3,0,0x2ccca990,0x2cc66bd0,0x2cdfec8c,param_3);
  return 0;
}


