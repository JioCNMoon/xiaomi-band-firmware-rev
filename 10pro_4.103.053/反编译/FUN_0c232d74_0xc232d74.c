// FUN_0c232d74 @ 0xc232d74  (thumb)

int * FUN_0c232d74(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int unaff_r6;
  undefined8 uVar9;
  undefined4 auStack_80 [3];
  uint uStack_74;
  int iStack_6c;
  int iStack_68;
  int *piStack_50;
  uint uStack_4c;
  
  if ((int)param_2 < 0) {
    FUN_0ca46938(&piStack_50,0x40,0x2cca9584,param_2 & 0x7fffffff);
    uVar3 = func_0x0c5975d8(&piStack_50);
    piVar1 = (int *)FUN_0c2310e4(param_1,&piStack_50,uVar3);
    return piVar1;
  }
  if (param_2 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_2 * 4);
    *piVar1 = *piVar1 + 1;
    return piVar1;
  }
  iVar7 = 0;
  iVar2 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
  iStack_6c = unaff_r6 >> 0x1d;
  if (uStack_4c != 0 || uStack_4c < ((int *)0x7fffffff < piStack_50)) {
    iStack_68 = iStack_6c;
    FUN_0ca46938(auStack_80,0x18,0x2cbe9dcc);
    uVar3 = func_0x0c5975d8(auStack_80);
    uVar9 = FUN_0c2310e4(iVar2,auStack_80,uVar3);
    if (((int)((ulonglong)uVar9 >> 0x20) != 6) &&
       (iVar4 = FUN_0c213b6c(*(undefined4 *)(iVar2 + 0x10),(int)uVar9,1), iVar4 != 0)) {
      piVar1 = (int *)FUN_0c223e3c(iVar2,0,iVar7,param_2,iVar4,uStack_4c,iVar7,param_2,0);
      if ((0xd3 < iVar4) &&
         (piVar5 = *(int **)(*(int *)(*(int *)(iVar2 + 0x10) + 0x38) + iVar4 * 4),
         iVar2 = *piVar5 + -1, *piVar5 = iVar2, iVar2 < 1)) {
        FUN_0c210220();
      }
      return piVar1;
    }
    return (int *)0x0;
  }
  if ((param_2 != 0xffffffff) || (uStack_4c != 0)) {
    uStack_74 = uStack_4c;
    iVar4 = FUN_0c21b398(iVar2,uStack_4c,piStack_50,uStack_4c);
    if ((0xfffffff4 < uStack_74) && (iVar8 = *piStack_50, *piStack_50 = iVar8 + -1, iVar8 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(iVar2 + 0x10),uStack_74,piStack_50,uStack_74);
    }
LAB_0c224318:
    if (iVar4 == 0) {
      return (int *)0x0;
    }
    auStack_80[0] = 0;
    piVar1 = (int *)FUN_0c223e3c(iVar2,0,iVar7,param_2,iVar4);
    if (iVar4 < 0xd4) {
      return piVar1;
    }
    FUN_0c212368(*(undefined4 *)(iVar2 + 0x10),iVar4);
    return piVar1;
  }
  if (*(int **)(iVar7 + 0x28) <= piStack_50) {
    iVar4 = FUN_0c21b398(iVar2,0,piStack_50,0);
    goto LAB_0c224318;
  }
  switch(*(ushort *)(iVar7 + 6)) {
  case 2:
  case 8:
    piVar1 = *(int **)(*(int *)(iVar7 + 0x24) + (int)piStack_50 * 8);
    if (0xfffffff4 < *(uint *)(*(int *)(iVar7 + 0x24) + (int)piStack_50 * 8 + 4)) {
      *piVar1 = *piVar1 + 1;
    }
    break;
  default:
    iVar4 = FUN_0c21b398(iVar2,*(ushort *)(iVar7 + 6) - 2,piStack_50,0);
    goto LAB_0c224318;
  case 0x15:
  case 0x17:
    piVar1 = (int *)(uint)*(byte *)(*(int *)(iVar7 + 0x24) + (int)piStack_50);
    break;
  case 0x16:
    piVar1 = (int *)(int)*(char *)(*(int *)(iVar7 + 0x24) + (int)piStack_50);
    break;
  case 0x18:
    piVar1 = (int *)(int)*(short *)(*(int *)(iVar7 + 0x24) + (int)piStack_50 * 2);
    break;
  case 0x19:
    piVar1 = (int *)(uint)*(ushort *)(*(int *)(iVar7 + 0x24) + (int)piStack_50 * 2);
    break;
  case 0x1a:
    piVar1 = *(int **)(*(int *)(iVar7 + 0x24) + (int)piStack_50 * 4);
    break;
  case 0x1b:
    piVar1 = *(int **)(*(int *)(iVar7 + 0x24) + (int)piStack_50 * 4);
    if (-1 < (int)piVar1) {
      return piVar1;
    }
    uVar9 = FUN_0ca9d318(piVar1);
    goto code_r0x0c2243c2;
  case 0x1c:
    uVar9 = FUN_0ca9d35c(*(undefined4 *)(*(int *)(iVar7 + 0x24) + (int)piStack_50 * 4));
code_r0x0c2243c2:
    piVar1 = (int *)uVar9;
    uVar6 = (uint)((ulonglong)uVar9 >> 0x20) & 0x7fffffff;
    if (0x7fefffff < uVar6 && (uint)(piVar1 == (int *)0x0) <= 0x7ff00000 - uVar6) {
      piVar1 = (int *)0x0;
    }
    break;
  case 0x1d:
    piVar1 = *(int **)(*(int *)(iVar7 + 0x24) + (int)piStack_50 * 8);
    uVar6 = *(uint *)(*(int *)(iVar7 + 0x24) + (int)piStack_50 * 8 + 4) & 0x7fffffff;
    if (0x7fefffff < uVar6 && (uint)(piVar1 == (int *)0x0) <= 0x7ff00000 - uVar6) {
      piVar1 = (int *)0x0;
    }
  }
  return piVar1;
}


