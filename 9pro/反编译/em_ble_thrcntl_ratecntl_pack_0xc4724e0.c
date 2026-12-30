// em_ble_thrcntl_ratecntl_pack @ 0xc4724e0  (thumb)

void em_ble_thrcntl_ratecntl_pack(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined1 uStack_25;
  undefined1 auStack_24 [16];
  
  iVar3 = *(int *)(param_1 + 0x274);
  if (iVar3 != 0) {
    FUN_0c07813e(auStack_24);
    iVar3 = FUN_0c3a6044(iVar3,auStack_24,&uStack_25);
    FUN_0c0761d8(auStack_24);
    if ((((iVar3 != 0) && (iVar3 = *(int *)(*(int *)(param_1 + 0x274) + 0x1c), iVar3 != 0)) &&
        (iVar4 = (int)*(short *)(iVar3 + 0x2c), 0 < iVar4)) &&
       (iVar1 = (int)*(short *)(iVar3 + 0x2e), 0 < iVar1)) {
      iVar5 = *(int *)(param_1 + 0x25c) * iVar4;
      iVar6 = *(int *)(param_1 + 600) * iVar1;
      bVar7 = iVar6 - iVar5 != 0;
      if (bVar7 && iVar5 <= iVar6) {
        uVar2 = (*(int *)(param_1 + 600) << 8) / iVar4 & 0xffff;
      }
      else {
        uVar2 = (*(int *)(param_1 + 0x25c) << 8) / iVar1;
      }
      if (!bVar7 || iVar6 < iVar5) {
        uVar2 = uVar2 & 0xffff;
      }
      if (*(ushort *)(iVar3 + 0x36) != uVar2) {
        if (uVar2 == 0) {
          uVar2 = 1;
        }
        *(short *)(iVar3 + 0x36) = (short)uVar2;
        page_set_shown_state(*(undefined4 *)(*(int *)(param_1 + 0x274) + 0x1c));
        FUN_0c1bb38a(*(undefined4 *)(param_1 + 0x14));
      }
    }
  }
  return;
}


