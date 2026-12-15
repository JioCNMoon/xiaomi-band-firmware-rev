// FUN_0c228880 @ 0xc228880  (thumb)

int * FUN_0c228880(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5,
                  uint param_6)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  
  if (param_4 != -1) {
LAB_0c22891c:
    uVar3 = 0x2cbe2f54;
    goto LAB_0c22891e;
  }
  uVar6 = FUN_0c223e3c();
  iVar5 = (int)(uVar6 >> 0x20);
  piVar1 = (int *)uVar6;
  if (iVar5 == 6) {
    return piVar1;
  }
  if (iVar5 == 3) {
LAB_0c228936:
    if (0xfffffff4 < param_6) {
      *param_5 = *param_5 + 1;
    }
    return param_5;
  }
  if (iVar5 != -1) {
    if ((0xfffffff4ffffffff < uVar6) && (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    goto LAB_0c22891c;
  }
  uVar6 = FUN_0c223e3c(param_1,0xd1,piVar1,0xffffffff,0xd1);
  iVar5 = (int)(uVar6 >> 0x20);
  piVar2 = (int *)uVar6;
  iVar4 = *piVar1;
  *piVar1 = iVar4 + -1;
  if (iVar4 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar5,piVar1,0xffffffff);
  }
  if (iVar5 == 6) {
    return piVar2;
  }
  if (iVar5 - 2U < 2) goto LAB_0c228936;
  if (iVar5 == -1) {
    if ((int)((uint)*(byte *)((int)piVar2 + 5) << 0x1b) < 0) {
      return piVar2;
    }
LAB_0c2288f2:
    iVar5 = *piVar2;
    *piVar2 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
  }
  else if (0xfffffff4ffffffff < uVar6) goto LAB_0c2288f2;
  uVar3 = 0x2cbe22f4;
LAB_0c22891e:
  piVar1 = (int *)FUN_0c226198(param_1,4,uVar3);
  return piVar1;
}


