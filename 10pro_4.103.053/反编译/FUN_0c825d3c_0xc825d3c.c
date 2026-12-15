// FUN_0c825d3c @ 0xc825d3c  (thumb)

int FUN_0c825d3c(undefined4 param_1,int param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  byte abStack_19 [9];
  
  if (param_2 == 0) {
    return param_2;
  }
  if (param_2 == 0) {
    abStack_19[1] = 0x14;
    abStack_19[2] = 0xfb;
    abStack_19[3] = 0xdf;
    abStack_19[4] = 0x2c;
    FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0);
    return 0;
  }
  if (*(int *)(param_2 + 0x48) == 0) {
    abStack_19[1] = 0xb4;
    abStack_19[2] = 0xf8;
    abStack_19[3] = 0xdf;
    abStack_19[4] = 0x2c;
    FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0);
    return 0;
  }
  puVar3 = *(undefined4 **)(*(int *)(param_2 + 0x48) + 4);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccca92c,0x2cc66bd0,0x2cdfec8c);
    return 0;
  }
  iVar1 = FUN_0c8cb63c(*puVar3,param_4,abStack_19);
  if (iVar1 < 0) {
    return 0;
  }
  for (piVar4 = (int *)puVar3[(abStack_19[0] + 1) * 2]; piVar4 != puVar3 + (abStack_19[0] + 1) * 2;
      piVar4 = (int *)*piVar4) {
    if (param_4 == piVar4[2]) {
      piVar4[3] = piVar4[3] + 1;
      return piVar4[4];
    }
  }
  iVar1 = FUN_0c8cb678(*puVar3,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c8cbacc(*puVar3,param_3,param_4);
  }
  else {
    iVar1 = puVar3[1];
    if (iVar1 == 0) {
      iVar1 = FUN_0c8cb490(0x2ccca948);
      puVar3[1] = iVar1;
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2ccca968,0x2cc66bd0,0x2cdfec74);
        goto LAB_0c8cae22;
      }
    }
    iVar1 = FUN_0c8cbacc(iVar1,0,param_4);
  }
  if (iVar1 != 0) {
    uVar5 = (uint)abStack_19[0];
    puVar2 = (undefined4 *)FUN_0c8fd198(0x14);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccca908,0x2cc66bd0,0x2cdfec68);
      return iVar1;
    }
    puVar2[2] = param_4;
    puVar2[4] = iVar1;
    puVar2[3] = 1;
    *puVar2 = puVar3[uVar5 * 2 + 2];
    puVar2[1] = puVar3 + (uVar5 + 1) * 2;
    *(undefined4 **)(puVar3[uVar5 * 2 + 2] + 4) = puVar2;
    puVar3[uVar5 * 2 + 2] = puVar2;
    return iVar1;
  }
LAB_0c8cae22:
  FUN_0ca4ef40(3,0,0x2ccca990,0x2cc66bd0,0x2cdfec8c,param_4);
  return 0;
}


