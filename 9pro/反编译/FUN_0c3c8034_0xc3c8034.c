//  @ 0xc3c8034  (thumb)

void FUN_0c3c8034(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar9;
  int unaff_r7;
  int unaff_r10;
  
  iVar6 = func_0x0c1bae40();
  sVar1 = *(short *)(unaff_r4 + 0x34);
  *(uint *)(unaff_r7 + 4) = (uint)(unaff_r6 * iVar6) >> 8;
  sVar2 = *(short *)(unaff_r4 + 0x16);
  *(int *)(unaff_r7 + 8) = (int)sVar1;
  *(int *)(unaff_r7 + 0xc) = (int)sVar2;
  sVar1 = *(short *)(unaff_r4 + 0x32);
  sVar2 = *(short *)(unaff_r4 + 0x14);
  sVar3 = func_0x0c1ba6ac();
  sVar4 = func_0x0c1ba2b8();
  sVar5 = func_0x0c1ba6ac();
  sVar2 = sVar3 + sVar4 + sVar2;
  sVar3 = func_0x0c1ba18c();
  sVar3 = sVar5 + sVar3 + (short)*(undefined4 *)(unaff_r7 + 0xc);
  iVar6 = *(int *)(unaff_r7 + 4);
  sVar4 = (short)*(undefined4 *)(unaff_r7 + 8);
  if (iVar6 != 0x100) {
    sVar2 = sVar2 + sVar1 + (short)((uint)(iVar6 * -sVar1) >> 8);
    sVar3 = sVar4 + sVar3 + (short)((uint)(iVar6 * -sVar4) >> 8);
  }
  *(int *)(unaff_r7 + 0xc) = iVar6;
  func_0x0c1b9f2c();
  uVar7 = *(undefined4 *)(unaff_r4 + 0x50);
  uVar9 = *(undefined4 *)(unaff_r5 + 0x24);
  *(short *)(unaff_r7 + 0x14) =
       (short)((uint)((int)(short)(*(short *)(unaff_r7 + 0x14) - sVar2) << 8) /
              *(uint *)(unaff_r7 + 0xc));
  *(short *)(unaff_r7 + 0x16) =
       (short)((uint)((int)(short)(*(short *)(unaff_r7 + 0x16) - sVar3) << 8) /
              *(uint *)(unaff_r7 + 0xc));
  iVar6 = func_0x0c1b9b68(uVar7);
  if (unaff_r10 == 1) {
    iVar8 = func_0x0c1bbbac(iVar6,unaff_r7 + 0x14);
    if (((iVar8 == 0) || (iVar6 == iVar8)) || (-1 < *(int *)(iVar8 + 0x1c) << 0x1e)) {
LAB_0c3c81b6:
      func_0x0c1c098c(0x2c68da38);
      return;
    }
    *(int *)(unaff_r4 + 0x4c) = iVar8;
    func_0x0c1c11e4(iVar8,&UNK_0c446505);
    func_0x0c1c11e4(iVar8,&UNK_0c446521);
    func_0x0c1c1158(iVar8,&UNK_0c446505,0x23);
    func_0x0c1c1158(iVar8,&UNK_0c446521,0x3d);
  }
  else if (unaff_r10 == 2) {
    iVar6 = func_0x0c1b9f7a();
    if (iVar6 == 0) {
      *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(unaff_r4 + 0x4c);
      func_0x0c1bbd14();
      *(undefined4 *)(unaff_r5 + 0x24) = uVar9;
    }
  }
  else if (*(int *)(unaff_r4 + 0x4c) == 0) goto LAB_0c3c81b6;
  uVar7 = *(undefined4 *)(unaff_r5 + 8);
  *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(unaff_r4 + 0x4c);
  iVar6 = *(int *)(unaff_r5 + 0x2c);
  func_0x0c1c0ad4();
  *(undefined4 *)(unaff_r5 + 8) = uVar7;
  *(undefined4 *)(unaff_r5 + 0x24) = uVar9;
  if (unaff_r10 == 8) {
    if (iVar6 == 0) {
      return;
    }
  }
  else if (unaff_r10 != 7) {
    return;
  }
  if (*(int *)(unaff_r4 + 0x4c) != 0) {
    func_0x0c1c11e4(*(int *)(unaff_r4 + 0x4c),&UNK_0c446505);
    func_0x0c1c11e4(*(undefined4 *)(unaff_r4 + 0x4c),&UNK_0c446521);
    *(undefined4 *)(unaff_r4 + 0x4c) = 0;
  }
  return;
}


