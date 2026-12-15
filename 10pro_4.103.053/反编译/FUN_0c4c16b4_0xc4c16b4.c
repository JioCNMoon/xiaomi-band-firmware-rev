// FUN_0c4c16b4 @ 0xc4c16b4  (thumb)

undefined4
FUN_0c4c16b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte *param_5,
            undefined4 param_6,int *param_7,uint param_8,uint param_9)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined8 uVar5;
  
  iVar1 = func_0x0c5975d8(param_5);
  if (((iVar1 != 0) && (*param_5 - 0x30 < 10)) ||
     (iVar2 = FUN_0c210f7c(*(undefined4 *)(param_1 + 0x10),param_5), iVar2 == 0)) {
    uVar5 = FUN_0c2310e4(param_1,param_5,iVar1);
    if ((int)((ulonglong)uVar5 >> 0x20) == 6) {
      uVar5 = FUN_0c224d80(param_1,3,param_3,param_4,0);
      uVar3 = (undefined4)uVar5;
      if (param_8 < 0xfffffff5) {
        return uVar3;
      }
      iVar1 = *param_7;
      *param_7 = iVar1 + -1;
      if (0 < iVar1 + -1) {
        return uVar3;
      }
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar5 >> 0x20),param_7,param_8);
      return uVar3;
    }
    iVar2 = FUN_0c213f98(*(undefined4 *)(param_1 + 0x10),(int)uVar5);
  }
  uVar5 = FUN_0c224d80(param_1,param_9 | 0x2700,param_3,param_4,iVar2);
  if ((0xfffffff4 < param_8) && (iVar1 = *param_7, *param_7 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar5 >> 0x20),param_7,param_8);
  }
  if ((0xd3 < iVar2) &&
     (piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar2 * 4),
     iVar1 = *piVar4 + -1, *piVar4 = iVar1, iVar1 < 1)) {
    FUN_0c210220();
    return (int)uVar5;
  }
  return (int)uVar5;
}


