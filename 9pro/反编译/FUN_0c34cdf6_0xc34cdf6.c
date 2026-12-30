// FUN_0c34cdf6 @ 0xc34cdf6  (thumb)

undefined1 FUN_0c34cdf6(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  
  iVar12 = param_1[6];
  iVar2 = (**(code **)(*param_2 + 0x10))(param_2);
  iVar3 = (**(code **)(*param_3 + 0x10))(param_3);
  iVar4 = (**(code **)(*param_2 + 0x10))(param_2);
  piVar5 = (int *)(**(code **)(*param_2 + 0x24))(param_2);
  fVar13 = (float)(**(code **)(*piVar5 + 0x14))
                            ((float)(longlong)(iVar12 - iVar2) / (float)(longlong)(iVar3 - iVar4));
  puVar6 = (undefined4 *)(**(code **)(*param_2 + 0x18))(param_2);
  uVar9 = puVar6[1];
  uVar10 = puVar6[2];
  *param_4 = *puVar6;
  param_4[1] = uVar9;
  param_4[2] = uVar10;
  pcVar7 = (char *)(**(code **)(*param_2 + 0x18))(param_2);
  pcVar8 = (char *)(**(code **)(*param_3 + 0x18))(param_3);
  cVar1 = *pcVar8;
  if (cVar1 == *pcVar7) {
    if (cVar1 == '\0') {
      uVar11 = 1;
      param_4[1] = *(float *)(pcVar7 + 4) +
                   fVar13 * (*(float *)(pcVar8 + 4) - *(float *)(pcVar7 + 4));
      goto LAB_0c34ceae;
    }
    if (cVar1 == '\x01') {
      fVar14 = (float)(longlong)(int)(uint)(byte)pcVar7[7] +
               fVar13 * (float)(longlong)(int)((uint)(byte)pcVar8[7] - (uint)(byte)pcVar7[7]);
      *(char *)((int)param_4 + 7) = (0.0 < fVar14) * (char)(int)fVar14;
      fVar14 = (float)(longlong)(int)(uint)(byte)pcVar7[4] +
               fVar13 * (float)(longlong)(int)((uint)(byte)pcVar8[4] - (uint)(byte)pcVar7[4]);
      *(char *)(param_4 + 1) = (0.0 < fVar14) * (char)(int)fVar14;
      fVar14 = (float)(longlong)(int)(uint)(byte)pcVar7[5] +
               fVar13 * (float)(longlong)(int)((uint)(byte)pcVar8[5] - (uint)(byte)pcVar7[5]);
      *(char *)((int)param_4 + 5) = (0.0 < fVar14) * (char)(int)fVar14;
      fVar13 = (float)(longlong)(int)(uint)(byte)pcVar7[6] +
               fVar13 * (float)(longlong)(int)((uint)(byte)pcVar8[6] - (uint)(byte)pcVar7[6]);
      *(char *)((int)param_4 + 6) = (0.0 < fVar13) * (char)(int)fVar13;
      uVar11 = 1;
      goto LAB_0c34ceae;
    }
  }
  uVar11 = 0;
LAB_0c34ceae:
  iVar2 = param_1[0x18];
  uVar9 = (**(code **)(*param_1 + 0x34))(param_1);
  borderTopColor(iVar2,uVar9,param_4);
  return uVar11;
}


