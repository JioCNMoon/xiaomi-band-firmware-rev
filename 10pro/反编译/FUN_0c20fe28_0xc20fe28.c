// FUN_0c20fe28 @ 0xc20fe28  (thumb)

undefined4 FUN_0c20fe28(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  
  uVar6 = *(undefined4 *)(param_1 + 0xc0);
  uVar7 = *(undefined4 *)(param_1 + 0xc4);
  if (param_4 == 0xfffffffe) {
    uVar9 = FUN_0c1f7d38();
    uVar5 = (undefined4)(uVar9 >> 0x20);
    piVar3 = (int *)uVar9;
    uVar8 = FUN_0c1bf0a8(param_1,uVar5,piVar3,uVar5,uVar6,uVar7,0x300000000,0,0,2);
    uVar6 = (undefined4)uVar8;
    if ((0xfffffff4ffffffff < uVar9) && (iVar4 = *piVar3, *piVar3 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar8 >> 0x20),piVar3,uVar5);
    }
  }
  else {
    if (param_4 == 0xfffffffd) {
      iVar4 = *param_3;
      *param_3 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
      }
      iVar4 = FUN_0c1e4218(param_1,param_3);
      if ((-1 < iVar4) && (iVar4 = FUN_0c1e8d40(param_1,param_3), -1 < iVar4)) {
        uVar8 = FUN_0c1c4928(param_1,param_3);
        if ((int)((ulonglong)uVar8 >> 0x20) != 6) {
          return (int)uVar8;
        }
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0xe4) + 4);
      iVar4 = *(int *)(param_1 + 0xe4);
      while (iVar1 = iVar2, param_1 + 0xe0 != iVar4) {
        if (*(char *)(iVar4 + 0x4f) == '\0') {
          FUN_0c1ba660(param_1,iVar4 + -8);
          iVar2 = *(int *)(iVar1 + 4);
          iVar4 = iVar1;
        }
        else {
          iVar2 = *(int *)(iVar1 + 4);
          iVar4 = iVar1;
        }
      }
      return 0;
    }
    if ((0xfffffff4 < param_4) && (iVar4 = *param_3, *param_3 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    }
    uVar6 = ActResBP(param_1,0x2cb3cc34);
  }
  return uVar6;
}


