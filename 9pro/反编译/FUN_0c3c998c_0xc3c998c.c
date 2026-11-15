//  @ 0xc3c998c  (thumb)

void FUN_0c3c998c(int *param_1)

{
  int iVar1;
  ushort *puVar2;
  short *psVar3;
  int iVar4;
  short sVar5;
  
  iVar1 = (**(code **)(iRam200a1de8 + 0x38))();
  iVar4 = param_1[0xb];
  if (iVar1 == 0) {
    if (iVar4 != 0) {
      for (iVar4 = 0; puVar2 = (ushort *)param_1[0xb], iVar4 < (int)(uint)*puVar2; iVar4 = iVar4 + 1
          ) {
        (*pcRam200a1d4c)(*(undefined4 *)(puVar2 + (iVar4 + 2) * 2));
      }
      func_0x0c46fedc(*(undefined4 *)(puVar2 + 2));
      func_0x0c070790(param_1[0xb]);
      param_1[0xb] = 0;
    }
    psVar3 = (short *)param_1[0xc];
    if (psVar3 == (short *)0x0) {
      sVar5 = 0;
    }
    else {
      sVar5 = *psVar3;
      func_0x0c46fedc(*(undefined4 *)(psVar3 + 2));
      func_0x0c070790(param_1[0xc]);
      param_1[0xc] = 0;
    }
    sRam200a1ddc = sRam200a1ddc - (short)iVar4;
    sRam200a1dde = sRam200a1dde - sVar5;
  }
  else {
    if (iVar4 != 0) {
      for (iVar4 = 0; iVar4 < (int)(uint)*(ushort *)param_1[0xb]; iVar4 = iVar4 + 1) {
        (*pcRam200a1d4c)(*(undefined4 *)((ushort *)param_1[0xb] + (iVar4 + 2) * 2));
      }
    }
    puVar2 = (ushort *)param_1[0xc];
    if (puVar2 != (ushort *)0x0) {
      puVar2 = (ushort *)(uint)*puVar2;
    }
    sRam200a1ddc = sRam200a1ddc - (short)iVar4;
    sRam200a1dde = sRam200a1dde - (short)puVar2;
  }
  if (sRam200a1dd8 != 0) {
    sRam200a1dd8 = sRam200a1dd8 + -1;
  }
  iVar4 = *param_1;
  *(int *)param_1[1] = iVar4;
  *(int *)(iVar4 + 4) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  healthExerciseDuration(uRam200a1de0,param_1[2]);
  (**(code **)(iRam200a1de8 + 0x2c))(param_1,4);
  iVar4 = (**(code **)(iRam200a1de8 + 0x38))(param_1);
  if (iVar4 == 0) {
    func_0x0c070790(param_1);
  }
  else {
    func_0x0c06b0e8(6,0x2c74e9fc,0x2c703fd6,0x2c75076f);
    iVar4 = iRam200a1dd4;
    iVar1 = *(int *)(iRam200a1dd4 + 4);
    *param_1 = iRam200a1dd4;
    param_1[1] = iVar1;
    **(undefined4 **)(iVar4 + 4) = param_1;
    *(int **)(iVar4 + 4) = param_1;
    sRam200a1dda = sRam200a1dda + 1;
    healthSleepQuality(uRam200a1de4,param_1[2],param_1);
    bg_img_opa(0x1a,param_1[2],0);
  }
  return;
}


