// FUN_0c4017e8 @ 0xc4017e8  (thumb)

void FUN_0c4017e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint uVar8;
  
  iVar2 = func_0x0c4c9300(param_1,param_4,100);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x1c);
  unaff_r5[2] = *unaff_r5 + iVar2;
  func_0x0c4c8350(uVar3);
  func_0x0c4c9098(unaff_r7 + 0x48);
  func_0x0c4c8e20();
  bVar1 = *(byte *)(unaff_r4 + 0x5d);
  *(undefined2 *)(unaff_r7 + 0x80) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x82) = 0xff;
  if (((bVar1 & 8) == 0) || (bVar6 = *(byte *)(unaff_r4 + 0x48), bVar6 < 100)) {
    if (*(int *)(unaff_r4 + 0x34) == 0) {
      if ((bVar1 & 2) == 0) {
        return;
      }
      bVar6 = *(byte *)(unaff_r4 + 0x48);
      uVar8 = 0;
    }
    else {
      uVar8 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        if ((bVar1 & 2) == 0) {
          return;
        }
      }
      else {
        uVar8 = *(int *)(unaff_r7 + 0x90) + 0x12;
        *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 0x3c);
        if ((bVar1 & 2) == 0) goto LAB_0c401858;
      }
      bVar6 = *(byte *)(unaff_r4 + 0x48);
    }
  }
  else if ((*(int *)(unaff_r4 + 0x34) == 0) || (uVar8 = bVar1 & 1, (bVar1 & 1) != 0)) {
    if ((bVar1 & 2) == 0) {
      return;
    }
    uVar8 = 0;
  }
  else if ((bVar1 & 2) == 0) {
    return;
  }
  func_0x0c4c8ab8(unaff_r7 + 0x24,4,0x2cbbd668,bVar6);
  func_0x0c4c8030();
  iVar2 = *unaff_r6;
  iVar5 = unaff_r6[1];
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(int *)(unaff_r7 + 100) = unaff_r7 + 0x24;
  iVar4 = *(int *)(unaff_r7 + 0x28) + (*(int *)(unaff_r7 + 0x10) - iVar2) / 2;
  unaff_r5[2] = iVar2 + iVar4;
  iVar2 = *(int *)(unaff_r7 + 0x18);
  *unaff_r5 = iVar4;
  iVar2 = *(int *)(unaff_r7 + 0x14) + (iVar2 - iVar5) / 2;
  unaff_r5[1] = iVar2;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x1c);
  unaff_r5[3] = iVar5 + iVar2;
  func_0x0c4c8e88(uVar3,unaff_r7 + 0x48);
LAB_0c401858:
  if (0 < (int)uVar8) {
    func_0x0c4c82b8();
    func_0x0c4c8e48();
    unaff_r6[0x10] = *(int *)(unaff_r4 + 0x38) >> 1;
    unaff_r6[0x11] = *(int *)(unaff_r4 + 0x3c) >> 1;
    if ((int)((uint)*(byte *)(unaff_r4 + 0x5d) << 0x1d) < 0) {
      iVar2 = *(int *)(unaff_r4 + 0x3c);
      iVar5 = *(int *)(unaff_r4 + 0x38);
      iVar4 = *(int *)(unaff_r7 + 0x28) + (*(int *)(unaff_r7 + 0x10) - iVar5) / 2;
      iVar7 = *(int *)(unaff_r7 + 0x2c) + (*(int *)(unaff_r7 + 0x18) - iVar2) / 2;
      unaff_r5[1] = iVar7;
      unaff_r5[2] = iVar5 + iVar4;
      *unaff_r5 = iVar4;
      iVar2 = iVar2 + iVar7;
    }
    else {
      iVar2 = *(int *)(unaff_r7 + 4);
      iVar4 = *(int *)(unaff_r7 + 0x2c) + (*(int *)(unaff_r7 + 0x18) - iVar2) / 2;
      iVar5 = *(int *)(unaff_r7 + 0x30);
      unaff_r5[1] = iVar4;
      iVar2 = iVar4 + iVar2 + -1;
      *unaff_r5 = iVar5 + 8;
      unaff_r5[2] = iVar5 + 0x1a;
    }
    iVar4 = *(int *)(unaff_r4 + 0x34);
    unaff_r5[3] = iVar2;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x1c);
    unaff_r6[7] = iVar4;
    func_0x0c4c82a0(uVar3);
  }
  return;
}


