// FUN_0c3c7514 @ 0xc3c7514  (thumb)

void FUN_0c3c7514(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((code *)param_1[8] != (code *)0x0) {
    (*(code *)param_1[8])(param_1[2]);
  }
  iVar1 = (**(code **)(iRam200a1de8 + 0x38))(param_1);
  if (iVar1 != 0) {
    if ((param_1[2] != 0) && (iVar1 = FUN_0c3c67b4((short)param_1[4]), iVar1 == 0)) {
      iVar1 = *param_1;
      *(int *)param_1[1] = iVar1;
      *(int *)(iVar1 + 4) = param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
      healthExerciseDuration(uRam200a1de4,param_1[2]);
      iVar1 = iRam200a1dd0;
      if (sRam200a1dda != 0) {
        sRam200a1dda = sRam200a1dda + -1;
      }
      iVar2 = *(int *)(iRam200a1dd0 + 4);
      *param_1 = iRam200a1dd0;
      param_1[1] = iVar2;
      **(undefined4 **)(iVar1 + 4) = param_1;
      *(int **)(iVar1 + 4) = param_1;
      for (iVar1 = 0; iVar1 < (int)(uint)*(ushort *)param_1[0xb]; iVar1 = iVar1 + 1) {
        (*pcRam200a1d48)(*(undefined4 *)((ushort *)param_1[0xb] + (iVar1 + 2) * 2));
      }
      *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xfe;
      sRam200a1ddc = (short)iVar1 + sRam200a1ddc;
      sRam200a1dd8 = sRam200a1dd8 + 1;
      healthSleepQuality(uRam200a1de0,param_1[2],param_1);
      bg_img_opa(0x1b,param_1[2],0);
    }
    (**(code **)(iRam200a1de8 + 0x2c))(param_1,5);
  }
  return;
}


