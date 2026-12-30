// FUN_0c5410a4 @ 0xc5410a4  (thumb)

void FUN_0c5410a4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  char acStack_48 [8];
  undefined4 auStack_40 [8];
  
  FUN_0c130d20(6,0x2cbaf394,0x2cbcdc44,0x2cd350f0);
  FUN_0c53eb70();
  iVar2 = FUN_0c53f500();
  iVar6 = iRam20119d64;
  if (iVar2 <= (int)param_3) {
    if (param_3 == 0x14) {
      uVar4 = func_0x0c4c8f30(param_2);
      func_0x0c4c8628(uVar4,0x130,0x4a);
      func_0x0c4c8ef0(uVar4,*(undefined4 *)(iRam20119d64 + 0x54),0xe,0,8);
      uVar5 = FUN_0c125c38(0x2cbcde08);
      func_0x0c4c9490(uVar4,uVar5);
      FUN_0c3ff898(uVar4,0x2010cef8,0x99,0);
      auStack_40[0] = CONCAT13(auStack_40[0]._3_1_,0xaaaaaa);
      func_0x0c4c8cb8(uVar4,auStack_40[0],0);
      iVar6 = FUN_0c3fb834();
      if (iVar6 == 0) {
        func_0x0c4c8830(uVar4,1,0);
      }
      else {
        func_0x0c4c8830(uVar4,3,0);
      }
    }
    return;
  }
  iVar2 = FUN_0c53eb70();
  uVar3 = FUN_0c53f500();
  uVar8 = param_3 & 0xff;
  if (uVar8 < uVar3) {
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
      iVar2 = *(int *)(iVar2 + 0x30);
    } while (uVar8 + 1 != iVar9);
    func_0x0c4c8980(auStack_40,0,0x20);
    uStack_58 = 0;
    iStack_54 = 0;
    FUN_0c131664(&uStack_58);
    uVar3 = (uint)((*(float *)(iVar2 + 0x2c) * 10.0 * 3600.0) / 10.0);
    iStack_50 = uVar3 + uStack_58;
    iStack_4c = iStack_54 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uStack_58);
    iVar9 = FUN_0c1349c4(&iStack_50);
    readjust_scroll(acStack_48,10);
    if (acStack_48[0] == '\x01') {
      iVar7 = *(int *)(iVar9 + 8);
      if (iVar7 < 0xc) {
        if (iVar7 == 0) {
          iVar7 = 0xc;
        }
        FUN_0c12a83c(auStack_40,0x2cbcbd18,iVar7,*(undefined4 *)(iVar9 + 4));
      }
      else {
        iVar7 = iVar7 % 0xc;
        if (iVar7 == 0) {
          iVar7 = 0xc;
        }
        FUN_0c12a83c(auStack_40,0x2cbcbd18,iVar7,*(undefined4 *)(iVar9 + 4));
      }
    }
    else {
      FUN_0c12a83c(auStack_40,0x2cbe5ea4,*(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 4));
    }
    uVar4 = *(undefined4 *)(iVar9 + 8);
    func_0x0c4c8a30(param_2);
    func_0x0c4c9570(param_2,&UNK_0c600d05);
    FUN_0c541004(param_2,auStack_40,uVar4);
    uVar4 = func_0x0c4c8f30(param_2);
    func_0x0c4c8628(uVar4,0x148,0x25);
    func_0x0c4c9188(uVar4,1,0xc,0x10);
    uVar5 = FUN_0c125c38(iVar2 + 10);
    func_0x0c4c9490(uVar4,uVar5);
    FUN_0c3ff898(uVar4,0x2010d03c,0xff,0);
    FUN_0c540e18(param_2,iVar2,uStack_58,iStack_54);
    func_0x0c4c83f0(param_2,&UNK_0c600d05,7,iVar2);
    func_0x0c4c91b0(param_2,0x10);
    iVar2 = iRam20119d64;
    *(undefined4 *)(iVar6 + (param_3 + 2) * 4) = param_2;
    TEXT_LOWER(*(undefined4 *)(iVar2 + (param_3 + 2) * 4));
    return;
  }
  FUN_0c130d20(3,0x2cbcdd9c,0x2cb8629c,0x2cd350cc,uVar8,uVar3);
  func_0x0c4c8980(auStack_40,0,0x20);
  uStack_58 = 0;
  iStack_54 = 0;
  FUN_0c131664(&uStack_58);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc5412f2);
  (*pcVar1)();
}


