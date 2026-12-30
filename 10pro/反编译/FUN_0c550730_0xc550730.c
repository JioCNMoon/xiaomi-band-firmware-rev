// FUN_0c550730 @ 0xc550730  (thumb)

void FUN_0c550730(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uStack_40;
  undefined4 uVar5;
  
  uVar9 = param_2 - 0x2895;
  iVar3 = FUN_0c545044();
  iVar11 = (uint)(uVar9 < 3) * 0x10;
  uVar4 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar4,0x2010d084,0xff,0);
  if (iVar3 == 0) {
    uVar5 = FUN_0c550130(99);
    func_0x0c4c8d60(uVar4,0x2cb417c4,uVar5);
    func_0x0c4c8a70(uVar4,0xffffff,0);
    if (uVar9 < 3) {
      func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cb2de68);
    }
    uVar5 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar5,0x2010d00c,0xff,0);
    func_0x0c4c8d60(uVar5,0x2cb417c4,0x2cbd1eb0);
    func_0x0c4c8a70(uVar5,0xffffff,0);
    uVar2 = func_0x0c4c7ff0(uVar5);
    uVar6 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar6,0x2010d00c,0xff,0);
    func_0x0c4c8d60(uVar6,0x2cb417c4,0x2cb2de68);
  }
  else {
    iVar3 = FUN_0c549228();
    if (*(char *)(iVar3 + 2) == '\0') {
      uVar1 = 99;
    }
    else {
      iVar3 = FUN_0c549228();
      uVar1 = *(undefined2 *)(iVar3 + 0xe);
    }
    uVar5 = FUN_0c550130(uVar1);
    func_0x0c4c8d60(uVar4,0x2cb417c4,uVar5);
    func_0x0c4c8a70(uVar4,0xffffff,0);
    iVar3 = FUN_0c549228();
    if ((*(char *)(iVar3 + 2) == '\0') && (uVar9 < 3)) {
      func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cb2de68);
      uVar5 = func_0x0c4c8f30(param_1);
      FUN_0c3ff898(uVar5,0x2010d00c,0xff,0);
    }
    else {
      uVar5 = func_0x0c4c8f30(param_1);
      FUN_0c3ff898(uVar5,0x2010d00c,0xff,0);
    }
    FUN_0c543ccc(uVar5,(int)sRam2011ae40,(int)sRam2011ae42);
    func_0x0c4c8a70(uVar5,0xffffff,0);
    uVar2 = func_0x0c4c7ff0(uVar5);
    uVar6 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar6,0x2010d00c,0xff,0);
    func_0x0c4c8d60(uVar6,0x2cbbd668,(int)sRam2011ae46);
  }
  uStack_40 = (uint)uVar2;
  func_0x0c4c8a70(uVar6,0xffffff,0);
  uVar2 = func_0x0c4c7ff0(uVar6);
  iVar3 = 0x14b;
  if (uVar9 < 3) {
    iVar3 = 0x140;
  }
  if (uVar9 < 3) {
    iVar10 = 0x10;
  }
  else {
    iVar10 = 5;
  }
  iVar7 = func_0x0c4c7ff0(uVar6);
  func_0x0c4c9188(uVar6,1,iVar3 - iVar7,0x1b);
  uVar8 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uVar8,0x2cbd3144);
  func_0x0c4c8ef0(uVar8,uVar6,0x11,0xfffffffc,0);
  iVar3 = func_0x0c4c7ff0(uVar4);
  if ((int)(0x150 - (iVar10 + (uint)uVar2 + uStack_40 + iVar11 + 0x22 & 0xffff)) < iVar3) {
    func_0x0c4c8420();
    func_0x0c4c8bf8(uVar4,1);
  }
  else {
    uVar6 = func_0x0c4c7ff0(uVar4);
    func_0x0c4c8420(uVar4,uVar6);
  }
  func_0x0c4c8090(uVar4);
  func_0x0c4c9188(uVar4,1,iVar11,0);
  iVar3 = func_0x0c4c8100(uVar4);
  func_0x0c4c9188(uVar5,1,iVar3 + 1 + iVar11,0x1b);
  return;
}


