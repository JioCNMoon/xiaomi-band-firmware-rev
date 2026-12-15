// FUN_0c26ca08 @ 0xc26ca08  (thumb)

undefined4 FUN_0c26ca08(int param_1,undefined4 param_2,int *param_3,uint param_4)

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
    uVar9 = FUN_0c254420();
    uVar5 = (undefined4)(uVar9 >> 0x20);
    piVar3 = (int *)uVar9;
    uVar8 = FUN_0c21b9d8(param_1,uVar5,piVar3,uVar5,uVar6,uVar7,0x300000000,0,0,2);
    if ((0xfffffff4ffffffff < uVar9) && (iVar4 = *piVar3, *piVar3 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar8 >> 0x20),piVar3,uVar5);
    }
    return (int)uVar8;
  }
  if (param_4 == 0xfffffffd) {
    iVar4 = *param_3;
    *param_3 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    iVar4 = FUN_0c23efe0(param_1,param_3);
    if ((-1 < iVar4) && (iVar4 = FUN_0c243828(param_1,param_3), -1 < iVar4)) {
      uVar8 = FUN_0c25baf4(param_1,param_3);
      if ((int)((ulonglong)uVar8 >> 0x20) != 6) {
        return (int)uVar8;
      }
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0xe4) + 4);
    iVar4 = *(int *)(param_1 + 0xe4);
    while (iVar1 = iVar2, param_1 + 0xe0 != iVar4) {
      if (*(char *)(iVar4 + 0x4f) == '\0') {
        FUN_0c216ecc(param_1,iVar4 + -8);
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
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
  }
  uVar6 = FUN_0c226198(param_1,4,0x2cbe3fd4);
  return uVar6;
}


