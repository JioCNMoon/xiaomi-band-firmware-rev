// FUN_0c427718 @ 0xc427718  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c427718(float param_1,int *param_2,int *param_3,char *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (*param_4 == '\0') {
    iVar2 = (**(code **)(*param_3 + 0x18))(param_3);
    fVar8 = *(float *)(iVar2 + 4) - *(float *)(param_4 + 4);
  }
  else if (*param_4 == '\x01') {
    iVar2 = (**(code **)(*param_3 + 0x18))(param_3);
    fVar8 = (float)(uint)(*(int *)(iVar2 + 4) - *(int *)(param_4 + 4));
  }
  else {
    fVar8 = 0.0;
  }
  piVar1 = (int *)(**(code **)(*param_2 + 0x24))(param_2);
  fVar6 = (float)(**(code **)(*piVar1 + 0x18))(param_1,fVar8);
  if ((((NAN(fVar6)) ||
       (fVar7 = ABS(fVar6), fVar7 != 3.4028235e+38 && fVar7 < 3.4028235e+38 == NAN(fVar7))) ||
      (NAN(fVar8))) ||
     (fVar8 = ABS(fVar8), fVar8 != 3.4028235e+38 && fVar8 < 3.4028235e+38 == NAN(fVar8))) {
    FUN_0c06b0e8(3,0x2c76b87e,_FUN_0c427808,0x2c73f60d);
    puVar3 = (undefined4 *)(**(code **)(*param_3 + 0x18))(param_3);
    uVar4 = puVar3[1];
    uVar5 = puVar3[2];
    *(undefined4 *)param_4 = *puVar3;
    *(undefined4 *)(param_4 + 4) = uVar4;
    *(undefined4 *)(param_4 + 8) = uVar5;
    return;
  }
  if (*param_4 == '\0') {
    *(float *)(param_4 + 4) = *(float *)(param_4 + 4) + param_1 * fVar6;
    return;
  }
  if (*param_4 != '\x01') {
    return;
  }
  fVar8 = (float)*(uint *)(param_4 + 4) + param_1 * fVar6;
  *(uint *)(param_4 + 4) = (uint)(0.0 < fVar8) * (int)fVar8;
  return;
}


