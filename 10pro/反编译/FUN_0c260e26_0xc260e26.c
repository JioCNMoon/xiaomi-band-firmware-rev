// FUN_0c260e26 @ 0xc260e26  (thumb)

undefined4
FUN_0c260e26(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  
  if (*(int *)(param_1 + 0xe4) << 0x1b < 0) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x6a4);
  uVar2 = *(uint *)(param_1 + 0x1e8);
  param_5 = param_3;
  param_6 = param_4;
  if ((-1 < iVar3) && (*(int *)(param_1 + 0x1ec) != 0)) {
    iVar1 = (int)uVar2 >> 0x1f;
    bVar4 = *(uint *)(param_1 + 0x6a0) < uVar2;
    if ((int)((iVar3 - iVar1) - (uint)bVar4) < 0 ==
        (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)bVar4))) {
      *(undefined4 *)(param_1 + 0x808) = 0;
      *(undefined4 *)(param_1 + 0x80c) = 0;
    }
    else {
      if (*(int *)(param_1 + 0x808) == 0 && *(int *)(param_1 + 0x80c) == 0) {
        *(undefined4 *)(param_1 + 0x808) = param_3;
        *(undefined4 *)(param_1 + 0x80c) = param_4;
        *(undefined4 *)(param_1 + 0x810) = param_7;
        *(undefined4 *)(param_1 + 0x814) = param_8;
        goto LAB_0c260e76;
      }
      uVar5 = FUN_0c261590(param_3,param_4,param_7,param_8,*(undefined4 *)(param_1 + 0x808),
                           *(undefined4 *)(param_1 + 0x80c),*(undefined4 *)(param_1 + 0x810),
                           *(undefined4 *)(param_1 + 0x814));
      iVar1 = (int)((ulonglong)uVar5 >> 0x20);
      uVar2 = *(int *)(param_1 + 0x1ec) * 1000;
      iVar3 = (int)uVar2 >> 0x1f;
      bVar4 = (uint)uVar5 < uVar2;
      if ((int)((iVar1 - iVar3) - (uint)bVar4) < 0 ==
          (SBORROW4(iVar1,iVar3) != SBORROW4(iVar1 - iVar3,(uint)bVar4))) {
        FUN_0c23f74c(param_1,0x2cb44ff8,*(undefined4 *)(param_1 + 0x1e8));
        return 0x1c;
      }
      uVar2 = *(uint *)(param_1 + 0x1e8);
    }
  }
  if (uVar2 == 0) {
    return 0;
  }
LAB_0c260e76:
  FUN_0c256d08(param_1,9,1000,0,9);
  return 0;
}


