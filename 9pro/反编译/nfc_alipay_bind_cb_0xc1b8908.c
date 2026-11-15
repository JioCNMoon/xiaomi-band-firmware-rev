// nfc_alipay_bind_cb @ 0xc1b8908  (thumb)

void nfc_alipay_bind_cb(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = (**(code **)(*param_1 + 0x18))();
  if (iVar2 != 0) {
    iVar5 = param_1[5];
    uVar3 = (**(code **)(*param_1 + 0x18))(param_1);
    iVar2 = param_1[1];
    uVar4 = (**(code **)(*param_1 + 0x14))(param_1);
    func_0x0c187988(iVar5,uVar3,iVar2,uVar4);
  }
  piVar1 = piRam200befb0;
  if (*(char *)(param_1[5] + 0x150) == '\x02') {
    if (piRam200befb0 != (int *)0x0) {
      iVar2 = (**(code **)(*param_1 + 0x1c))(param_1);
      if (0xfd < (iVar2 - 1U & 0xff)) {
        return;
      }
      if (*piVar1 == 0) {
        return;
      }
      func_0x0c3f5084(*piVar1,iVar2);
      return;
    }
  }
  else if ((*(char *)(param_1[5] + 0x150) == '\x03') && (param_1[0x26] != 0)) {
    func_0x0c17fdac();
    return;
  }
  (**(code **)(*param_1 + 0x48))(param_1);
  if (param_2 != 0) {
    nfc_readcard_success(param_1[5],param_1 + 6);
  }
  return;
}


