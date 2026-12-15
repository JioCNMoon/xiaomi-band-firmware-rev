// FUN_0ca7d5cc @ 0xca7d5cc  (thumb)

int FUN_0ca7d5cc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  iVar2 = FUN_0ca718a4();
  if ((iVar2 != 0) || (iVar2 = FUN_0ca718a4(param_1 + 0xc,param_2 + 0xc), iVar2 != 0)) {
    return iVar2;
  }
  puVar3 = (undefined4 *)(param_1 + 0x18);
  if (puVar3 == (undefined4 *)(param_2 + 0x18)) {
    return 0;
  }
  iVar2 = *(int *)(param_2 + 0x1c);
  uVar7 = *(uint *)(param_1 + 0x1c);
  if (iVar2 == 0) {
    if (uVar7 == 0) {
      return 0;
    }
    *puVar3 = 1;
    func_0x0cbbb510(*(undefined4 *)(param_1 + 0x20),0,uVar7 << 2);
    return 0;
  }
  iVar4 = iVar2 + -1;
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  if (iVar4 == 0) {
    *puVar3 = uVar1;
    if (uVar7 == 0) goto LAB_0ca71968;
    iVar2 = 4;
    uVar6 = 1;
  }
  else {
    piVar5 = (int *)(*(int *)(param_2 + 0x20) + iVar2 * 4);
    do {
      piVar5 = piVar5 + -1;
      if (*piVar5 != 0) {
        uVar6 = iVar4 + 1;
        *puVar3 = uVar1;
        if (uVar6 <= uVar7) goto LAB_0ca718de;
        if (10000 < uVar6) {
          return -0x10;
        }
        goto LAB_0ca71932;
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    *puVar3 = uVar1;
    if (uVar7 == 0) {
LAB_0ca71968:
      uVar6 = 1;
LAB_0ca71932:
      iVar4 = ps_record_2(uVar6,4);
      if (iVar4 == 0) {
        return -0x10;
      }
      if (*(int *)(param_1 + 0x20) != 0) {
        func_0x0cbbb388(iVar4,*(int *)(param_1 + 0x20),uVar7 << 2);
        FUN_0ca87d4c(*(undefined4 *)(param_1 + 0x20),*(int *)(param_1 + 0x1c) << 2);
        FUN_0ca57f88(*(undefined4 *)(param_1 + 0x20));
      }
      *(uint *)(param_1 + 0x1c) = uVar6;
      *(int *)(param_1 + 0x20) = iVar4;
      iVar2 = uVar6 << 2;
      goto LAB_0ca718f4;
    }
    uVar6 = 1;
LAB_0ca718de:
    iVar2 = uVar6 << 2;
  }
  func_0x0cbbb510(*(int *)(param_1 + 0x20) + iVar2,0,(uVar7 - uVar6) * 4);
  iVar4 = *(int *)(param_1 + 0x20);
LAB_0ca718f4:
  func_0x0cbbb388(iVar4,*(undefined4 *)(param_2 + 0x20),iVar2);
  return 0;
}


