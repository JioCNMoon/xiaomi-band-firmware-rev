// alipay_report_disconnect_event @ 0xc04325c  (thumb)

void alipay_report_disconnect_event(int param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar3;
  
  puVar6 = *(undefined1 **)(param_1 + 0x98);
  if ((int)(*(uint *)(param_1 + 0x14) << 0x1d) < 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffb;
    func_0x0c2f8da8();
    func_0x0c45bdec(param_1);
    iVar5 = 0x10;
    iVar4 = 0x200b3760;
    do {
      if (param_1 == *(int *)(iVar4 + 0x18)) {
        func_0x0c4349c0(iVar4,0,0x20);
      }
      iVar5 = iVar5 + -1;
      iVar4 = iVar4 + 0x20;
    } while (iVar5 != 0);
  }
  bVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getBasePriority();
    bVar2 = (byte)uVar3;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  *puVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return;
}


