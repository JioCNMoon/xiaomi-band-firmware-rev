// FUN_0c23f4bc @ 0xc23f4bc  (thumb)

int FUN_0c23f4bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                uint param_6,uint param_7)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined1 auStack_38 [24];
  undefined4 uStack_20;
  
  if (param_6 == 0 && (0x7fffffff < param_5) <= param_6) {
    uStack_20 = param_4;
    uVar5 = FUN_0c23f2f4();
    iVar4 = (int)(uVar5 >> 0x20);
    piVar3 = (int *)uVar5;
    if (iVar4 != 6) {
      uVar6 = FUN_0c23ab4c(param_1,piVar3,param_5 | 0x80000000);
      if ((0xfffffff4ffffffff < uVar5) && (iVar2 = *piVar3, *piVar3 = iVar2 + -1, iVar2 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar6 >> 0x20),piVar3,iVar4);
      }
      if ((int)uVar6 != 0) {
        return (int)uVar6;
      }
      if (-1 < (int)(param_7 << 0x11)) {
        if ((param_7 & 0x8000) == 0) {
          return 0;
        }
        iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
        if (iVar4 == 0) {
          return 0;
        }
        if ((*(uint *)(iVar4 + 0x28) & 1) == 0) {
          return 0;
        }
      }
      FUN_0c22687c(param_1,0x2cbe2aa4);
    }
    return -1;
  }
  FUN_0ca46938(auStack_38,0x18,0x2cbe9dcc,param_4,param_5,param_6);
  uVar1 = func_0x0c5975d8(auStack_38);
  uVar6 = FUN_0c2310e4(param_1,auStack_38,uVar1);
  if ((int)((ulonglong)uVar6 >> 0x20) != 6) {
    uVar6 = FUN_0c213b6c(*(undefined4 *)(param_1 + 0x10),(int)uVar6,1);
    iVar4 = (int)uVar6;
    if (iVar4 != 0) {
      iVar2 = FUN_0c23f444(param_1,(int)((ulonglong)uVar6 >> 0x20),param_3,param_4,iVar4,param_7);
      if (iVar4 < 0xd4) {
        return iVar2;
      }
      piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar4 * 4);
      iVar4 = *piVar3 + -1;
      *piVar3 = iVar4;
      if (0 < iVar4) {
        return iVar2;
      }
      FUN_0c210220();
      return iVar2;
    }
  }
  return -1;
}


