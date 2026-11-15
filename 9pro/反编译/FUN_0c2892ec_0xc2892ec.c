//  @ 0xc2892ec  (thumb)

void FUN_0c2892ec(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  uVar9 = (uint)*(byte *)(param_1 + 3);
  bVar1 = *(byte *)(param_1 + 2);
  if (9 < uVar9) {
    func_0x0c06b0e8(3,0x2c6c2209,0x2c624167,0x2c6c34ed,uVar9);
    func_0x0c3c903c();
    FUN_0c28918c(1);
    return;
  }
  iVar2 = func_0x0c1c073c(*param_1,0);
  if ((bVar1 & 0x7f) == 1) {
    iStack_2c = 0;
    uStack_28 = 0;
    uStack_30 = 2;
    func_0x0c3ddc68(&uStack_30);
    return;
  }
  if ((bVar1 & 0x7f) != 8) {
    return;
  }
  if (5 < bRam200ce638) {
    return;
  }
  func_0x0c1c305a(iVar2,uRam200ce75c,0);
  func_0x0c03b094(4,&uStack_30);
  if ((int)((iRam200ce66c - iStack_2c) - (uint)(uRam200ce668 < uStack_30)) < 0 ==
      (SBORROW4(iRam200ce66c,iStack_2c) !=
      SBORROW4(iRam200ce66c - iStack_2c,(uint)(uRam200ce668 < uStack_30)))) {
    return;
  }
  puVar6 = *(undefined1 **)(iVar2 + 0x24);
  func_0x0c1bba44(uRam200ce6a0,1);
  if (iRam200ce7b0 == 0) {
    iRam200ce7b0 = func_0x0c1da288(&UNK_0c301cc1,2000);
  }
  else {
    func_0x0c1dbae8(iRam200ce7b0);
    *(byte *)(iRam200ce7b0 + 0x14) = *(byte *)(iRam200ce7b0 + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  *(undefined1 *)(bRam200ce638 + 0x200ce720) = *puVar6;
  uVar7 = bRam200ce638 + 1;
  uVar8 = uVar7 & 0xff;
  bRam200ce638 = (byte)uVar7;
  *(undefined1 *)(uVar8 + 0x200ce720) = 0;
  if (uVar8 == 1) {
    func_0x0c1bbaba(uRam200ce148,1);
    func_0x0c1bbaba(uRam200ce620,1);
    func_0x0c1bbaba(uRam200ce624,1);
    func_0x0c1bbaba(uRam200ce628,1);
    func_0x0c1bbaba(uRam200ce62c,1);
    func_0x0c1bbaba(uRam200ce630,1);
    func_0x0c1bbaba(uRam200ce634,1);
    uVar4 = *(undefined4 *)(uVar9 * 4 + 0x2c6affa0);
    uVar3 = uRam200ce620;
  }
  else {
    switch(uVar8) {
    case 2:
      func_0x0c1e17d8(uRam200ce620,0x2c6adf4f);
      uVar4 = *(undefined4 *)(uVar9 * 4 + 0x2c6affa0);
      puVar5 = (undefined4 *)0x200ce624;
      break;
    case 3:
      func_0x0c1e17d8(uRam200ce624,0x2c6adf4f);
      uVar4 = *(undefined4 *)(uVar9 * 4 + 0x2c6affa0);
      puVar5 = (undefined4 *)0x200ce628;
      break;
    case 4:
      func_0x0c1e17d8(uRam200ce628,0x2c6adf4f);
      uVar4 = *(undefined4 *)(uVar9 * 4 + 0x2c6affa0);
      puVar5 = (undefined4 *)0x200ce62c;
      break;
    case 5:
      func_0x0c1e17d8(uRam200ce62c,0x2c6adf4f);
      uVar4 = *(undefined4 *)(uVar9 * 4 + 0x2c6affa0);
      puVar5 = (undefined4 *)0x200ce630;
      break;
    case 6:
      func_0x0c1e17d8(uRam200ce630,0x2c6adf4f);
      uVar4 = *(undefined4 *)(uVar9 * 4 + 0x2c6affa0);
      puVar5 = (undefined4 *)0x200ce634;
      break;
    default:
      goto LAB_0c289406;
    }
    uVar3 = *puVar5;
  }
  func_0x0c1e17d8(uVar3,uVar4);
LAB_0c289406:
  if (bRam200ce638 == '\x06') {
    *(byte *)(iRam200ce7b0 + 0x14) = *(byte *)(iRam200ce7b0 + 0x14) | 1;
    func_0x0c03b094(4,0x200ce668);
    if (iRam200ce63c == 0) {
      iRam200ce63c = func_0x0c1da288(&UNK_0c308e19,10);
    }
    else {
      func_0x0c1dbae8(iRam200ce63c);
      *(byte *)(iRam200ce63c + 0x14) = *(byte *)(iRam200ce63c + 0x14) & 0xfe;
      func_0x0c1d86bc();
    }
  }
  return;
}


