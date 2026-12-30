// FUN_0c288a18 @ 0xc288a18  (thumb)

void FUN_0c288a18(int param_1,undefined4 param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  sVar1 = *param_3;
  iVar4 = (int)sVar1;
  iVar3 = (int)param_3[1];
  if (iVar4 < 2) {
    if (iVar4 == 0) {
      if (iVar3 < 2) goto LAB_0c288a7a;
      iVar6 = 0;
      iVar7 = 0;
LAB_0c288a46:
      iVar5 = *(int *)(param_3 + 2);
      if (((*(int *)(iVar5 + iVar6) == *(int *)(iVar5 + (iVar3 + 0x1fffffff) * 8)) &&
          (*(int *)(iVar6 + iVar5 + 4) == *(int *)(iVar5 + (iVar3 + 0x1fffffff) * 8 + 4))) &&
         (*(char *)(*(int *)(param_3 + 4) + iVar3 + -1) == '\x01')) {
        sVar2 = param_3[1] + -1;
        iVar3 = (int)sVar2;
        param_3[1] = sVar2;
      }
    }
    else {
      if (iVar3 == 0) goto LAB_0c288ac4;
      iVar7 = 0;
      if (1 < iVar3) goto LAB_0c288a42;
    }
    if (iVar4 < 1) goto LAB_0c288a7a;
  }
  else {
    iVar7 = *(short *)(*(int *)(param_3 + 6) + (iVar4 + 0x7ffffffe) * 2) + 1;
    if (iVar7 == iVar3) {
LAB_0c288ac4:
      *param_3 = sVar1 + -1;
      goto LAB_0c288a7a;
    }
    if (1 < iVar3) {
LAB_0c288a42:
      iVar6 = iVar7 << 3;
      goto LAB_0c288a46;
    }
  }
  sVar2 = (short)(iVar3 + -1);
  if (iVar3 + -1 == iVar7) {
    *param_3 = sVar1 + -1;
    param_3[1] = sVar2;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    return;
  }
  *(short *)(*(int *)(param_3 + 6) + (iVar4 + 0x7fffffff) * 2) = sVar2;
LAB_0c288a7a:
  *(undefined1 *)(param_1 + 0x2c) = 0;
  return;
}


