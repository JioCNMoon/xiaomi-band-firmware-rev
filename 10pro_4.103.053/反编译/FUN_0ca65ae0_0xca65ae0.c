// FUN_0ca65ae0 @ 0xca65ae0  (thumb)

int FUN_0ca65ae0(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                int param_6)

{
  int *piVar1;
  undefined4 extraout_r1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar1 = piRam200b8060;
  if (param_3 == 0) {
    if (-1 < param_6) {
      FUN_0ca6bff0(piRam200b8060 + 0x16,param_2,param_5,param_6,0xca65ab5,piRam200b8060);
    }
  }
  else {
    FUN_0ca61b78(param_3,&uStack_30);
    FUN_0ca6bed0(piVar1 + 0x16,extraout_r1,uStack_30,uStack_2c,0xca65ab5,piVar1);
  }
  piVar2 = param_1 + 6;
  do {
    piVar4 = (int *)param_1[6];
    if (piVar4 != piVar2) {
      piVar2 = (int *)piVar4[1];
      *(int **)(*piVar4 + 4) = piVar2;
      *piVar2 = *piVar4;
      *piVar4 = 0;
      piVar4[1] = 0;
      goto LAB_0ca65b32;
    }
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    piVar1[0x1f] = (int)param_1;
    *(undefined2 *)((int)piVar1 + 0x52) = 0;
    FUN_0ca66738(piVar1);
    *(undefined1 *)(piVar1 + 0x12) = 7;
    if (piVar1[0xe] < 1) {
      piVar2 = (int *)0x0;
      FUN_0ca3dfe4(0x2ccfef30,0x1f0);
LAB_0ca65bf4:
      *piVar1 = 0;
      piVar1[1] = 0;
      *param_1 = (int)piVar1;
      param_1[1] = (int)piVar1;
    }
    else {
      for (piVar4 = (int *)*param_1; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        if (piVar4[0xe] < piVar1[0xe]) {
          puVar3 = (undefined4 *)piVar4[1];
          if (puVar3 == (undefined4 *)0x0) {
            *piVar1 = (int)piVar4;
            piVar1[1] = 0;
            piVar4[1] = (int)piVar1;
            *param_1 = (int)piVar1;
          }
          else {
            *piVar1 = (int)piVar4;
            piVar1[1] = (int)puVar3;
            *puVar3 = piVar1;
            piVar4[1] = (int)piVar1;
          }
          goto LAB_0ca65bb4;
        }
      }
      puVar3 = (undefined4 *)param_1[1];
      if (puVar3 == (undefined4 *)0x0) goto LAB_0ca65bf4;
      piVar1[1] = (int)puVar3;
      *piVar1 = 0;
      *puVar3 = piVar1;
      param_1[1] = (int)piVar1;
    }
LAB_0ca65bb4:
    FUN_0ca67360(piRam200b8060,piVar1);
  } while (*(short *)((int)piVar1 + 0x52) == 0);
  piVar4 = (int *)0x0;
LAB_0ca65b32:
  if ((param_3 != 0) || (-1 < param_6)) {
    FUN_0ca6c034(piVar1 + 0x16);
  }
  *param_2 = piVar4;
  return -(int)*(short *)((int)piVar1 + 0x52);
}


