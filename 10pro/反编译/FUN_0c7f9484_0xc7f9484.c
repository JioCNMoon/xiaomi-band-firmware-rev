// FUN_0c7f9484 @ 0xc7f9484  (thumb)

void FUN_0c7f9484(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  uint uVar5;
  undefined8 uVar6;
  int iStack_44;
  undefined1 auStack_38 [16];
  int *piStack_28;
  
  uVar6 = FUN_0c7e3d34(param_1[7]);
  piVar1 = (int *)uVar6;
  uVar5 = (uint)*(byte *)(param_1 + 0xc);
  if (uVar5 == 5) {
    FUN_0c7ff124((uint)(param_2 << 0x10) >> 0x1c,(int)((ulonglong)uVar6 >> 0x20),param_3,param_4);
    return;
  }
  if (uVar5 == 3) {
LAB_0c7f94f4:
    if ((uint)(param_2 << 0x10) >> 0x1c == 8) {
      uVar6 = FUN_0c804a38(param_1[7],8,param_3,param_4);
      (**(code **)(*piVar1 + 0xc))
                (piVar1,*(code **)(*piVar1 + 0xc),(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    }
    piVar3 = (int *)FUN_0c689664(0x20);
    piStack_28 = piVar3;
    if (piVar3 != (int *)0x0) {
      *piVar3 = 0x2cda73a8;
      piVar3[2] = (int)param_1;
      piVar3[3] = param_2;
      piVar3[4] = (int)piVar1;
      piVar3[5] = iStack_44;
      piVar3[6] = param_3;
      piVar3[7] = param_4;
      FUN_0c7f93e8(param_1,auStack_38);
      (**(code **)(*piVar3 + 0x14))(piVar3);
      return;
    }
    FUN_0c7f93e8(param_1,auStack_38);
  }
  else {
    if (uVar5 - 1 < 2) {
      pcVar4 = *(code **)(*(int *)param_1[7] + 0x48);
      if (pcVar4 == (code *)&UNK_0c8a138d) {
        iVar2 = ((int *)param_1[7])[0x4f];
      }
      else {
        iVar2 = (*pcVar4)();
      }
      if (*(char *)(iVar2 + 0xd8) != '\0') goto LAB_0c7f94f4;
    }
    (**(code **)(*param_1 + 0x30))(param_1,param_2,param_3,param_4);
  }
  return;
}


