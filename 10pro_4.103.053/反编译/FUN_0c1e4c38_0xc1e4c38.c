// FUN_0c1e4c38 @ 0xc1e4c38  (thumb)

void FUN_0c1e4c38(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  undefined1 auStack_2f8 [12];
  int iStack_2ec;
  undefined1 auStack_2e8 [12];
  int iStack_2dc;
  byte bStack_2d8;
  byte bStack_2d7;
  short asStack_178 [4];
  short sStack_170;
  
  FUN_0caa8730(auStack_2f8,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
  iVar1 = FUN_0caa9494(auStack_2f8,0x2ce42a40,&bStack_2d8);
  if (iVar1 == 0) {
    if (iStack_2ec == 0) {
      iStack_2ec = 0x2cbccee8;
    }
    FUN_0ca4ef40(3,0,0x2cbcf0b4,0x2cbcb8a4,0x2cbcefec,0x2cd78fd4,iStack_2ec);
    return;
  }
  uVar2 = *(undefined4 *)(param_2 + 8);
  uVar3 = (uint)bStack_2d7;
  uVar4 = (uint)bStack_2d8;
  FUN_0ca4ef40(6,0,0x2cbcf0d8,0x2cbcb8a4,0x2cbcefec,0x2cd78fd4,uVar4,uVar3,uVar2);
  FUN_0caa95fc(0x2ce42a40,&bStack_2d8);
  if (param_1 == 1) {
    FUN_0caa8730(auStack_2e8,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
    iVar1 = FUN_0caa9494(auStack_2e8,0x2ce42a40,asStack_178);
    if (iVar1 == 0) {
      if (iStack_2dc == 0) {
        iStack_2dc = 0x2cbccee8;
      }
      FUN_0ca4ef40(3,0,0x2cbcf0b4,0x2cbcb8a4,0x2cbcefec,0x2cd78fa4,iStack_2dc,uVar3,uVar2);
    }
    else {
      if (((asStack_178[0] == 0x3508) && (sStack_170 == 0xf)) && (10 < iRam200fe38c)) {
        FUN_0caa95fc(0x2ce42a40,asStack_178);
        return;
      }
      iRam200fe38c = iRam200fe38c + 1;
      FUN_0caa95fc(0x2ce42a40,asStack_178);
    }
  }
  else if (2 < param_1) {
    if (param_1 != 4) {
      FUN_0ca4ef40(3,0,0x2cbcf12c,0x2cbcb8a4,0x2cbcefec,0x2cd78fd4,uVar4,uVar3,uVar2);
      return;
    }
    puVar5 = &UNK_0c1e5215;
    goto LAB_0c1e4cc6;
  }
  puVar5 = *(undefined **)(param_1 * 4 + 0x2cd78f98);
LAB_0c1e4cc6:
  if (*(uint *)(param_2 + 0xc) == 0xffffffff) {
    uVar3 = FUN_0c1daefc();
  }
  else {
    uVar3 = *(uint *)(param_2 + 0xc) & 0xffff;
  }
  iVar1 = FUN_0cab3534(uVar3,*(undefined4 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 4),
                       *(undefined4 *)(param_2 + 8),puVar5);
  if (iVar1 != 0) {
    iRam200fe38c = 0;
    FUN_0ca4ef40(3,0,0x2cbcf104,0x2cbcb8a4,0x2cbcefec,0x2cd78fd4);
  }
  return;
}


