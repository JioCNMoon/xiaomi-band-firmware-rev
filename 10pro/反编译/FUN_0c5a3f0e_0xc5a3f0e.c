// FUN_0c5a3f0e @ 0xc5a3f0e  (thumb)

void FUN_0c5a3f0e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_r4;
  int iVar5;
  int unaff_r7;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbe602c,0x2cbe6024,0x2cd3de48);
    return;
  }
  func_0x0c4c9520(param_4,0,0x2c);
  FUN_0c125c38(0x2cbe5f50);
  puVar6 = (undefined4 *)*unaff_r4;
  uVar1 = FUN_0c40a6c4();
  puVar3 = (undefined4 *)*unaff_r4;
  *puVar6 = uVar1;
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  FUN_0c40a9a4(*puVar3,*(undefined4 *)(unaff_r7 + 4));
  iVar9 = 0;
  FUN_0c40a9c8(*(undefined4 *)*unaff_r4);
  uVar1 = FUN_0c9a7244();
  func_0x0c4c8628(uVar1,0x150,0x1a8);
  func_0x0c4c93c0(uVar1,0x20,0);
  func_0x0c4c9188(uVar1,2,0,0x38);
  puVar3 = (undefined4 *)0x2011f8f8;
  puVar6 = (undefined4 *)0x2011f90c;
  do {
    iVar5 = *unaff_r4;
    uVar2 = func_0x0c4c8f30(uVar1);
    iVar4 = *unaff_r4;
    *(undefined4 *)(iVar5 + iVar9 * 4 + 4) = uVar2;
    uVar7 = *(undefined4 *)(iVar4 + iVar9 * 4 + 4);
    uVar2 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar7,uVar2,0);
    iVar4 = *unaff_r4;
    iVar5 = iVar9 * 4;
    *(undefined1 *)(unaff_r7 + 10) = 0x99;
    *(undefined2 *)(unaff_r7 + 8) = 0x9999;
    func_0x0c4c8a70(*(undefined4 *)(iVar4 + iVar5 + 4),*(undefined4 *)(unaff_r7 + 8),0);
    func_0x0c4c8420(*(undefined4 *)(*unaff_r4 + iVar5 + 4),0x144);
    func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + iVar5 + 4),*puVar6);
    iVar5 = *unaff_r4;
    uVar2 = func_0x0c4c8f30(uVar1);
    iVar8 = iVar9 + 6;
    iVar4 = *unaff_r4;
    *(undefined4 *)(iVar5 + iVar8 * 4) = uVar2;
    uVar7 = *(undefined4 *)(iVar4 + iVar8 * 4);
    uVar2 = Keyboard(0x2010ce74);
    func_0x0c4c8e78(uVar7,uVar2,0);
    iVar4 = *unaff_r4;
    *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
    func_0x0c4c8a70(*(undefined4 *)(iVar4 + iVar8 * 4),*(undefined4 *)(unaff_r7 + 0xc),0);
    func_0x0c4c8420(*(undefined4 *)(*unaff_r4 + iVar8 * 4),0x144);
    iVar9 = iVar9 + 1;
    func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + iVar8 * 4),*puVar3);
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  } while (iVar9 != 5);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 4),2,0,0xc);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 4),0xe,0);
  iVar9 = 1;
  do {
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + iVar9 * 4 + 4),
                    *(undefined4 *)(*unaff_r4 + (iVar9 + 5) * 4),0xe,0);
    iVar4 = *unaff_r4 + iVar9 * 4;
    iVar9 = iVar9 + 1;
    func_0x0c4c8ef0(*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 4),0xe,0);
  } while (iVar9 != 5);
  return;
}


