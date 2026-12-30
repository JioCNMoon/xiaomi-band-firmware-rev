// FUN_0c17a958 @ 0xc17a958  (thumb)

undefined4
FUN_0c17a958(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 *param_6)

{
  byte *pbVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *apiStack_58 [3];
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pbVar1 = (byte *)FUN_0c152346(param_3,param_4);
  iVar8 = 0;
  apiStack_58[0] = (int *)0x0;
  apiStack_58[1] = (int *)0x0;
  puVar9 = (undefined4 *)(param_5 + -8);
  while( true ) {
    piVar2 = (int *)FUN_0c14e194(param_1,0x20);
    if (piVar2 == (int *)0x0) {
      if (iVar8 != 0) {
        del_vibrator_effect_segments(*(undefined4 *)(param_1 + 0x18),apiStack_58[0]);
      }
      return 0xffffffff;
    }
    piVar7 = (int *)*param_6;
    uVar3 = param_6[1];
    if (0xfffffff4 < uVar3) {
      *piVar7 = *piVar7 + 1;
    }
    piVar2[2] = (int)piVar7;
    piVar2[3] = uVar3;
    piVar7 = (int *)param_6[2];
    uVar3 = param_6[3];
    if (0xfffffff4 < uVar3) {
      *piVar7 = *piVar7 + 1;
    }
    piVar2[4] = (int)piVar7;
    piVar2[5] = uVar3;
    piVar7 = (int *)puVar9[2];
    uVar3 = puVar9[3];
    iVar4 = FUN_0c152312(param_1);
    if (iVar4 == 0) {
      uVar3 = 3;
      piVar7 = (int *)0x0;
    }
    else if (0xfffffff4 < uVar3) {
      *piVar7 = *piVar7 + 1;
    }
    piVar2[6] = (int)piVar7;
    piVar2[7] = uVar3;
    apiStack_58[iVar8] = piVar2;
    piVar7 = apiStack_58[1];
    piVar2 = apiStack_58[0];
    if (iVar8 != 0) break;
    iVar8 = 1;
    puVar9 = puVar9 + 2;
  }
  if (*pbVar1 == 0) {
    iVar8 = *(int *)(pbVar1 + 4);
    *(int **)(iVar8 + 4) = apiStack_58[0];
    *apiStack_58[0] = iVar8;
    apiStack_58[0][1] = (int)(pbVar1 + 4);
    *(int **)(pbVar1 + 4) = apiStack_58[0];
    iVar8 = *(int *)(pbVar1 + 0xc);
    *(int **)(iVar8 + 4) = apiStack_58[1];
    *apiStack_58[1] = iVar8;
    apiStack_58[1][1] = (int)(pbVar1 + 0xc);
    *(int **)(pbVar1 + 0xc) = apiStack_58[1];
  }
  else {
    if ((*pbVar1 == 2) && (*(int *)(pbVar1 + 0x14) == 0)) {
      pcVar5 = *(code **)(*(int *)(param_1 + 0x18) + 0x98);
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(param_1,pcVar5,param_3,param_4,*(undefined4 *)(pbVar1 + 0x18),
                  *(undefined4 *)(pbVar1 + 0x1c),iVar8,
                  *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x9c));
      }
    }
    piVar6 = apiStack_58[*pbVar1 - 1];
    apiStack_58[2] = (int *)piVar6[2];
    iStack_4c = piVar6[3];
    iStack_48 = piVar6[4];
    iStack_44 = piVar6[5];
    iStack_40 = piVar6[6];
    iStack_3c = piVar6[7];
    uStack_38 = (uint)(*pbVar1 - 1 != 0);
    uStack_34 = 1;
    uStack_30 = *(undefined4 *)(pbVar1 + 0x18);
    uStack_2c = *(undefined4 *)(pbVar1 + 0x1c);
    FUN_0c14dac4(param_1,&UNK_0c1f750d,5,apiStack_58 + 2);
    del_vibrator_effect_segments(*(undefined4 *)(param_1 + 0x18),piVar2);
    del_vibrator_effect_segments(*(undefined4 *)(param_1 + 0x18),piVar7);
  }
  pbVar1[0x14] = 1;
  pbVar1[0x15] = 0;
  pbVar1[0x16] = 0;
  pbVar1[0x17] = 0;
  return 0;
}


