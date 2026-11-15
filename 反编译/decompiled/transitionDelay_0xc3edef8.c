/* transitionDelay @ 0xc3edef8 */

undefined4
transitionDelay(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  int extraout_r1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar3;
  bool bVar4;
  
  if ((param_3 >> 0x1b & 1) != 0 && param_3 >> 0x1c != 0) {
    func_0x0c12bd0c();
    return param_5;
  }
  uVar3 = unaff_r5 + 0x10U & 0xfffffff0;
  uVar1 = func_0x0c6896b8(uVar3);
  *(uint *)(unaff_r7 + 4) = uVar3 | 1;
  *(int *)(unaff_r7 + 8) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  func_0x0c4c7dd4();
  if ((int)((uint)*(byte *)(unaff_r4 + 0x14) << 0x1f) < 0) {
    uVar3 = *(uint *)(unaff_r4 + 0x18);
  }
  else {
    uVar3 = (uint)(*(byte *)(unaff_r4 + 0x14) >> 1);
  }
  if (uVar3 == 0) {
    func_0x0c3edbe8(unaff_r7 + 4,0,*(int *)(unaff_r4 + 0x24) + -0xc);
    iVar2 = *(int *)(unaff_r4 + 0x24);
    if ((int)((uint)*(byte *)(iVar2 + -0xc) << 0x1f) < 0) {
      func_0x0c6888b8(*(undefined4 *)(iVar2 + -4),*(uint *)(iVar2 + -0xc) & 0xfffffffe);
    }
    *(int *)(unaff_r4 + 0x24) = iVar2 + -0xc;
  }
  else {
    func_0x0c3edbe8(unaff_r7 + 4,0,unaff_r4 + 0x14);
    if ((*(byte *)(unaff_r4 + 0x14) & 1) == 0) {
      *(ushort *)(unaff_r4 + 0x14) = *(byte *)(unaff_r4 + 0x14) & 1;
    }
    else {
      **(undefined1 **)(unaff_r4 + 0x1c) = 0;
      *(undefined4 *)(unaff_r4 + 0x18) = 0;
    }
    bVar4 = (int)((uint)*(byte *)(unaff_r4 + 8) << 0x1f) < 0;
    iVar2 = extraout_r1;
    if (bVar4) {
      iVar2 = *(int *)(unaff_r4 + 0x10);
    }
    if (!bVar4) {
      iVar2 = unaff_r4 + 9;
    }
    func_0x0c130c2c(unaff_r6 + 0x20,iVar2,0x7f);
  }
  func_0x0c3ee2d8();
  if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  }
  return 0;
}

