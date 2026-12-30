// FUN_0c1da474 @ 0xc1da474  (thumb)

int * FUN_0c1da474(int param_1,int param_2,int param_3,int param_4,byte *param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  pcVar4 = (code *)**(undefined4 **)(param_1 + 0x10);
  iVar1 = (*pcVar4)(*(undefined4 **)(param_1 + 0x10) + 4,0x198,param_3,pcVar4,param_4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x10);
    piVar2 = (int *)0x0;
    if (*(char *)(iVar1 + 0x88) == '\0') {
      *(undefined1 *)(iVar1 + 0x88) = 1;
      FUN_0c1cfd50(param_1,0x2cb4f760);
      *(undefined1 *)(iVar1 + 0x88) = 0;
      if (*(code **)(iVar1 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar1 + 0xdc))(param_1);
      }
    }
  }
  else {
    piVar2 = (int *)func_0x0c4c8980(iVar1,0,0x198);
    *piVar2 = param_1;
    piVar2[4] = (int)(piVar2 + 4);
    piVar2[5] = (int)(piVar2 + 4);
    piVar2[2] = -1;
    piVar2[1] = param_2;
    if (param_2 != 0) {
      iVar1 = *(int *)(param_2 + 0x10);
      *(int **)(iVar1 + 4) = piVar2 + 6;
      piVar2[6] = iVar1;
      piVar2[7] = param_2 + 0x10;
      *(int **)(param_2 + 0x10) = piVar2 + 6;
      *(undefined1 *)((int)piVar2 + 0x6e) = *(undefined1 *)(param_2 + 0x6e);
      piVar2[3] = *(int *)(param_2 + 0xbc);
    }
    piVar2[8] = param_3;
    piVar2[0xb] = param_4;
    FUN_0c21a0f4(piVar2 + 0x40,*(undefined4 *)(param_1 + 0x10),&UNK_0c272f11);
    piVar2[0x24] = -1;
    piVar2[0x25] = -1;
    piVar2[0x26] = -1;
    piVar2[0x27] = -1;
    piVar2[0x28] = -1;
    piVar2[0x29] = -1;
    piVar2[0x2a] = -1;
    piVar2[0x2b] = -1;
    piVar2[0x2c] = -1;
    piVar2[0x2d] = -1;
    piVar2[0x34] = -1;
    piVar2[0x35] = -1;
    piVar2[0x46] = -1;
    piVar2[0x30] = -1;
    piVar2[0x3c] = -1;
    piVar2[0x1c] = 0;
    piVar2[0x2f] = 0;
    piVar2[0x32] = 1;
    piVar2[0x33] = (int)(piVar2 + 0x34);
    piVar2[0x31] = 4;
    iVar1 = func_0x0c4c85b0(param_5);
    if (((iVar1 != 0) && (*param_5 - 0x30 < 10)) ||
       (iVar3 = FUN_0c1b48dc(*(undefined4 *)(param_1 + 0x10),param_5,iVar1), iVar3 == 0)) {
      uVar5 = FUN_0c1d4b50(param_1,param_5,iVar1);
      if ((int)((ulonglong)uVar5 >> 0x20) == 6) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_0c1b5f30(*(undefined4 *)(param_1 + 0x10),(int)uVar5);
      }
    }
    piVar2[0x5b] = iVar3;
    piVar2[0x5c] = param_6;
    FUN_0c21a0f4(piVar2 + 0x5d,*(undefined4 *)(param_1 + 0x10),&UNK_0c272f11);
    piVar2[0x47] = param_6;
  }
  return piVar2;
}


