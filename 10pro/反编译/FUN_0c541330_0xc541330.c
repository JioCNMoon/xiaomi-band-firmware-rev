// FUN_0c541330 @ 0xc541330  (thumb)

undefined4 FUN_0c541330(undefined4 param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  char acStack_40 [8];
  undefined1 auStack_38 [36];
  
  iVar2 = FUN_0c53eb70();
  uVar3 = FUN_0c53f500();
  if (param_2 < uVar3) {
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      iVar2 = *(int *)(iVar2 + 0x30);
    } while (param_2 + 1 != iVar6);
    func_0x0c4c8980(auStack_38,0,0x20);
    uStack_50 = 0;
    iStack_4c = 0;
    FUN_0c131664(&uStack_50);
    uVar3 = (uint)((*(float *)(iVar2 + 0x2c) * 10.0 * 3600.0) / 10.0);
    iStack_48 = uVar3 + uStack_50;
    iStack_44 = iStack_4c + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uStack_50);
    iVar6 = FUN_0c1349c4(&iStack_48);
    readjust_scroll(acStack_40,10);
    if (acStack_40[0] == '\x01') {
      iVar7 = *(int *)(iVar6 + 8);
      if (iVar7 < 0xc) {
        if (iVar7 == 0) {
          iVar7 = 0xc;
        }
        FUN_0c12a83c(auStack_38,0x2cbcbd18,iVar7,*(undefined4 *)(iVar6 + 4));
      }
      else {
        iVar7 = iVar7 % 0xc;
        if (iVar7 == 0) {
          iVar7 = 0xc;
        }
        FUN_0c12a83c(auStack_38,0x2cbcbd18,iVar7,*(undefined4 *)(iVar6 + 4));
      }
    }
    else {
      FUN_0c12a83c(auStack_38,0x2cbe5ea4,*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 4));
    }
    uVar8 = *(undefined4 *)(iVar6 + 8);
    uVar4 = FUN_0c408514(param_1);
    func_0x0c4c8628(uVar4,0x148,0x9e);
    FUN_0c541004(uVar4,auStack_38,uVar8);
    uVar8 = func_0x0c4c8f30(uVar4);
    func_0x0c4c8628(uVar8,0x148,0x25);
    func_0x0c4c9188(uVar8,1,0xc,0x10);
    uVar5 = FUN_0c125c38(iVar2 + 10);
    func_0x0c4c9490(uVar8,uVar5);
    FUN_0c3ff898(uVar8,0x2010d03c,0xff,0);
    FUN_0c540e18(uVar4,iVar2,uStack_50,iStack_4c);
    func_0x0c4c83f0(uVar4,&UNK_0c600d05,7,iVar2);
    func_0x0c4c91b0(uVar4,0x10);
    return uVar4;
  }
  FUN_0c130d20(3,0x2cbcdd9c,0x2cb8629c,0x2cd350cc,param_2,uVar3);
  func_0x0c4c8980(auStack_38,0,0x20);
  uStack_50 = 0;
  iStack_4c = 0;
  FUN_0c131664(&uStack_50);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc5414ba);
  (*pcVar1)();
}


