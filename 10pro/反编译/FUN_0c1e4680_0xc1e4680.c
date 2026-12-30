// FUN_0c1e4680 @ 0xc1e4680  (thumb)

int FUN_0c1e4680(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,uint param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar4 = FUN_0c1e452c();
  iVar3 = (int)(uVar4 >> 0x20);
  piVar1 = (int *)uVar4;
  if (iVar3 != 6) {
    uVar5 = FUN_0c1dee08(param_1,piVar1,param_5);
    if ((0xfffffff4ffffffff < uVar4) && (iVar2 = *piVar1, *piVar1 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar5 >> 0x20),piVar1,iVar3,
                   param_4);
    }
    if ((int)uVar5 != 0) {
      return (int)uVar5;
    }
    if (-1 < (int)(param_6 << 0x11)) {
      if ((param_6 & 0x8000) == 0) {
        return 0;
      }
      iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
      if (iVar3 == 0) {
        return 0;
      }
      if ((*(uint *)(iVar3 + 0x28) & 1) == 0) {
        return 0;
      }
    }
    ActResBP(param_1,0x2cb3b75c);
  }
  return -1;
}


