// FUN_0ca6567c @ 0xca6567c  (thumb)

int FUN_0ca6567c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 extraout_r1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar2 = piRam200b8060;
  if (param_2 == 0) {
    if (-1 < param_4) {
      FUN_0ca6bff0(piRam200b8060 + 0x16);
    }
  }
  else {
    FUN_0ca61b78(param_2,&uStack_30);
    FUN_0ca6bed0(piVar2 + 0x16,extraout_r1,uStack_30,uStack_2c,&UNK_0ca65651,piVar2);
  }
  do {
    piVar1 = piRam200b8060;
    if (*(short *)(param_1 + 0x22) < *(short *)(param_1 + 0x20)) break;
    piRam200b8060[0x1f] = param_1;
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    *(undefined2 *)((int)piVar1 + 0x52) = 0;
    if (piVar1[0xd] < 1) {
      FUN_0ca3dfe4(0x2ccfef04,0xb9,0);
LAB_0ca65764:
      FUN_0ca3dfe4(0x2ccfef30,0x1f0,0);
LAB_0ca65770:
      *piVar1 = 0;
      piVar1[1] = 0;
      *(int **)(param_1 + 8) = piVar1;
      *(int **)(param_1 + 0xc) = piVar1;
    }
    else {
      FUN_0ca66738(piVar1);
      *(undefined1 *)(piVar1 + 0x12) = 8;
      if (piVar1[0xe] < 1) goto LAB_0ca65764;
      for (piVar2 = *(int **)(param_1 + 8); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        if (piVar2[0xe] < piVar1[0xe]) {
          puVar3 = (undefined4 *)piVar2[1];
          if (puVar3 == (undefined4 *)0x0) {
            *piVar1 = (int)piVar2;
            piVar1[1] = 0;
            piVar2[1] = (int)piVar1;
            *(int **)(param_1 + 8) = piVar1;
          }
          else {
            *piVar1 = (int)piVar2;
            piVar1[1] = (int)puVar3;
            *puVar3 = piVar1;
            piVar2[1] = (int)piVar1;
          }
          goto LAB_0ca65700;
        }
      }
      puVar3 = *(undefined4 **)(param_1 + 0xc);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0ca65770;
      piVar1[1] = (int)puVar3;
      *piVar1 = 0;
      *puVar3 = piVar1;
      *(int **)(param_1 + 0xc) = piVar1;
    }
LAB_0ca65700:
    FUN_0ca67360(piRam200b8060,piVar1);
    piVar2 = piVar1;
  } while (*(short *)((int)piVar1 + 0x52) == 0);
  if ((param_2 != 0) || (-1 < param_4)) {
    FUN_0ca6c034(piVar2 + 0x16);
  }
  return -(int)*(short *)((int)piVar2 + 0x52);
}


