// FUN_0ca7bc18 @ 0xca7bc18  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca719a8) */
/* WARNING: Removing unreachable block (ram,0x0ca719b6) */

int FUN_0ca7bc18(int param_1,int param_2,int param_3,uint param_4,byte param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_34 [16];
  
  uVar4 = 0;
  iVar3 = param_2 + 0xc;
  do {
    bVar1 = (uVar4 & 0xff) == ((uint)param_5 << 0x19) >> 0x1a;
    iVar2 = FUN_0ca79170(param_2,param_3,bVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_0ca79170(iVar3,param_3 + 0xc,bVar1);
    uVar4 = uVar4 + 1;
    param_3 = param_3 + 0x24;
    if (iVar2 != 0) {
      return iVar2;
    }
  } while (param_4 != uVar4);
  FUN_0ca71764(auStack_34);
  uVar4 = FUN_0ca71f14(iVar3,0);
  iVar2 = FUN_0ca723cc(auStack_34,param_1 + 4,iVar3);
  if (iVar2 != 0) {
    FUN_0ca7177c(auStack_34);
    return iVar2;
  }
  if (uVar4 != 0) {
    uVar4 = 1;
  }
  iVar3 = FUN_0ca79170(iVar3,auStack_34,uVar4 & param_5 >> 7);
  FUN_0ca7177c(auStack_34);
  if (iVar3 == 0) {
    if (*(int *)(param_2 + 0x1c) == 0) {
      iVar3 = ps_record_2(1,4);
      if (iVar3 == 0) {
        return -0x10;
      }
      if (*(int *)(param_2 + 0x20) != 0) {
        FUN_0ca87d4c(*(int *)(param_2 + 0x20),0);
        FUN_0ca57f88(*(undefined4 *)(param_2 + 0x20));
      }
      iVar2 = 4;
      *(undefined4 *)(param_2 + 0x1c) = 1;
      *(int *)(param_2 + 0x20) = iVar3;
    }
    else {
      iVar3 = *(int *)(param_2 + 0x20);
      iVar2 = *(int *)(param_2 + 0x1c) << 2;
    }
    func_0x0cbbb510(iVar3,0,iVar2);
    **(undefined4 **)(param_2 + 0x20) = 1;
    *(undefined4 *)(param_2 + 0x18) = 1;
    return 0;
  }
  return iVar3;
}


