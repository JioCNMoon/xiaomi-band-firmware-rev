// FUN_0c1e2250 @ 0xc1e2250  (thumb)

ulonglong FUN_0c1e2250(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                      undefined4 *param_6)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  if (param_5 == 0) {
    uVar5 = 0;
  }
  else {
    if (0xfffffff4 < (uint)param_6[1]) {
      *(int *)*param_6 = *(int *)*param_6 + 1;
    }
    uVar5 = FUN_0c1c4fdc(param_1);
    if ((int)(uVar5 >> 0x20) == 6) {
      return uVar5;
    }
  }
  piVar4 = (int *)uVar5;
  if (param_4 == 3) {
    return uVar5;
  }
  uVar6 = FUN_0c1e1988(param_1,4,param_3,param_4,4);
  iVar2 = (int)(uVar6 >> 0x20);
  iVar3 = (int)uVar6;
  if (iVar2 == 6) {
    return uVar6;
  }
  if (iVar2 == -1) {
    uVar1 = *(ushort *)(iVar3 + 6);
    if (uVar1 < 8) {
      if (uVar1 < 4) goto LAB_0c1e22d4;
    }
    else if (uVar1 != 10) goto LAB_0c1e22d4;
    if ((0xfffffff4 < *(uint *)(iVar3 + 0x24)) &&
       (iVar2 = **(int **)(iVar3 + 0x20) + -1, **(int **)(iVar3 + 0x20) = iVar2, iVar2 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    }
    *(ulonglong *)(iVar3 + 0x20) = uVar5;
  }
  else {
LAB_0c1e22d4:
    if ((0xfffffff4ffffffff < uVar5) && (iVar3 = *piVar4, *piVar4 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar2,piVar4,(int)(uVar5 >> 0x20));
    }
    ActResBP(param_1,0x2cb3b030);
  }
  return uVar6;
}


