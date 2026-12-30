// FUN_0c540aa4 @ 0xc540aa4  (thumb)

void FUN_0c540aa4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  char acStack_50 [8];
  undefined1 auStack_48 [36];
  
  FUN_0c53eb5c();
  iVar3 = FUN_0c53f500();
  iVar2 = iRam20119d3c;
  if (iVar3 <= (int)param_3) {
    uVar5 = func_0x0c4c8f30(param_2);
    func_0x0c4c8628(uVar5,0x130,100);
    func_0x0c4c8bf8(uVar5,0);
    uVar6 = FUN_0c125c38(0x2cbcddd0);
    func_0x0c4c9490(uVar5,uVar6);
    FUN_0c3ff898(uVar5,0x2010ce5c,0x99,0);
    func_0x0c4c8ef0(uVar5,*(undefined4 *)(iRam20119d3c + (param_3 + 2) * 4),0xe,0,0x10);
    return;
  }
  func_0x0c4c8980(auStack_48,0);
  uStack_60 = 0;
  iStack_5c = 0;
  iVar3 = FUN_0c53eb5c();
  uVar4 = FUN_0c53f500();
  uVar10 = param_3 & 0xff;
  if (uVar10 < uVar4) {
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      iVar3 = *(int *)(iVar3 + 0x30);
    } while (uVar10 + 1 != iVar11);
    FUN_0c131664(&uStack_60);
    uVar4 = (uint)((*(float *)(iVar3 + 0x2c) * 10.0 * 3600.0) / 10.0);
    iStack_58 = uVar4 + uStack_60;
    iStack_54 = iStack_5c + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uStack_60);
    iVar11 = FUN_0c1349c4(&iStack_58);
    readjust_scroll(acStack_50,10);
    if (acStack_50[0] == '\x01') {
      iVar7 = *(int *)(iVar11 + 8);
      if (iVar7 < 0xc) {
        if (iVar7 == 0) {
          iVar7 = 0xc;
        }
        uVar5 = FUN_0c125c38(0x2cbcddbc);
        uVar8 = *(undefined4 *)(iVar11 + 4);
        uVar6 = FUN_0c125c38(0x2cbcdd28);
        FUN_0c12a8bc(auStack_48,0x20,uVar5,iVar7,uVar8,uVar6);
      }
      else {
        iVar9 = iVar7 % 0xc;
        if (iVar9 == 0) {
          iVar9 = 0xc;
        }
        uVar5 = FUN_0c125c38(0x2cbcddbc,iVar7 * 0x2aaaaaab);
        uVar8 = *(undefined4 *)(iVar11 + 4);
        uVar6 = FUN_0c125c38(0x2cbcdd38);
        FUN_0c12a8bc(auStack_48,0x20,uVar5,iVar9,uVar8,uVar6);
      }
    }
    else {
      FUN_0c12a83c(auStack_48,0x2cbe5ea4,*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 4));
    }
    func_0x0c4c8a30(param_2);
    func_0x0c4c9570(param_2,&UNK_0c600a11);
    uVar5 = FUN_0c125c38(iVar3 + 10);
    FUN_0c408560(param_2,0,uVar5,auStack_48,0,0,8);
    func_0x0c4c83f0(param_2,&UNK_0c600a11,7,iVar3);
    func_0x0c4c91b0(param_2,0x10);
    iVar3 = iRam20119d3c;
    *(undefined4 *)(iVar2 + (param_3 + 2) * 4) = param_2;
    TEXT_LOWER(*(undefined4 *)(iVar3 + (param_3 + 2) * 4));
    return;
  }
  FUN_0c130d20(3,0x2cbcdd9c,0x2cb8629c,0x2cd3506c,uVar10,uVar4);
  FUN_0c131664(&uStack_60);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc540ca2);
  (*pcVar1)();
}


