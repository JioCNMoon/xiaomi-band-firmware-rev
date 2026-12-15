// FUN_0c2353a0 @ 0xc2353a0  (thumb)

int * FUN_0c2353a0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                  undefined4 param_6,uint param_7)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  
  if (param_4 - 2U < 2) {
    uVar8 = FUN_0c22687c(param_1,0x2cbe2424);
  }
  else {
    uVar8 = FUN_0c21a550();
  }
  iVar2 = (int)(uVar8 >> 0x20);
  piVar1 = (int *)uVar8;
  if (iVar2 == 6) {
    return piVar1;
  }
  uVar6 = piVar1[1] & 0x7fffffff;
  uVar5 = param_7 & 1;
  if (((param_7 & 1) != 0) && (uVar5 = uVar6, uVar6 != 0)) {
    uVar5 = 0;
    do {
      if (*(char *)((int)piVar1 + 7) < '\0') {
        uVar3 = *(ushort *)((int)piVar1 + uVar5 * 2 + 0x10);
      }
      else {
        uVar3 = (ushort)*(byte *)((int)piVar1 + uVar5 + 0x10);
      }
      iVar4 = FUN_0c27263c(uVar3);
    } while ((iVar4 != 0) && (uVar5 = uVar5 + 1, uVar6 != uVar5));
  }
  param_7 = param_7 & 2;
  uVar7 = uVar6;
  while (param_7 != 0) {
    while( true ) {
      uVar7 = uVar6;
      if ((int)uVar7 <= (int)uVar5) goto LAB_0c23542a;
      uVar6 = uVar7 - 1;
      if (*(char *)((int)piVar1 + 7) < '\0') break;
      iVar4 = FUN_0c27263c(*(undefined1 *)((int)piVar1 + uVar7 + 0xf));
      if (iVar4 == 0) goto LAB_0c23542a;
    }
    param_7 = FUN_0c27263c(*(undefined2 *)((int)piVar1 + uVar6 * 2 + 0x10));
  }
LAB_0c23542a:
  uVar9 = FUN_0c235200(param_1,piVar1,uVar5,uVar7);
  if ((0xfffffff4ffffffff < uVar8) && (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar9 >> 0x20),piVar1,iVar2);
    return (int *)uVar9;
  }
  return (int *)uVar9;
}


