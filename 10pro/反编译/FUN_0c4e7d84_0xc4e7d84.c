// FUN_0c4e7d84 @ 0xc4e7d84  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c4e7d84(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int aiStack_38 [3];
  
  uVar6 = (uint)bRam20114c10;
  iVar7 = *(int *)(param_1 + 0xc);
  FUN_0c130d20(6,0x2cbbbc98,0x2cb7aa24,0x2cd2ae80,uVar6);
  if (bRam20114c10 - 1 < 2) {
    FUN_0c130d20(6,0x2cbbbcc8,0x2cb7aa24,0x2cd2ae80,uVar6);
    uVar5 = uRam20115ab0;
    uVar4 = FUN_0c125c38(0x2cbbbbf8);
    func_0x0c4c9490(uVar5,uVar4);
    if (iRam20115ab4 != 0) {
      func_0x0c4c8c08();
      iRam20115ab4 = 0;
    }
    uRam20115aa4 = 0;
    uRam20115a90 = 0;
    uRam20115aa8 = 0;
    iRam20115a8c = 0;
    uRam20115aa0 = 0;
    uRam20115a88 = 0;
    iRam20115a9c = 0;
    uRam20115a80 = 0;
    iRam20115a98 = 0;
    uRam20115aac = 0;
    uRam20115ab0 = 0;
    uRam20115a94 = 0;
    uRam20115a84 = 0;
    return;
  }
  if (bRam20114c10 == 0) {
    iVar2 = *(int *)(iVar7 + 4);
    iVar2 = FUN_0c4e1e44(iVar2 + 0xc,*(undefined4 *)(iVar2 + 0x5a));
    if (iVar2 != 0) {
      bVar1 = *(byte *)(iVar2 + 6);
      func_0x0c4c8d60(uRam20115aa0,0x2cbbd668,*(undefined1 *)(iVar2 + 9));
      func_0x0c4c8d60(iRam20115a9c,0x2cbbd668,*(undefined1 *)(iVar2 + 0x80));
      iVar3 = FUN_0c3fb858();
      if ((((iVar3 != 9) && (iVar3 = FUN_0c3fb858(), iVar3 != 0x12)) && (iRam20115a98 != 0)) &&
         (iRam20115a9c != 0)) {
        func_0x0c4c9188(iRam20115a98,1);
        func_0x0c4c8ef0(iRam20115a9c,iRam20115a98,0x14,4,0xfffffffa);
      }
      uVar9 = FUN_0c67ddfc((float)bVar1 / 10.0);
      func_0x0c4c8d60(uRam20115aac,0x2cc20494,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      func_0x0c4c8d60(uRam20115aa8,0x2cbbd668,*(undefined1 *)(iVar2 + 5));
      uVar5 = uRam20115a90;
      uVar4 = FUN_0c125c38(0x2cbbbc48);
      func_0x0c4c9490(uVar5,uVar4);
      iVar3 = iRam20115a8c;
      uVar5 = FUN_0c125c38(0x2cbbbc60);
      func_0x0c4c9490(iVar3,uVar5);
      if (iRam20115a8c != 0) {
        aiStack_38[0] = 0;
        aiStack_38[1] = 0;
        FUN_0c988364(iRam20115a8c,aiStack_38);
        iVar3 = aiStack_38[0];
        if (0x50 < aiStack_38[0]) {
          func_0x0c4c8420(iRam20115a8c,0x50);
        }
        iVar8 = 0x94 - iVar3 / 2;
        FUN_0c130d20(6,0x2cbbbc78,0x2cb7aa24,0x2cd2ae6c,iVar3,iVar8);
        func_0x0c4c9188(iRam20115a8c,1,iVar8,0);
      }
      uVar5 = uRam20115a88;
      uVar4 = FUN_0c125c38(0x2cbb94b8);
      func_0x0c4c9490(uVar5,uVar4);
      func_0x0c4c91b0(uRam20115a94,1);
      func_0x0c4c91b0(uRam20115aac,1);
      func_0x0c4c91b0(uRam20115aa4,1);
      func_0x0c4c8960(uRam20115ab0,1);
      FUN_0c4e6e98(iVar7,iVar2);
      func_0x0c4c91b0(uRam20115a84,1);
      func_0x0c4c91b0(uRam20115a80,1);
      func_0x0c4c91b0(uRam20115a88,1);
      func_0x0c4c91b0(iRam20115a8c,1);
      func_0x0c4c91b0(uRam20115a90,1);
      FUN_0c4e2028(iVar2);
      if (iRam20115ab4 == 0) {
        uRam20115a80 = 0;
        uRam20115a84 = 0;
        uRam20115a88 = 0;
        iRam20115a8c = 0;
        uRam20115a90 = 0;
        uRam20115a94 = 0;
        iRam20115a98 = 0;
        iRam20115a9c = 0;
        uRam20115aa0 = 0;
        uRam20115aa4 = 0;
        uRam20115aa8 = 0;
        uRam20115aac = 0;
        uRam20115ab0 = 0;
        return;
      }
      func_0x0c4c8c08();
      uRam20115a80 = 0;
      uRam20115a84 = 0;
      uRam20115a88 = 0;
      iRam20115a8c = 0;
      uRam20115a90 = 0;
      uRam20115a94 = 0;
      iRam20115a98 = 0;
      iRam20115a9c = 0;
      uRam20115aa0 = 0;
      uRam20115aa4 = 0;
      uRam20115aa8 = 0;
      uRam20115aac = 0;
      uRam20115ab0 = 0;
      iRam20115ab4 = 0;
      return;
    }
    FUN_0c130d20(6,0x2cbbbcf4,0x2cb7aa24,0x2cd2ae80,uVar6);
    uVar5 = uRam20115ab0;
    uVar4 = FUN_0c125c38(0x2cbbbbf8);
    func_0x0c4c9490(uVar5,uVar4);
    func_0x0c4c9490(uRam20115aa0,0x2cb2de68);
    func_0x0c4c9490(iRam20115a9c,0x2cb2de68);
    func_0x0c4c9490(uRam20115aac,0x2cb2de68);
    func_0x0c4c9490(uRam20115aa8,0x2cb2de68);
  }
  return;
}


