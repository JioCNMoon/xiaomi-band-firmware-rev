// FUN_0c2242c0 @ 0xc2242c0  (thumb)

int * FUN_0c2242c0(int param_1,undefined4 param_2,int param_3,int param_4,int *param_5,uint param_6)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if ((param_4 != -1) || (param_6 != 0)) {
    iVar1 = FUN_0c21b398(param_1,param_6,param_5,param_6);
    if ((0xfffffff4 < param_6) && (iVar4 = *param_5, *param_5 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_6,param_5,param_6);
    }
LAB_0c224318:
    if (iVar1 == 0) {
      return (int *)0x0;
    }
    piVar2 = (int *)FUN_0c223e3c(param_1,0,param_3,param_4,iVar1);
    if (iVar1 < 0xd4) {
      return piVar2;
    }
    FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar1);
    return piVar2;
  }
  if (*(int **)(param_3 + 0x28) <= param_5) {
    iVar1 = FUN_0c21b398(param_1,0,param_5,0);
    goto LAB_0c224318;
  }
  switch(*(ushort *)(param_3 + 6)) {
  case 2:
  case 8:
    piVar2 = *(int **)(*(int *)(param_3 + 0x24) + (int)param_5 * 8);
    if (0xfffffff4 < *(uint *)(*(int *)(param_3 + 0x24) + (int)param_5 * 8 + 4)) {
      *piVar2 = *piVar2 + 1;
    }
    break;
  default:
    iVar1 = FUN_0c21b398(param_1,*(ushort *)(param_3 + 6) - 2,param_5,0);
    goto LAB_0c224318;
  case 0x15:
  case 0x17:
    piVar2 = (int *)(uint)*(byte *)(*(int *)(param_3 + 0x24) + (int)param_5);
    break;
  case 0x16:
    piVar2 = (int *)(int)*(char *)(*(int *)(param_3 + 0x24) + (int)param_5);
    break;
  case 0x18:
    piVar2 = (int *)(int)*(short *)(*(int *)(param_3 + 0x24) + (int)param_5 * 2);
    break;
  case 0x19:
    piVar2 = (int *)(uint)*(ushort *)(*(int *)(param_3 + 0x24) + (int)param_5 * 2);
    break;
  case 0x1a:
    piVar2 = *(int **)(*(int *)(param_3 + 0x24) + (int)param_5 * 4);
    break;
  case 0x1b:
    piVar2 = *(int **)(*(int *)(param_3 + 0x24) + (int)param_5 * 4);
    if (-1 < (int)piVar2) {
      return piVar2;
    }
    uVar5 = FUN_0ca9d318(piVar2);
    goto code_r0x0c2243c2;
  case 0x1c:
    uVar5 = FUN_0ca9d35c(*(undefined4 *)(*(int *)(param_3 + 0x24) + (int)param_5 * 4));
code_r0x0c2243c2:
    piVar2 = (int *)uVar5;
    uVar3 = (uint)((ulonglong)uVar5 >> 0x20) & 0x7fffffff;
    if (0x7fefffff < uVar3 && (uint)(piVar2 == (int *)0x0) <= 0x7ff00000 - uVar3) {
      piVar2 = (int *)0x0;
    }
    break;
  case 0x1d:
    piVar2 = *(int **)(*(int *)(param_3 + 0x24) + (int)param_5 * 8);
    uVar3 = *(uint *)(*(int *)(param_3 + 0x24) + (int)param_5 * 8 + 4) & 0x7fffffff;
    if (0x7fefffff < uVar3 && (uint)(piVar2 == (int *)0x0) <= 0x7ff00000 - uVar3) {
      piVar2 = (int *)0x0;
    }
  }
  return piVar2;
}


