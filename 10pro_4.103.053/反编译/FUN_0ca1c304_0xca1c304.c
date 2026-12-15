// FUN_0ca1c304 @ 0xca1c304  (thumb)

int FUN_0ca1c304(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  iVar3 = *(int *)(param_2 + 8);
  iVar1 = FUN_0ca279bc(param_1,0x501,param_2 + 4);
  if (iVar1 == 0) {
    param_3 = 2;
  }
  else {
    uVar4 = FUN_0ca57fd4(iVar3);
    iVar1 = (int)uVar4;
    if (iVar1 == 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf8c60,0x2ce26830,iVar3);
      return -0xc;
    }
    *(int *)(param_2 + 4) = iVar1;
    lVar5 = FUN_0ca27e34(param_1,(int)((ulonglong)uVar4 >> 0x20),*(undefined4 *)(param_2 + 0x10),
                         *(undefined4 *)(param_2 + 0x14),0);
    iVar2 = (int)lVar5;
    if (lVar5 < 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf8c94,0x2ce26830,*(undefined4 *)(param_2 + 0x10));
      goto LAB_0ca1c37e;
    }
    for (; iVar3 != 0; iVar3 = iVar3 - iVar2) {
      iVar2 = FUN_0ca28db8(param_1,iVar1,iVar3);
      if (iVar2 < 0) {
        if (iVar2 != -4) {
          FUN_0ca4ef40(0xa03,0,0x2ccf8cbc,0x2ce26830,*(undefined4 *)(param_2 + 0x10),iVar2);
          goto LAB_0ca1c37e;
        }
      }
      else if (iVar2 == 0) break;
      iVar1 = iVar1 + iVar2;
    }
    func_0x0cbbb510(iVar1,0,iVar3);
  }
  FUN_0ca0f380(param_1);
  *(undefined4 *)(param_2 + 0x24) = 0xca1c141;
  *(undefined4 *)(param_2 + 0x28) = 0xca1c259;
  *(uint *)(param_2 + 0x20) = param_1 | param_3;
  iVar3 = FUN_0ca67154();
  iVar3 = *(int *)(iVar3 + 8);
  if (iVar3 != 0) {
    iVar3 = FUN_0ca67154();
    iVar3 = *(int *)(iVar3 + 8) + 0x8c;
  }
  iVar2 = FUN_0ca54e2c(iVar3,param_2);
  if (-1 < iVar2) {
    return 0;
  }
LAB_0ca1c37e:
  if ((param_3 != 1) && (param_3 != 0)) {
    return iVar2;
  }
  FUN_0ca57f88(*(undefined4 *)(param_2 + 4));
  return iVar2;
}


