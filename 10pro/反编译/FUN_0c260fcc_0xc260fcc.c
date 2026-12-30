// FUN_0c260fcc @ 0xc260fcc  (thumb)

undefined4 *
FUN_0c260fcc(uint param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (param_6 == (undefined4 *)0x0) {
    return param_5;
  }
  if (param_5 == (undefined4 *)0x0) {
    *param_6 = 0;
    param_6[1] = 0;
    goto LAB_0c261024;
  }
  puVar3 = (undefined4 *)FUN_0c260ef0(param_1,param_2,param_3,param_4,param_5);
  uVar2 = uRam2ccf65dc;
  uVar1 = uRam2ccf65d8;
  uVar5 = uRam2ccf65d4;
  uVar4 = puVar3[4];
  iVar6 = puVar3[5];
  if ((int)((param_2 - iVar6) - (uint)(param_1 < uVar4)) < 0 ==
      (SBORROW4(param_2,iVar6) != SBORROW4(param_2 - iVar6,(uint)(param_1 < uVar4)))) {
    if (iVar6 == param_2 && uVar4 == param_1) {
      if (param_3 == puVar3[6]) {
        param_6[4] = uRam2ccf65d0;
        param_6[5] = uVar5;
        param_6[6] = uVar1;
        param_6[7] = uVar2;
        param_6[2] = puVar3;
        iVar6 = puVar3[3];
        param_6[3] = iVar6;
        *(undefined4 **)(iVar6 + 8) = param_6;
        puVar3[3] = param_6;
        return puVar3;
      }
      if (param_3 < (int)puVar3[6]) goto LAB_0c261010;
    }
    uVar5 = puVar3[1];
    *param_6 = puVar3;
    param_6[1] = uVar5;
    puVar3[1] = 0;
  }
  else {
LAB_0c261010:
    *param_6 = *puVar3;
    param_6[1] = puVar3;
    *puVar3 = 0;
  }
LAB_0c261024:
  param_6[4] = param_1;
  param_6[5] = param_2;
  param_6[6] = param_3;
  param_6[7] = param_4;
  param_6[2] = param_6;
  param_6[3] = param_6;
  return param_6;
}


