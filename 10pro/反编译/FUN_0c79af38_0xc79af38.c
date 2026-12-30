// FUN_0c79af38 @ 0xc79af38  (thumb)

void FUN_0c79af38(float param_1,undefined4 param_2,int *param_3,int *param_4,char *param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (*param_5 == '\0') {
    iVar1 = (**(code **)(*param_4 + 0x18))(param_4);
    fVar9 = *(float *)(iVar1 + 4) - *(float *)(param_5 + 4);
LAB_0c79af6a:
    piVar2 = (int *)(**(code **)(*param_3 + 0x24))(param_3);
    pcVar6 = *(code **)(*piVar2 + 0x18);
    if (pcVar6 == (code *)&UNK_0c858509) {
      fVar7 = 0.0;
LAB_0c79af80:
      if ((!NAN(fVar9)) &&
         (fVar9 = ABS(fVar9), fVar9 == 3.4028235e+38 || fVar9 < 3.4028235e+38 != NAN(fVar9)))
      goto LAB_0c79afd4;
    }
    else {
LAB_0c79b012:
      fVar7 = (float)(*pcVar6)(param_1,fVar9);
      if ((!NAN(fVar7)) &&
         (fVar8 = ABS(fVar7), fVar8 == 3.4028235e+38 || fVar8 < 3.4028235e+38 != NAN(fVar8)))
      goto LAB_0c79af80;
    }
    FUN_0c130d20(3,0x2cc875fc,0x2cc875e4,0x2cc875e0);
    puVar3 = (undefined4 *)(**(code **)(*param_4 + 0x18))(param_4);
    uVar4 = puVar3[1];
    uVar5 = puVar3[2];
    *(undefined4 *)param_5 = *puVar3;
    *(undefined4 *)(param_5 + 4) = uVar4;
    *(undefined4 *)(param_5 + 8) = uVar5;
  }
  else {
    if (*param_5 == '\x01') {
      iVar1 = (**(code **)(*param_4 + 0x18))(param_4);
      fVar9 = (float)(uint)(*(int *)(iVar1 + 4) - *(int *)(param_5 + 4));
      goto LAB_0c79af6a;
    }
    piVar2 = (int *)(**(code **)(*param_3 + 0x24))(param_3);
    pcVar6 = *(code **)(*piVar2 + 0x18);
    if (pcVar6 != (code *)&UNK_0c858509) {
      fVar9 = 0.0;
      goto LAB_0c79b012;
    }
    fVar7 = 0.0;
LAB_0c79afd4:
    if (*param_5 == '\0') {
      *(float *)(param_5 + 4) = *(float *)(param_5 + 4) + param_1 * fVar7;
      return;
    }
    if (*param_5 == '\x01') {
      fVar9 = (float)*(uint *)(param_5 + 4) + param_1 * fVar7;
      *(uint *)(param_5 + 4) = (uint)(0.0 < fVar9) * (int)fVar9;
      return;
    }
  }
  return;
}


