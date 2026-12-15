// FUN_0c866d00 @ 0xc866d00  (thumb)

undefined4
FUN_0c866d00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStack_68 [68];
  
  iVar1 = FUN_0c20010c();
  if (iVar1 != 0) {
    uVar2 = FUN_0ca9d3a0(param_3,param_4);
    iVar3 = FUN_0c1ffaf8(uVar2,iVar1,0x2cc3c42c);
    if (iVar3 != 0) {
      FUN_0c1ffd50(iVar1,0x2cc80fcc);
    }
    iVar3 = FUN_0c1ff818(iVar1,0x2cc80fcc);
    if ((iVar3 != 0) && (0 < *param_5)) {
      iVar5 = 0;
      do {
        iVar4 = FUN_0c20010c();
        if (iVar4 == 0) break;
        iVar9 = param_5[1] + iVar5 * 0x10;
        uVar8 = *(undefined4 *)(param_5[1] + iVar5 * 0x10);
        uVar2 = *(undefined4 *)(iVar9 + 4);
        uVar6 = *(undefined4 *)(iVar9 + 8);
        uVar7 = *(undefined4 *)(iVar9 + 0xc);
        iVar9 = FUN_0c1ffbe0(iVar4,0x2cbcb1c8,*(undefined4 *)(param_1 + 0xc));
        if (iVar9 == 0) break;
        FUN_0ca46938(auStack_68,0x40,0x2cc517f4,uVar8,uVar2,uVar6);
        iVar9 = FUN_0c1ffbe0(iVar4,0x2ccc01dc,auStack_68);
        if (iVar9 == 0) break;
        uVar2 = FUN_0ca9d338(uVar7);
        iVar9 = FUN_0c1ffaf8(uVar2,iVar4,0x2cbe39ac);
        if (iVar9 == 0) break;
        FUN_0c1ff860(iVar3,iVar4);
        iVar5 = iVar5 + 1;
      } while (iVar5 < *param_5);
    }
  }
  uVar2 = FUN_0c1ff65c(iVar1);
  FUN_0c1feff0(iVar1);
  return uVar2;
}


