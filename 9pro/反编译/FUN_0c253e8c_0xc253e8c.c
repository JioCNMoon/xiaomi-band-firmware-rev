//  @ 0xc253e8c  (thumb)

void FUN_0c253e8c(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  bVar1 = *(byte *)(param_1 + 2);
  uVar7 = param_1[3];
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
  if (5 < bRam200ccfec) {
    return;
  }
  func_0x0c1c305a(iVar2,uRam200cd214,0);
  func_0x0c03b094(4,&uStack_30);
  if ((int)((iRam200ccffc - iStack_2c) - (uint)(uRam200ccff8 < uStack_30)) < 0 ==
      (SBORROW4(iRam200ccffc,iStack_2c) !=
      SBORROW4(iRam200ccffc - iStack_2c,(uint)(uRam200ccff8 < uStack_30)))) {
    return;
  }
  puVar8 = *(undefined1 **)(iVar2 + 0x24);
  func_0x0c1bba44(uRam200cd04c,1);
  if (iRam200cd374 == 0) {
    iRam200cd374 = func_0x0c1da288(&UNK_0c2cf39d,2000);
  }
  else {
    func_0x0c1dbae8(iRam200cd374);
    *(byte *)(iRam200cd374 + 0x14) = *(byte *)(iRam200cd374 + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  if (cRam200ccff4 == '\0') {
    iVar2 = 0x200cd158;
    *(undefined1 *)(bRam200ccfec + 0x200cd158) = *puVar8;
    uVar5 = bRam200ccfec + 1;
    bRam200ccfec = (byte)uVar5;
  }
  else {
    func_0x0c1bba44(uRam200cd04c,1);
    iVar2 = 0x200cd368;
    *(undefined1 *)(bRam200ccfec + 0x200cd368) = *puVar8;
    uVar5 = bRam200ccfec + 1;
    bRam200ccfec = (byte)uVar5;
  }
  *(undefined1 *)(iVar2 + (uVar5 & 0xff)) = 0;
  if (bRam200ccfec == '\x01') {
    func_0x0c1bbaba(uRam200ccc5c);
    func_0x0c1bbaba(uRam200ccfd4,1);
    func_0x0c1bbaba(uRam200ccfd8,1);
    func_0x0c1bbaba(uRam200ccfdc,1);
    func_0x0c1bbaba(uRam200ccfe0,1);
    func_0x0c1bbaba(uRam200ccfe4,1);
    func_0x0c1bbaba(uRam200ccfe8,1);
    uVar4 = *(undefined4 *)((uVar7 & 0xff) * 4 + 0x2c6affa0);
    uVar3 = uRam200ccfd4;
  }
  else {
    switch(bRam200ccfec) {
    case 2:
      func_0x0c1e17d8(uRam200ccfd4,0x2c6adf4f);
      uVar4 = *(undefined4 *)((uVar7 & 0xff) * 4 + 0x2c6affa0);
      puVar6 = (undefined4 *)0x200ccfd8;
      break;
    case 3:
      func_0x0c1e17d8(uRam200ccfd8,0x2c6adf4f);
      uVar4 = *(undefined4 *)((uVar7 & 0xff) * 4 + 0x2c6affa0);
      puVar6 = (undefined4 *)0x200ccfdc;
      break;
    case 4:
      func_0x0c1e17d8(uRam200ccfdc,0x2c6adf4f);
      uVar4 = *(undefined4 *)((uVar7 & 0xff) * 4 + 0x2c6affa0);
      puVar6 = (undefined4 *)0x200ccfe0;
      break;
    case 5:
      func_0x0c1e17d8(uRam200ccfe0,0x2c6adf4f);
      uVar4 = *(undefined4 *)((uVar7 & 0xff) * 4 + 0x2c6affa0);
      puVar6 = (undefined4 *)0x200ccfe4;
      break;
    case 6:
      func_0x0c1e17d8(uRam200ccfe4,0x2c6adf4f);
      uVar4 = *(undefined4 *)((uVar7 & 0xff) * 4 + 0x2c6affa0);
      puVar6 = (undefined4 *)0x200ccfe8;
      break;
    default:
      goto LAB_0c253f96;
    }
    uVar3 = *puVar6;
  }
  func_0x0c1e17d8(uVar3,uVar4);
LAB_0c253f96:
  if (bRam200ccfec == '\x06') {
    *(byte *)(iRam200cd374 + 0x14) = *(byte *)(iRam200cd374 + 0x14) | 1;
    func_0x0c03b094(4,0x200ccff8);
    if (iRam200ccff0 == 0) {
      iRam200ccff0 = func_0x0c1da288(&UNK_0c2d14a1,200);
    }
    else {
      func_0x0c1dbae8(iRam200ccff0);
      *(byte *)(iRam200ccff0 + 0x14) = *(byte *)(iRam200ccff0 + 0x14) & 0xfe;
      func_0x0c1d86bc();
    }
  }
  return;
}


