//  @ 0xc2355c8  (thumb)

void FUN_0c2355c8(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined *puStack_38;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c68b71c,0x2c690538,0x2c6a466c);
    return;
  }
  pbVar6 = *(byte **)(param_1 + 8);
  func_0x0c06b0e8(3,0x2c6a3a8c,0x2c6b1b91,0x2c6a466c,*pbVar6);
  bVar1 = *pbVar6;
  if (5 < bVar1) {
    if (bVar1 != 7) {
      return;
    }
    iVar2 = *(int *)(pbVar6 + 0x14);
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a466c,0x2c6a3ad0);
      return;
    }
    FUN_0c22e4f4();
    FUN_0c23535c(iVar2);
    return;
  }
  if (bVar1 < 2) {
    FUN_0c22e4f4();
    func_0x0c4349c0(auStack_3c,0,0x14);
    uStack_44 = 1;
    uStack_40 = 0x2c6a3aaa;
    puStack_38 = &UNK_0c373b3d;
    iVar2 = func_0x0c3db6d4();
    if (iVar2 != 0) {
      if (cRam200bd3aa == '\0') {
        func_0x0c46aa64(&uStack_44);
      }
      else {
        func_0x0c2eeeb0(1);
      }
    }
    FUN_0c22af84(pbVar6);
    return;
  }
  FUN_0c22e4f4();
  iVar2 = func_0x0c3db6d4();
  if (iVar2 == 0) {
    func_0x0c2eeeb0(1);
  }
  FUN_0c22af84(pbVar6);
  uVar4 = (uint)*pbVar6;
  if (uVar4 == 4) {
    uVar7 = 0;
    uVar4 = uVar7;
    uVar8 = uVar7;
    for (; (int)uVar7 < (int)(uint)pbVar6[0x1c]; uVar7 = uVar7 + 1) {
      puVar5 = (undefined4 *)(*(int *)(pbVar6 + 0x18) + uVar7 * 8);
      FUN_0c22fbf8(*puVar5,puVar5[1]);
      iVar2 = *(int *)(*(int *)(pbVar6 + 0x18) + uVar7 * 8);
      iVar3 = *(int *)(uVar7 * 8 + *(int *)(pbVar6 + 0x18) + 4);
      if (iVar3 == iRam200cb99c && iVar2 == iRam200cb998) {
        uVar4 = 1;
      }
      if (iVar3 == iRam200cb774 && iVar2 == iRam200cb770) {
        uVar8 = 1;
      }
    }
    if (uVar8 == 0) goto LAB_0c235714;
  }
  else if (uVar4 < 5) {
    if (1 < uVar4 - 2) {
      return;
    }
    FUN_0c22fbf8(*(undefined4 *)(pbVar6 + 8),*(undefined4 *)(pbVar6 + 0xc));
    uVar4 = (uint)(iRam200cb99c == *(int *)(pbVar6 + 0xc) && iRam200cb998 == *(int *)(pbVar6 + 8));
    if (*(int *)(pbVar6 + 0xc) != iRam200cb774 || *(int *)(pbVar6 + 8) != iRam200cb770)
    goto LAB_0c235714;
  }
  else {
    if (uVar4 != 5) {
      return;
    }
    FUN_0c22e8fc();
    uVar4 = 1;
  }
  FUN_0c22f6c8(0);
LAB_0c235714:
  if ((uVar4 != 0) && (iRam200cbaf0 != 0)) {
    if (cRam200a405d == '\0') {
      cRam200a405d = '\x01';
    }
    else {
      func_0x0c3e39a8(0x140000);
    }
  }
  return;
}


