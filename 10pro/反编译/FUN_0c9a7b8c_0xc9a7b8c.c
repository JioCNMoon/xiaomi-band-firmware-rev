// FUN_0c9a7b8c @ 0xc9a7b8c  (thumb)

void FUN_0c9a7b8c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_1 + 0x534);
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 0x53c) == 0) {
        func_0x0ca008d0();
        *(undefined4 *)(param_1 + 0x534) = 0;
      }
      else {
        if (0 < *(int *)(param_1 + 0x53c)) {
          iVar4 = 0;
          do {
            aod_alarm_cb(*(undefined4 *)(iVar1 + iVar4 * 8));
            iVar4 = iVar4 + 1;
            iVar1 = *(int *)(param_1 + 0x534);
          } while (iVar4 < *(int *)(param_1 + 0x53c));
        }
        func_0x0ca008d0();
        *(undefined4 *)(param_1 + 0x534) = 0;
      }
    }
    *(int *)(param_1 + 0x538) = param_3;
    iVar1 = param_3;
    if (*(char *)(param_1 + 0x545) == '\x01') {
      iVar1 = param_3 * 5;
    }
    *(int *)(param_1 + 0x53c) = iVar1;
    iVar1 = func_0x0ca008e0(iVar1 << 3);
    if (0 < *(int *)(param_1 + 0x53c)) {
      iVar4 = 0;
      do {
        iVar5 = iVar4 - param_3 * (iVar4 / param_3);
        iVar2 = func_0x0ca00c88(*(undefined4 *)(param_2 + iVar5 * 4));
        uVar3 = func_0x0ca008e0(iVar2 + 1);
        uVar6 = *(undefined4 *)(param_2 + iVar5 * 4);
        iVar2 = func_0x0ca00c88(uVar6);
        func_0x0ca00ec0(uVar3,uVar6,iVar2 + 1);
        *(undefined4 *)(iVar1 + iVar4 * 8) = uVar3;
        *(int *)(iVar1 + 4 + iVar4 * 8) = iVar5;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x53c));
    }
    *(int *)(param_1 + 0x534) = iVar1;
    FUN_0c9a75e8(param_1);
    iVar1 = *(int *)(param_1 + 0x538);
    if (0 < iVar1) {
      bVar7 = *(char *)(param_1 + 0x545) != '\x01';
      if (bVar7) {
        iVar1 = 0;
      }
      if (!bVar7) {
        iVar1 = iVar1 << 1;
      }
      FUN_0c99c430(param_1,iVar1,*(undefined4 *)(param_1 + 0x53c));
    }
    return;
  }
  func_0x0ca00ac0(3,0x2ccab864,0xd4,0x2cdba8d8,0x2ccab8a8);
  return;
}


