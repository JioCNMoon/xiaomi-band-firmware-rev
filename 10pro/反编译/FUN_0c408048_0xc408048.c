// FUN_0c408048 @ 0xc408048  (thumb)

void FUN_0c408048(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  func_0x0c4c8090();
  func_0x0c4c7e08(0);
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x0c4c9188(*(int *)(param_1 + 0x34),7,*(undefined4 *)(param_1 + 0x4c),0);
    func_0x0c4c8d90(*(undefined4 *)(param_1 + 0x34));
    if (*(int *)(param_1 + 0x34) != 0) {
      iVar1 = func_0x0c4c8100();
      iVar2 = *(int *)(param_1 + 0x50);
      uVar5 = iVar1 + 0xcU & 0xff;
      goto joined_r0x0c408184;
    }
  }
  iVar2 = *(int *)(param_1 + 0x50);
  uVar5 = 0;
joined_r0x0c408184:
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else if (*(char *)(param_1 + 0x60) == '\x01') {
    iVar2 = func_0x0c4c8100();
    uVar4 = iVar2 + 8U & 0xff;
  }
  else {
    iVar2 = func_0x0c4c8100();
    uVar4 = iVar2 + 6U & 0xff;
  }
  if (*(int *)(param_1 + 0x54) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0x2c;
  }
  iVar1 = func_0x0c4c8100(param_1);
  *(uint *)(param_1 + 0x44) = (((iVar1 + *(int *)(param_1 + 0x4c) * -2) - uVar5) - uVar4) - iVar2;
  if (*(int *)(param_1 + 0x38) != 0) {
    func_0x0c4c8420();
    func_0x0c4c80e8(*(undefined4 *)(param_1 + 0x38),0x200007d1);
    func_0x0c4c8d90(*(undefined4 *)(param_1 + 0x38));
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x0c4c8420(*(int *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x44));
    func_0x0c4c8d90(*(undefined4 *)(param_1 + 0x3c));
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x0c4c8420(*(int *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
    func_0x0c4c8d90(*(undefined4 *)(param_1 + 0x40));
  }
  uVar6 = *(undefined4 *)(param_1 + 0x38);
  iVar2 = *(int *)(param_1 + 0x4c);
  if (*(int *)(param_1 + 0x34) == 0) {
    func_0x0c4c9188(uVar6,7,iVar2,0);
  }
  else {
    iVar1 = func_0x0c4c8100();
    func_0x0c4c9188(uVar6,7,iVar1 + iVar2 + 0xc,0);
  }
  iVar2 = *(int *)(param_1 + 0x54);
  if (iVar2 != 0) {
    iVar1 = *(int *)(param_1 + 0x4c);
    if (*(int *)(param_1 + 0x50) == 0) {
      func_0x0c4c9188(iVar2,8,-4 - iVar1,0);
    }
    else {
      iVar3 = func_0x0c4c8100();
      func_0x0c4c9188(iVar2,8,-4 - (iVar3 + iVar1),0);
    }
    func_0x0c4c8d90(*(undefined4 *)(param_1 + 0x54));
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    func_0x0c4c9188(*(int *)(param_1 + 0x50),8,-*(int *)(param_1 + 0x4c),0);
    func_0x0c4c8d90(*(undefined4 *)(param_1 + 0x50));
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    func_0x0c4c9188(*(int *)(param_1 + 0x5c),8,0xffffffca,0);
    func_0x0c4c8d90(*(undefined4 *)(param_1 + 0x5c));
  }
  func_0x0c4c7e08(1);
  return;
}


