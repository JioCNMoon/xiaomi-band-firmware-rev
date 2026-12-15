// FUN_0c2050c4 @ 0xc2050c4  (thumb)

int FUN_0c2050c4(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined8 uVar9;
  char *pcStack_8c;
  undefined1 auStack_88 [8];
  uint uStack_80;
  
  iVar1 = func_0x0c597140(param_3[1],0x2cbbf67c);
  if (iVar1 != 0) {
    (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,*param_3);
    return -1;
  }
  iVar1 = FUN_0ca48634(param_3[2],&pcStack_8c,0);
  if (*pcStack_8c != '\0') {
    (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,*param_3);
    return -1;
  }
  iVar2 = FUN_0c206ce8(param_1,param_3[3]);
  if (iVar2 == 0) {
    (**(code **)(param_1 + 0x18))(param_1,0x2cd80644,*param_3);
    return -1;
  }
  uVar9 = FUN_0ca29b30(iVar2,auStack_88);
  if ((int)uVar9 < 0) {
    piVar3 = (int *)FUN_0ca40254();
    if (*piVar3 == 2) {
      uVar9 = FUN_0ca422b8(iVar2,0x1b6);
      iVar5 = (int)uVar9;
      if (-1 < iVar5) {
        iVar6 = 0;
        if ((iVar1 != 0) &&
           (iVar6 = FUN_0ca2ada4(iVar5,(int)((ulonglong)uVar9 >> 0x20),iVar1,0), iVar6 < 0)) {
          uVar7 = *param_3;
          pcVar8 = *(code **)(param_1 + 0x18);
          puVar4 = (undefined4 *)FUN_0ca40254();
          (*pcVar8)(param_1,0x2cd8065c,uVar7,0x2cbd9764,*puVar4);
        }
        FUN_0ca2661c(iVar5);
        goto LAB_0c205126;
      }
      uVar7 = *param_3;
      pcVar8 = *(code **)(param_1 + 0x18);
      puVar4 = (undefined4 *)FUN_0ca40254();
      (*pcVar8)(param_1,0x2cd8065c,uVar7,0x2cbd9600,*puVar4);
    }
    else {
      (**(code **)(param_1 + 0x18))(param_1,0x2cd8065c,*param_3,0x2cbd9600,*piVar3);
    }
  }
  else {
    if ((uStack_80 & 0xf000) == 0x8000) {
      iVar6 = FUN_0ca54698(iVar2,(int)((ulonglong)uVar9 >> 0x20),iVar1,0);
      if (iVar6 < 0) {
        uVar7 = *param_3;
        pcVar8 = *(code **)(param_1 + 0x18);
        puVar4 = (undefined4 *)FUN_0ca40254();
        (*pcVar8)(param_1,0x2cd8065c,uVar7,0x2cbd94fc,*puVar4);
      }
      goto LAB_0c205126;
    }
    (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,*param_3);
  }
  iVar6 = -1;
LAB_0c205126:
  FUN_0c206d5c(iVar2);
  return iVar6;
}


