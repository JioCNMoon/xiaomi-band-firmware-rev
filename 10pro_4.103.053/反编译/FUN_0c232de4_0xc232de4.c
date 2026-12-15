// FUN_0c232de4 @ 0xc232de4  (thumb)

int * FUN_0c232de4(int param_1,undefined4 param_2,int param_3,int param_4,int *param_5,uint param_6)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 auStack_30 [3];
  uint uStack_24;
  
  if (param_6 != 0 || param_6 < ((int *)0x7fffffff < param_5)) {
    FUN_0ca46938(auStack_30,0x18,0x2cbe9dcc,param_4,param_5,param_6);
    uVar1 = func_0x0c5975d8(auStack_30);
    uVar7 = FUN_0c2310e4(param_1,auStack_30,uVar1);
    if (((int)((ulonglong)uVar7 >> 0x20) != 6) &&
       (iVar2 = FUN_0c213b6c(*(undefined4 *)(param_1 + 0x10),(int)uVar7,1), iVar2 != 0)) {
      piVar3 = (int *)FUN_0c223e3c(param_1,0,param_3,param_4,iVar2,param_6,param_3,param_4,0);
      if ((0xd3 < iVar2) &&
         (piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar2 * 4),
         iVar2 = *piVar4 + -1, *piVar4 = iVar2, iVar2 < 1)) {
        FUN_0c210220();
      }
      return piVar3;
    }
    return (int *)0x0;
  }
  if ((param_4 != -1) || (param_6 != 0)) {
    uStack_24 = param_6;
    iVar2 = FUN_0c21b398(param_1,param_6,param_5,param_6);
    if ((0xfffffff4 < uStack_24) && (iVar6 = *param_5, *param_5 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uStack_24,param_5,uStack_24);
    }
LAB_0c224318:
    if (iVar2 == 0) {
      return (int *)0x0;
    }
    auStack_30[0] = 0;
    piVar3 = (int *)FUN_0c223e3c(param_1,0,param_3,param_4,iVar2);
    if (iVar2 < 0xd4) {
      return piVar3;
    }
    FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar2);
    return piVar3;
  }
  if (*(int **)(param_3 + 0x28) <= param_5) {
    iVar2 = FUN_0c21b398(param_1,0,param_5,0);
    goto LAB_0c224318;
  }
  switch(*(ushort *)(param_3 + 6)) {
  case 2:
  case 8:
    piVar3 = *(int **)(*(int *)(param_3 + 0x24) + (int)param_5 * 8);
    if (0xfffffff4 < *(uint *)(*(int *)(param_3 + 0x24) + (int)param_5 * 8 + 4)) {
      *piVar3 = *piVar3 + 1;
    }
    break;
  default:
    iVar2 = FUN_0c21b398(param_1,*(ushort *)(param_3 + 6) - 2,param_5,0);
    goto LAB_0c224318;
  case 0x15:
  case 0x17:
    piVar3 = (int *)(uint)*(byte *)(*(int *)(param_3 + 0x24) + (int)param_5);
    break;
  case 0x16:
    piVar3 = (int *)(int)*(char *)(*(int *)(param_3 + 0x24) + (int)param_5);
    break;
  case 0x18:
    piVar3 = (int *)(int)*(short *)(*(int *)(param_3 + 0x24) + (int)param_5 * 2);
    break;
  case 0x19:
    piVar3 = (int *)(uint)*(ushort *)(*(int *)(param_3 + 0x24) + (int)param_5 * 2);
    break;
  case 0x1a:
    piVar3 = *(int **)(*(int *)(param_3 + 0x24) + (int)param_5 * 4);
    break;
  case 0x1b:
    piVar3 = *(int **)(*(int *)(param_3 + 0x24) + (int)param_5 * 4);
    if (-1 < (int)piVar3) {
      return piVar3;
    }
    uVar7 = FUN_0ca9d318(piVar3);
    goto code_r0x0c2243c2;
  case 0x1c:
    uVar7 = FUN_0ca9d35c(*(undefined4 *)(*(int *)(param_3 + 0x24) + (int)param_5 * 4));
code_r0x0c2243c2:
    piVar3 = (int *)uVar7;
    uVar5 = (uint)((ulonglong)uVar7 >> 0x20) & 0x7fffffff;
    if (0x7fefffff < uVar5 && (uint)(piVar3 == (int *)0x0) <= 0x7ff00000 - uVar5) {
      piVar3 = (int *)0x0;
    }
    break;
  case 0x1d:
    piVar3 = *(int **)(*(int *)(param_3 + 0x24) + (int)param_5 * 8);
    uVar5 = *(uint *)(*(int *)(param_3 + 0x24) + (int)param_5 * 8 + 4) & 0x7fffffff;
    if (0x7fefffff < uVar5 && (uint)(piVar3 == (int *)0x0) <= 0x7ff00000 - uVar5) {
      piVar3 = (int *)0x0;
    }
  }
  return piVar3;
}


