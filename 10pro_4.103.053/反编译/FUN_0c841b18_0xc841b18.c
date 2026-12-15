// FUN_0c841b18 @ 0xc841b18  (thumb)

void FUN_0c841b18(int param_1,int param_2,int *param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  short *psVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  func_0x0c596e18(param_3,0,0x70);
  if ((param_2 == 0) && (param_2 = (**(code **)(param_1 + 0x38))(), param_2 == 0)) {
    param_2 = (**(code **)(param_1 + 0x34))();
    *param_3 = param_2;
    uVar1 = (**(code **)(param_1 + 0x20))();
    *(undefined1 *)((int)param_3 + 0x69) = uVar1;
    iVar2 = (**(code **)(param_1 + 0x2c))();
    param_3[0x1b] = iVar2;
    if (param_2 == 0) {
      param_3[0x11] = 0x345fb0;
      return;
    }
  }
  else {
    *param_3 = param_2;
    uVar1 = (**(code **)(param_1 + 0x20))();
    *(undefined1 *)((int)param_3 + 0x69) = uVar1;
    iVar2 = (**(code **)(param_1 + 0x2c))();
    param_3[0x1b] = iVar2;
  }
  uVar3 = (**(code **)(param_1 + 0x74))();
  uVar4 = (**(code **)(param_1 + 0x78))();
  uVar5 = (**(code **)(param_1 + 0x5c))(param_2);
  puVar6 = (undefined4 *)(**(code **)(param_1 + 0x40))(param_2);
  if ((*(char *)((int)param_3 + 0x69) == '\0') || (*(char *)(param_2 + 1) == '\0')) {
    *(undefined1 *)((int)param_3 + 0x69) = 0;
    if (puVar6 == (undefined4 *)0x0) goto LAB_0c841c60;
  }
  else {
    if (puVar6 == (undefined4 *)0x0) {
      *(undefined1 *)((int)param_3 + 0x69) = 0;
LAB_0c841c60:
      param_4 = (undefined4 *)0x0;
      goto LAB_0c841ba0;
    }
    if (*(char *)(puVar6 + 3) == '\0') {
      *(undefined1 *)((int)param_3 + 0x69) = 0;
    }
  }
  uVar9 = puVar6[1];
  uVar10 = puVar6[2];
  uVar11 = puVar6[3];
  *param_4 = *puVar6;
  param_4[1] = uVar9;
  param_4[2] = uVar10;
  param_4[3] = uVar11;
  uVar9 = puVar6[5];
  uVar10 = puVar6[6];
  uVar11 = puVar6[7];
  param_4[4] = puVar6[4];
  param_4[5] = uVar9;
  param_4[6] = uVar10;
  param_4[7] = uVar11;
  uVar9 = FUN_0c83fbe8(uVar5,uVar3,uVar4);
  param_4[2] = uVar9;
LAB_0c841ba0:
  param_3[1] = (int)param_4;
  (**(code **)(param_1 + 0x44))(&iStack_38,param_2);
  param_3[2] = iStack_38;
  param_3[3] = iStack_34;
  param_3[4] = iStack_30;
  *(short *)(param_3 + 5) = (short)uVar5;
  (**(code **)(param_1 + 0x58))(&iStack_60,param_2);
  param_3[6] = iStack_60;
  param_3[7] = iStack_5c;
  param_3[8] = iStack_58;
  param_3[9] = iStack_54;
  param_3[10] = iStack_50;
  param_3[0xb] = iStack_4c;
  param_3[0xc] = iStack_48;
  param_3[0xd] = iStack_44;
  param_3[0xe] = iStack_40;
  iVar2 = FUN_0c83f9f0(uVar5,uVar3,uVar4);
  param_3[0xf] = iVar2;
  if (*(char *)((int)param_3 + 0x69) == '\0') {
    iVar7 = FUN_0c841098(0,uVar4);
    iVar2 = 0x345fb0;
    param_3[0x10] = iVar7;
  }
  else {
    iVar2 = FUN_0c841098(uVar5,uVar4);
    param_3[0x10] = iVar2;
    iVar2 = FUN_0c8411e8(uVar5,uVar3,uVar4);
  }
  param_3[0x11] = iVar2;
  psVar8 = (short *)(**(code **)(param_1 + 0xb8))(param_2);
  if (psVar8 != (short *)0x0) {
    if (*psVar8 == 0) {
      psVar8 = (short *)0x0;
    }
    else {
      psVar8 = psVar8 + 0x121;
    }
  }
  param_3[0x12] = (int)psVar8;
  *(short *)(param_3 + 0x13) = (short)param_3[10];
  FUN_0ca4ecfc((int)param_3 + 0x4e,(int)param_3 + 0x2a,0x11);
  iVar2 = (**(code **)(param_1 + 0x7c))(99);
  param_3[0x18] = iVar2;
  uVar1 = (**(code **)(param_1 + 0x24))();
  *(undefined1 *)(param_3 + 0x1a) = uVar1;
  uVar3 = (**(code **)(param_1 + 0x70))();
  iVar2 = FUN_0c83fe7c(uVar5,uVar3);
  param_3[0x19] = iVar2;
  return;
}


