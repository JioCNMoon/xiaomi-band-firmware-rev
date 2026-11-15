//  @ 0xc3a0230  (thumb)

void FUN_0c3a0230(void)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;
  uint *unaff_r4;
  int unaff_r7;
  int iVar4;
  
  FUN_0c3945bc(unaff_r7 + 0x14,unaff_r7 + 8,0x2c);
  func_0x0c0761d8(unaff_r7 + 0x14);
  if (*(int *)(unaff_r7 + 0xc) - *(int *)(unaff_r7 + 8) == 0x18) {
    *unaff_r4 = *unaff_r4 | 3;
    func_0x0c41e914();
    func_0x0c41e914();
  }
  func_0x0c1812d2(unaff_r7 + 8);
  func_0x0c34f82c(unaff_r7 + 0x14);
  iVar4 = *(int *)(unaff_r7 + 0x14);
  func_0x0c34f414(unaff_r7 + 0x14);
  if (*(int *)(unaff_r7 + 0x14) != iVar4) {
    *unaff_r4 = *unaff_r4 | 1;
    uVar1 = func_0x0c34f43c(iVar4 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    uVar1 = func_0x0c434888();
    func_0x0c0781a8(unaff_r7 + 0x14,*(undefined4 *)(unaff_r7 + 4),uVar1);
    func_0x0c41e914();
    func_0x0c0761d8(unaff_r7 + 0x14);
  }
  func_0x0c34f82c(unaff_r7 + 0x14);
  iVar4 = *(int *)(unaff_r7 + 0x14);
  func_0x0c34f414(unaff_r7 + 0x14);
  if (*(int *)(unaff_r7 + 0x14) != iVar4) {
    *unaff_r4 = *unaff_r4 | 2;
    uVar1 = func_0x0c34f43c(iVar4 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    uVar1 = func_0x0c434888();
    func_0x0c0781a8(unaff_r7 + 0x14,*(undefined4 *)(unaff_r7 + 4),uVar1);
    func_0x0c41e914();
    func_0x0c0761d8(unaff_r7 + 0x14);
  }
  func_0x0c34f82c(unaff_r7 + 0x14);
  iVar4 = *(int *)(unaff_r7 + 0x14);
  func_0x0c34f414(unaff_r7 + 0x14);
  if (*(int *)(unaff_r7 + 0x14) != iVar4) {
    uVar3 = *(ushort *)(iVar4 + 0x1e) & 0x10;
    if ((*(ushort *)(iVar4 + 0x1e) & 0x10) == 0) {
      *(uint *)(unaff_r7 + 8) = uVar3;
      *(uint *)(unaff_r7 + 0xc) = uVar3;
      *(uint *)(unaff_r7 + 0x10) = uVar3;
      uVar1 = func_0x0c34f43c(iVar4 + 0x10);
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
      uVar1 = func_0x0c434888();
      func_0x0c0781a8(unaff_r7 + 0x14,*(undefined4 *)(unaff_r7 + 4),uVar1);
      FUN_0c3945bc(unaff_r7 + 0x14,unaff_r7 + 8,0x2c,1);
      func_0x0c0761d8(unaff_r7 + 0x14);
      pbVar2 = *(byte **)(unaff_r7 + 8);
      if (*(int *)(unaff_r7 + 0xc) - (int)pbVar2 == 0x18) {
        *unaff_r4 = *unaff_r4 | 0x18;
        if ((int)((uint)*pbVar2 << 0x1f) < 0) {
          pbVar2 = *(byte **)(pbVar2 + 8);
        }
        else {
          pbVar2 = pbVar2 + 1;
        }
        uVar3 = func_0x0c3b4bc8(pbVar2);
        unaff_r4[6] = uVar3;
        iVar4 = *(int *)(unaff_r7 + 8);
        if ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f) < 0) {
          iVar4 = *(int *)(iVar4 + 0x14);
        }
        else {
          iVar4 = iVar4 + 0xd;
        }
        uVar3 = func_0x0c3b4bc8(iVar4);
        unaff_r4[7] = uVar3;
      }
      func_0x0c1812d2(unaff_r7 + 8);
    }
    else {
      *unaff_r4 = *unaff_r4 | 4;
      uVar3 = func_0x0c34f608();
      unaff_r4[5] = uVar3;
    }
  }
  func_0x0c34f82c(unaff_r7 + 0x14);
  iVar4 = *(int *)(unaff_r7 + 0x14);
  func_0x0c34f414(unaff_r7 + 0x14);
  if (*(int *)(unaff_r7 + 0x14) != iVar4) {
    *unaff_r4 = *unaff_r4 | 8;
    uVar3 = func_0x0c34f608(iVar4 + 0x10);
    unaff_r4[6] = uVar3;
  }
  func_0x0c34f82c(unaff_r7 + 0x14);
  iVar4 = *(int *)(unaff_r7 + 0x14);
  func_0x0c34f414(unaff_r7 + 0x14);
  if (*(int *)(unaff_r7 + 0x14) != iVar4) {
    *unaff_r4 = *unaff_r4 | 0x10;
    uVar3 = func_0x0c34f608(iVar4 + 0x10);
    unaff_r4[7] = uVar3;
  }
  func_0x0c34f82c(unaff_r7 + 0x14);
  iVar4 = *(int *)(unaff_r7 + 0x14);
  func_0x0c34f414(unaff_r7 + 0x14);
  if (*(int *)(unaff_r7 + 0x14) != iVar4) {
    *unaff_r4 = *unaff_r4 | 0x20;
    func_0x0c463cd0(iVar4,unaff_r4 + 8);
  }
  func_0x0c34f82c(unaff_r7 + 0x14);
  iVar4 = *(int *)(unaff_r7 + 0x14);
  func_0x0c34f414(unaff_r7 + 0x14);
  if (*(int *)(unaff_r7 + 0x14) != iVar4) {
    *unaff_r4 = *unaff_r4 | 0x40;
    func_0x0c463cd0(iVar4,unaff_r4 + 9);
  }
  func_0x0c34f82c(unaff_r7 + 0x14);
  iVar4 = *(int *)(unaff_r7 + 0x14);
  func_0x0c34f414(unaff_r7 + 0x14);
  if (*(int *)(unaff_r7 + 0x14) != iVar4) {
    *unaff_r4 = *unaff_r4 | 0x80;
    func_0x0c463cd0(iVar4,unaff_r4 + 10);
  }
  return;
}


