//  @ 0xc3852b8  (thumb)

void FUN_0c3852b8(void)

{
  int iVar1;
  uint uVar2;
  int *unaff_r4;
  int unaff_r7;
  
  func_0x0c0781a8();
  if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
    uVar2 = *(uint *)(unaff_r7 + 0x10);
  }
  else {
    uVar2 = (uint)(*(byte *)(unaff_r7 + 0xc) >> 1);
  }
  if (uVar2 == 5) {
    iVar1 = func_0x0c4593c0(unaff_r7 + 0xc,0x2c7464d3);
    uVar2 = (uint)(iVar1 == 0);
  }
  else if (uVar2 == 6) {
    iVar1 = func_0x0c4593c0(unaff_r7 + 0xc,0x2c6985cd);
    uVar2 = (uint)(iVar1 == 0) << 1;
  }
  else if (uVar2 == 3) {
    iVar1 = func_0x0c4593c0(unaff_r7 + 0xc,0x2c6849b1);
    if (iVar1 == 0) {
      uVar2 = 3;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  unaff_r4[0x32] = uVar2;
  iVar1 = (**(code **)(*unaff_r4 + 0x30))();
  if ((iVar1 != 0) && (*(int **)(*(int *)(iVar1 + 0x3c) + 8) == unaff_r4)) {
    func_0x0c38e9d0(iVar1,unaff_r4[0x32]);
  }
  func_0x0c0761d8(unaff_r7 + 0xc);
  return;
}


