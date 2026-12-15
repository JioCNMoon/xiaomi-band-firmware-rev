// FUN_0c86589c @ 0xc86589c  (thumb)

undefined4
FUN_0c86589c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5,
            int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar1 = FUN_0c20010c();
  if (iVar1 != 0) {
    uVar2 = FUN_0ca9d3a0(param_3,param_4);
    iVar3 = FUN_0c1ffaf8(uVar2,iVar1,0x2cc3c42c);
    if (iVar3 != 0) {
      FUN_0c1ffd50(iVar1,0x2cc80fcc);
    }
    iVar3 = FUN_0c1ff818(iVar1,0x2cc80fcc);
    if ((iVar3 != 0) && (0 < *param_6)) {
      iVar6 = 0;
      if (param_5 - 1 < 3) {
        do {
          iVar4 = FUN_0c20010c();
          if (iVar4 == 0) break;
          iVar5 = param_6[1] + iVar6 * 0x10;
          uVar8 = *(undefined4 *)(iVar5 + 0xc);
          uVar2 = *(undefined4 *)(iVar5 + 4);
          uVar7 = *(undefined4 *)(iVar5 + 8);
          iVar5 = FUN_0c1ffbe0(iVar4,0x2cbcb1c8,*(undefined4 *)(param_1 + 0xc));
          if (iVar5 == 0) break;
          uVar2 = FUN_0ca9d318(uVar2);
          iVar5 = FUN_0c1ffaf8(uVar2,iVar4,0x2ccc01e0);
          if (iVar5 == 0) break;
          uVar2 = FUN_0ca9d318(uVar7);
          iVar5 = FUN_0c1ffaf8(uVar2,iVar4,0x2ccc01f0);
          if (iVar5 == 0) break;
          uVar2 = FUN_0ca9d338(uVar8);
          iVar5 = FUN_0c1ffaf8(uVar2,iVar4,0x2cbe39ac);
          if (iVar5 == 0) break;
          FUN_0c1ff860(iVar3,iVar4);
          iVar6 = iVar6 + 1;
        } while (iVar6 < *param_6);
      }
      else {
        iVar4 = FUN_0c20010c();
        while (iVar4 != 0) {
          iVar5 = param_6[1] + iVar6 * 0x10;
          uVar2 = *(undefined4 *)(iVar5 + 4);
          uVar7 = *(undefined4 *)(iVar5 + 8);
          uVar8 = *(undefined4 *)(iVar5 + 0xc);
          iVar5 = FUN_0c1ffbe0(iVar4,0x2cbcb1c8,*(undefined4 *)(param_1 + 0xc));
          if (iVar5 == 0) break;
          uVar2 = FUN_0ca9d318(uVar2);
          iVar5 = FUN_0c1ffaf8(uVar2,iVar4,0x2ccc01e0);
          if (iVar5 == 0) break;
          uVar2 = FUN_0ca9d318(uVar7);
          iVar5 = FUN_0c1ffaf8(uVar2,iVar4,0x2ccc01e8);
          if (iVar5 == 0) break;
          uVar2 = FUN_0ca9d338(uVar8);
          iVar5 = FUN_0c1ffaf8(uVar2,iVar4,0x2cbe39ac);
          if (iVar5 == 0) break;
          FUN_0c1ff860(iVar3,iVar4);
          iVar6 = iVar6 + 1;
          if (*param_6 <= iVar6) break;
          iVar4 = FUN_0c20010c();
        }
      }
    }
  }
  uVar2 = FUN_0c1ff65c(iVar1);
  FUN_0c1feff0(iVar1);
  return uVar2;
}


