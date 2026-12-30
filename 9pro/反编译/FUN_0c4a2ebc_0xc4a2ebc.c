// FUN_0c4a2ebc @ 0xc4a2ebc  (thumb)

undefined4 FUN_0c4a2ebc(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  bool bVar9;
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_44;
  undefined1 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uVar8;
  
  if (param_2 != 0) {
    param_2 = 1;
  }
  uStack_34 = (undefined1)param_2;
  bVar7 = 0;
  bVar9 = (bool)isCurrentModePrivileged();
  if (bVar9) {
    uVar8 = getBasePriority();
    bVar7 = (byte)uVar8;
  }
  bVar9 = (bool)isCurrentModePrivileged();
  if (bVar9) {
    setBasePriority(0x80);
  }
  uStack_44 = param_1;
  uStack_30 = param_3;
  uStack_2c = param_4;
  if (iRam200e9aec < 0x40) {
    uVar2 = uRam200e9af4 & 0x3f;
    if ((int)uRam200e9af4 < 1) {
      uVar2 = -(-uRam200e9af4 & 0x3f);
    }
    iVar3 = uVar2 * 0x1c;
    iRam200e9aec = iRam200e9aec + 1;
    uRam200e9af4 = uRam200e9af4 + 1;
    iVar4 = iVar3 + 0x200e93ec;
    *(undefined4 *)(iVar3 + 0x200e93ec) = param_1;
    *(undefined4 *)(iVar3 + 0x200e9404) = param_4;
    uVar2 = uRam200e9af4 & 0x3f;
    if ((int)uRam200e9af4 < 1) {
      uVar2 = -(-uRam200e9af4 & 0x3f);
    }
    *(undefined1 *)(iVar3 + 0x200e93fc) = uStack_34;
    uRam200e9af4 = uVar2;
    *(undefined4 *)(iVar3 + 0x200e9400) = param_3;
    func_0x0c434630(0x44,0x2c7a4062,iVar4,iVar3 + 0x200e93f0,param_2 & 0xff,uVar2);
    if (*(char *)(iVar3 + 0x200e93fc) != '\0') {
      FUN_0c03ccbc(iVar3 + 0x200e93f0,0);
    }
    iRam200e93e8 = iRam200e93e8 + 1;
  }
  else {
    func_0x0c434630(0x41,0x2c7a4089,param_1,0x80);
    iVar4 = iRam200e9aec;
    uVar8 = func_0x0c4349d0();
    uVar1 = uRam200e9af4;
    uVar2 = uRam200e9af0;
    if (0 < iVar4) {
      while (uVar1 != uVar2) {
        uVar5 = uVar2 + 1;
        uVar2 = uVar5 & 0x3f;
        if ((int)uVar5 < 1) {
          uVar2 = -(-uVar5 & 0x3f);
        }
        iVar4 = uVar2 * 0x1c;
        func_0x0c434630(0x44,0x2c7a40b3,uVar2,*(undefined4 *)(iVar4 + 0x200e93ec),
                        *(undefined1 *)(iVar4 + 0x200e93fc),*(undefined4 *)(iVar4 + 0x200e9400));
      }
    }
    func_0x0c4347c8(uVar8);
    iVar4 = 0;
  }
  bVar9 = (bool)isCurrentModePrivileged();
  if (bVar9) {
    setBasePriority((uint)bVar7);
  }
  hal_uart_close();
  if ((iVar4 != 0) && (*(char *)(iVar4 + 0x10) != '\0')) {
    FUN_0c03b094(0,&uStack_58);
    bVar9 = 0xfffffffe < uStack_58;
    uStack_58 = uStack_58 + 1;
    iVar6 = iVar4 + 4;
    iStack_54 = iStack_54 + (uint)bVar9;
    iVar3 = at_set_wxpay_binderr(iVar6,&uStack_58);
    if (iVar3 != 0) {
      func_0x0c434630(0x43,0x2c7a40de,iVar3,uStack_44,iVar6);
    }
    func_0x0c434630(0x42,0x2c7a4115,iVar4,iVar6);
  }
  return 0;
}


