// FUN_0c15b660 @ 0xc15b660  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c15b660(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_r4;
  uint uVar7;
  uint unaff_r6;
  uint unaff_r7;
  uint uVar8;
  int iVar9;
  
  uVar8 = unaff_r7 & ~param_1;
  uVar7 = unaff_r4 | unaff_r6;
  FUN_0c161800();
  *(undefined4 *)(uVar8 + 8) = 0x43870000;
  FUN_0c162df0();
  FUN_0c1619cc();
  FUN_0c162df0();
  FUN_0c162154();
  uVar5 = *(byte *)(unaff_r6 + 0x29) & 0x1f;
  if ((int)(uVar5 << 0x1d) < 0) {
    FUN_0c161800();
    FUN_0c1619cc();
    FUN_0c162df0();
    FUN_0c1619cc();
    FUN_0c162df0();
    FUN_0c162154();
    uVar5 = (uint)*(byte *)(unaff_r6 + 0x29);
    if ((int)(uVar5 << 0x1c) < 0) goto LAB_0c15b766;
    if ((uVar5 & 6) == 6) goto LAB_0c15b7d4;
    if ((uVar5 & 5) != 5) goto LAB_0c15b378;
LAB_0c15b93a:
    FUN_0c161800();
    FUN_0c162a4c();
    FUN_0c1619cc();
    FUN_0c162a4c();
    FUN_0c162154();
    uVar5 = *(byte *)(unaff_r6 + 0x29) & 0x1f;
  }
  else {
    if ((int)(uVar5 << 0x1c) < 0) {
LAB_0c15b766:
      FUN_0c161800();
      FUN_0c162df0();
      FUN_0c1619cc();
      FUN_0c162df0();
      FUN_0c162154();
      uVar6 = (uint)*(byte *)(unaff_r6 + 0x29);
      if ((uVar6 & 6) == 6) {
LAB_0c15b7d4:
        FUN_0c161800();
        FUN_0c162a4c();
        FUN_0c1619cc();
        FUN_0c162a4c();
        FUN_0c162154();
        uVar6 = (uint)*(byte *)(unaff_r6 + 0x29);
      }
      uVar5 = uVar6 & 0x1f;
      if ((uVar6 & 10) == 10) {
        FUN_0c161800();
        FUN_0c162a4c();
        FUN_0c1619cc();
        FUN_0c162a4c();
        FUN_0c162154();
        uVar5 = *(byte *)(unaff_r6 + 0x29) & 0x1f;
      }
    }
    if ((uVar5 & 5) == 5) goto LAB_0c15b93a;
  }
  if ((uVar5 & 9) == 9) {
    FUN_0c161800();
    FUN_0c162a4c();
    FUN_0c1619cc();
    FUN_0c162a4c();
    FUN_0c162154();
  }
LAB_0c15b378:
  *(undefined4 *)(uVar8 + 0xc) = 0x1901;
  FUN_0c162230();
  uVar2 = *(undefined4 *)(uVar7 + 0x1a4);
  uVar3 = *(undefined4 *)(uVar7 + 0x1a8);
  uVar4 = *(undefined4 *)(uVar7 + 0x1ac);
  *(undefined4 *)(uVar8 + 0x20) = *(undefined4 *)(uVar7 + 0x1a0);
  *(undefined4 *)(uVar8 + 0x24) = uVar2;
  *(undefined4 *)(uVar8 + 0x28) = uVar3;
  *(undefined4 *)(uVar8 + 0x2c) = uVar4;
  uVar2 = *(undefined4 *)(uVar7 + 0x1b4);
  uVar3 = *(undefined4 *)(uVar7 + 0x1b8);
  uVar4 = *(undefined4 *)(uVar7 + 0x1bc);
  *(undefined4 *)(uVar8 + 0x30) = *(undefined4 *)(uVar7 + 0x1b0);
  *(undefined4 *)(uVar8 + 0x34) = uVar2;
  *(undefined4 *)(uVar8 + 0x38) = uVar3;
  *(undefined4 *)(uVar8 + 0x3c) = uVar4;
  uVar2 = *(undefined4 *)(uVar7 + 0x1c4);
  uVar3 = *(undefined4 *)(uVar7 + 0x1c8);
  uVar4 = *(undefined4 *)(uVar7 + 0x1cc);
  *(undefined4 *)(uVar8 + 0x40) = *(undefined4 *)(uVar7 + 0x1c0);
  *(undefined4 *)(uVar8 + 0x44) = uVar2;
  *(undefined4 *)(uVar8 + 0x48) = uVar3;
  *(undefined4 *)(uVar8 + 0x4c) = uVar4;
  uVar2 = FUN_0c161620();
  uVar3 = FUN_0c165564(*(undefined4 *)(unaff_r6 + 0x20),*(undefined1 *)(unaff_r6 + 0x28),1);
  iVar9 = uVar7 + 0x40;
  iVar1 = FUN_0c165cd0();
  if (iVar1 != 0) {
    FUN_0c175ce8(4,0x2cbdb4c0,0xf9,0x2cd817a4,0x2cbdb694);
    FUN_0c164b08(iVar9);
    FUN_0c1648c8(uVar2);
    FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd817a4,_FUN_0c15b658,*(undefined4 *)(uVar8 + 0xc));
    FUN_0c164bd4(uVar8 + 0x20);
    FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd817a4,_FUN_0c15b660,1);
    FUN_0c164c40(uVar3);
  }
  iVar1 = func_0x0c19640c(iVar9,uVar2,0x1901,uVar8 + 0x20,1,uVar3);
  if (iVar1 != 0) {
    FUN_0c175ce8(3,0x2cbdb4c0,0xf9,0x2cd817a4,0x2cbdb6e4,iVar1);
    FUN_0c164264(iVar1);
    FUN_0c164b08(iVar9);
    FUN_0c1648c8(uVar2);
    FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd817a4,_FUN_0c15b658,*(undefined4 *)(uVar8 + 0xc));
    FUN_0c164bd4(uVar8 + 0x20);
    FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd817a4,_FUN_0c15b660,1);
    FUN_0c164c40(uVar3);
  }
  FUN_0c161594(uVar7);
  return;
}


