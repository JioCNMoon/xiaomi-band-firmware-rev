// FUN_0c30c7e0 @ 0xc30c7e0  (thumb)

undefined4 FUN_0c30c7e0(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  int iVar3;
  int iVar4;
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 0xe3c) = in_r3;
  (**(code **)(unaff_r4 + 0x9c))();
  iVar1 = *(int *)(unaff_r4 + 0xc);
  *(int *)(unaff_r4 + 0x104) = *(int *)(unaff_r4 + 0x104) + 1;
  iVar3 = *(int *)(unaff_r4 + 0x11c) + 1;
  iVar2 = iVar1;
  if (iVar1 <= iVar3) {
    iVar2 = 0;
  }
  *(int *)(unaff_r4 + 0x11c) = iVar3;
  iVar4 = iVar3;
  if (iVar1 <= iVar3) {
    iVar4 = -1;
  }
  if (iVar1 <= iVar3) {
    *(int *)(unaff_r4 + 0x11c) = iVar2;
    *(int *)(unaff_r4 + 0x120) = iVar4;
  }
  func_0x0c4349c0(*(undefined4 *)(unaff_r4 + 0x110),0,*(undefined4 *)(unaff_r4 + 0xc0));
  FUN_0c30c640();
  return 1;
}


