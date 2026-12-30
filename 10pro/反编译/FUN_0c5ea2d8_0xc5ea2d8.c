// FUN_0c5ea2d8 @ 0xc5ea2d8  (thumb)

void FUN_0c5ea2d8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  
  func_0x0c4c7d88(uRam200de418,0xff,0,in_r3,in_r3);
  iVar1 = func_0x0c4c86e0(uRam200de418,0);
  if (iVar1 != 0) {
    func_0x0c4c8960(iVar1,2);
  }
  func_0x0c4c7d88(uRam200de41c,0xff,0);
  iVar1 = func_0x0c4c86e0(uRam200de41c,0);
  if (iVar1 != 0) {
    func_0x0c4c8960(iVar1,2);
  }
  if (*(int *)(iRam201244fc + 0x48) != 0) {
    if (*(int *)(iRam201244fc + 0x48) == 0x5a) {
      func_0x0c4c7d88(uRam200de41c,0x99,0);
      iVar1 = func_0x0c4c86e0(uRam200de41c,0);
      if (iVar1 != 0) {
        func_0x0c4c91b0(iVar1,2);
      }
    }
    uVar2 = FUN_0c408ae0(uRam200de3fc);
    uVar3 = FUN_0c125c54(uRam2cd1a720,uRam2cd1a724,*(undefined4 *)(iRam201244fc + 0x48));
    func_0x0c4c8d60(uVar2,uVar3,*(undefined4 *)(iRam201244fc + 0x48));
    return;
  }
  func_0x0c4c7d88(uRam200de418,0x99,0);
  iVar1 = func_0x0c4c86e0(uRam200de418,0);
  if (iVar1 != 0) {
    func_0x0c4c91b0(iVar1,2);
  }
  uVar2 = FUN_0c408ae0(uRam200de3fc);
  uVar3 = FUN_0c125c38(0x2cbf989c);
  func_0x0c4c9490(uVar2,uVar3);
  return;
}


