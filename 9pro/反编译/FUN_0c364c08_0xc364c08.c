//  @ 0xc364c08  (thumb)

void FUN_0c364c08(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x128);
  if (iVar2 == 0) {
    FUN_0c35e5e0(3,0x2c7118c3,0x2c7118b3,0x215,*(undefined4 *)(param_1 + 0x18));
  }
  else {
    func_0x0c094f54(iVar2 + 0x33c);
    iVar1 = *(int *)(iVar2 + 0x334);
    if (iVar1 == *(int *)(iVar2 + 0x338)) {
      iVar3 = iVar1 + (iVar1 >> 1) + 4;
      iVar1 = func_0x0c0710bc(*(undefined4 *)(iVar2 + 0x330),iVar3 * 4);
      if (iVar1 == 0) {
        FUN_0c35e5e0(3,0x2c70ccef,0x2c65e94f,0x119);
        iVar1 = func_0x0c06a344(1);
      }
      *(int *)(iVar2 + 0x330) = iVar1;
      *(int *)(iVar2 + 0x338) = iVar3;
    }
    iVar1 = *(int *)(iVar2 + 0x334);
    *(int *)(iVar2 + 0x334) = iVar1 + 1;
    *(undefined4 *)(*(int *)(iVar2 + 0x330) + iVar1 * 4) = 0x9e;
    func_0x0c094f70(iVar2 + 0x33c);
    func_0x0c09ba60(*(int *)(param_1 + 0x128) + 0x2ec);
  }
  return;
}


