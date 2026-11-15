//  @ 0xc3a049c  (thumb)

void FUN_0c3a049c(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint *unaff_r4;
  int unaff_r7;
  uint uVar2;
  
  if (param_4 - (int)param_1 == 0x18) {
    *unaff_r4 = *unaff_r4 | 0x18;
    if ((int)((uint)*param_1 << 0x1f) < 0) {
      param_1 = *(byte **)(param_1 + 8);
    }
    else {
      param_1 = param_1 + 1;
    }
    uVar2 = func_0x0c3b4bc8(param_1);
    unaff_r4[6] = uVar2;
    iVar1 = *(int *)(unaff_r7 + 8);
    if ((int)((uint)*(byte *)(iVar1 + 0xc) << 0x1f) < 0) {
      iVar1 = *(int *)(iVar1 + 0x14);
    }
    else {
      iVar1 = iVar1 + 0xd;
    }
    uVar2 = func_0x0c3b4bc8(iVar1);
    unaff_r4[7] = uVar2;
  }
  func_0x0c1812d2(unaff_r7 + 8);
  func_0x0c34f82c(unaff_r7 + 0x14);
  iVar1 = *(int *)(unaff_r7 + 0x14);
  func_0x0c34f414(unaff_r7 + 0x14);
  if (*(int *)(unaff_r7 + 0x14) != iVar1) {
    *unaff_r4 = *unaff_r4 | 8;
    uVar2 = func_0x0c34f608(iVar1 + 0x10);
    unaff_r4[6] = uVar2;
  }
  func_0x0c34f82c(unaff_r7 + 0x14);
  iVar1 = *(int *)(unaff_r7 + 0x14);
  func_0x0c34f414(unaff_r7 + 0x14);
  if (*(int *)(unaff_r7 + 0x14) != iVar1) {
    *unaff_r4 = *unaff_r4 | 0x10;
    uVar2 = func_0x0c34f608(iVar1 + 0x10);
    unaff_r4[7] = uVar2;
  }
  func_0x0c34f82c(unaff_r7 + 0x14);
  iVar1 = *(int *)(unaff_r7 + 0x14);
  func_0x0c34f414(unaff_r7 + 0x14);
  if (*(int *)(unaff_r7 + 0x14) != iVar1) {
    *unaff_r4 = *unaff_r4 | 0x20;
    func_0x0c463cd0(iVar1,unaff_r4 + 8);
  }
  func_0x0c34f82c(unaff_r7 + 0x14);
  iVar1 = *(int *)(unaff_r7 + 0x14);
  func_0x0c34f414(unaff_r7 + 0x14);
  if (*(int *)(unaff_r7 + 0x14) != iVar1) {
    *unaff_r4 = *unaff_r4 | 0x40;
    func_0x0c463cd0(iVar1,unaff_r4 + 9);
  }
  func_0x0c34f82c(unaff_r7 + 0x14);
  iVar1 = *(int *)(unaff_r7 + 0x14);
  func_0x0c34f414(unaff_r7 + 0x14);
  if (*(int *)(unaff_r7 + 0x14) != iVar1) {
    *unaff_r4 = *unaff_r4 | 0x80;
    func_0x0c463cd0(iVar1,unaff_r4 + 10);
  }
  return;
}


