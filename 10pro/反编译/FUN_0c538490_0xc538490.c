// FUN_0c538490 @ 0xc538490  (thumb)

void FUN_0c538490(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int aiStack_98 [3];
  undefined4 uStack_8c;
  undefined4 uStack_80;
  undefined *puStack_7c;
  undefined *puStack_70;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  iVar2 = func_0x0c4c8210();
  if ((iVar2 == 5) && (iVar2 = func_0x0c4c8928(param_1), iVar2 != 0)) {
    *(int *)(iRam2011999c + 0x20) = iVar2;
    iVar1 = iRam20119aa0;
    uRam20119999 = 1;
    (*(code *)*puRam200eb688)(uRam20119a34,0);
    func_0x0c4c8960(uRam20119aa8,1);
    func_0x0c4c8960(uRam20119aa4,1);
    func_0x0c4c8420(iRam20119aa0,0x20c);
    func_0x0c4c7b20(iRam20119aa0,0);
    func_0x0c4c89c0(iRam20119aa0,0xba,0);
    func_0x0c4c7c60(iRam20119aa0,0xba,0);
    func_0x0c4c8ff0(iRam20119aa0,0x22,0);
    iVar3 = FUN_0c9a12d0(iRam20119aa0);
    if (iVar3 == *(int *)(iVar1 + 0x70) + -2) {
      uRam20119998 = 1;
      uRam20119994 = 1;
      uRam20119990 = 1;
      FUN_0c130d20(6,0x2cbcca7c,0x2cbcc768,0x2cd2f368);
      func_0x0c4c7c08(iRam20119aa0,0xffffff46,0);
    }
    else {
      uRam20119994 = 3;
      FUN_0c130d20(6,0x2cbccaa0,0x2cbcc768,0x2cd2f368);
      func_0x0c4c7c08(iRam20119aa0,0);
    }
    uVar4 = func_0x0c4c86e0(*(undefined4 *)(iRam2011999c + 8),0);
    FUN_0c12a83c(0x201198d0,0x2cbcc704,iVar3 + 1,0x2f,*(undefined4 *)(iRam2011999c + 0x14));
    func_0x0c4c9490(uVar4,0x201198d0);
    iVar5 = iRam2011999c;
    uVar7 = *param_1;
    *(undefined4 *)(iRam2011999c + 0xc) = uRam201199a0;
    uVar4 = func_0x0c4c7a60(uVar7);
    *(undefined4 *)(iVar5 + 0x28) = uVar4;
    iVar5 = iRam2011999c;
    uVar4 = func_0x0c4c7a60(uVar7);
    *(undefined4 *)(iVar5 + 0x24) = uVar4;
    uVar4 = FUN_0c9a13cc(iRam20119aa0);
    iVar5 = FUN_0c9a131c(iRam20119aa0);
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0x28) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(iVar5 + 0x24);
      }
    }
    FUN_0c130ab8(0x20119950,iVar5 + 8,0x40);
    func_0x0c4c8960(uVar7,0x2000);
    func_0x0c4c8960(uVar7,0x10);
    func_0x0c4c91b0(uRam201199a0,1);
    func_0x0c4c91b0(*(undefined4 *)(iRam2011999c + 4),1);
    func_0x0c4c91b0(*(undefined4 *)(iRam2011999c + 8),1);
    uVar6 = func_0x0c4c86e0(uVar4,0);
    uVar4 = func_0x0c4c86e0(uVar6,2);
    func_0x0c4c8960(uVar4,1);
    uVar4 = uRam20119a9c;
    *(undefined1 *)(iRam2011999c + 0x2c) = 1;
    func_0x0c4c7ba8(uVar4);
    func_0x0c4c8960(uVar7,0x4000);
    func_0x0c4c8960(uVar7,0x40000);
    func_0x0c4c8d00(uVar6,uRam201199a0);
    func_0x0c4c9188(uVar6,9,0);
    func_0x0c4c88c8(uVar7,&UNK_0c5f5c79);
    func_0x0c4c8930(&uStack_80);
    uStack_50 = 0x14a;
    puStack_7c = &UNK_0c5f5c79;
    uStack_5c = 0xff;
    uStack_58 = 0x80000000;
    uStack_54 = 0x99;
    uStack_4c = 0;
    uStack_80 = uVar7;
    func_0x0c4c7ce0(&uStack_80);
    FUN_0c9a3310(iRam20119aa0,iVar3,0);
    FUN_0c9a3310(iRam20119aa0,*(int *)(iVar1 + 0x70) + -1,0);
    FUN_0c537910();
    func_0x0c4c8768(uRam201199a0,aiStack_98 + 2);
    func_0x0c4c7c08(uRam201199a0,aiStack_98[2],uStack_8c);
    aiStack_98[0] = 0;
    aiStack_98[1] = 0;
    func_0x0c4c7b50(iVar2,aiStack_98);
    iVar2 = func_0x0c4c8100(uRam201199a0);
    FUN_0c53694c(uVar6,aiStack_98[0] - iVar2 / 2,0x9a);
    func_0x0c4c8930(&uStack_80);
    puStack_70 = &UNK_0c5f8135;
    uStack_50 = 0x15e;
    uStack_4c = 0;
    uStack_80 = uVar6;
    func_0x0c4c7ce0(&uStack_80);
    LOG10E(0xd);
    return;
  }
  return;
}


