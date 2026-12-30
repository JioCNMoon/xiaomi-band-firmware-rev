// FUN_0c249690 @ 0xc249690  (thumb)

void FUN_0c249690(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int iVar3;
  int *unaff_r9;
  int iVar4;
  
  uRam200cc484 = (undefined1)unaff_r4;
  if (*unaff_r9 != 0) {
    FUN_0c1d8498();
    *unaff_r9 = unaff_r4;
  }
  iVar1 = (uint)*(ushort *)(unaff_r6 + 10) * 0x3c;
  *(int *)(unaff_r7 + 4) = iVar1;
  iVar1 = FUN_0c1d78e8(iVar1);
  uVar2 = *(undefined4 *)(unaff_r7 + 4);
  *unaff_r9 = iVar1;
  func_0x0c4349c0(iVar1,0,uVar2);
  iVar1 = *(int *)(*(int *)(unaff_r6 + 4) + 4);
  for (iVar3 = 0; iVar3 < (int)(uint)*(ushort *)(unaff_r6 + 10); iVar3 = iVar3 + 1) {
    iVar4 = iVar3 * 0x1c + *unaff_r9;
    *(uint *)(iVar4 + 0xc) = (uint)*(ushort *)(iVar1 + 0x10);
    uVar2 = (**(code **)(iVar1 + 0x1c))(iVar1);
    *(undefined4 *)(iVar4 + 4) = uVar2;
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_0c0645e0(0x2c6acc14);
  uRam200cc918 = FUN_0c4340b0();
  FUN_0c1f01a2(uRam200cc918,0xffffffff);
  iVar1 = FUN_0c3bdbdc();
  iRam200cc828 = iVar1;
  FUN_0c1baf58(iVar1,0x150,0x19c);
  uRam200cc488 = (uint)*(ushort *)(unaff_r6 + 10);
  FUN_0c3bdbf8(iVar1,0x200a4f28);
  is_layout_positioned(iVar1,4);
  FUN_0c3be6bc(iVar1,1);
  FUN_0c1f0074(iVar1,0);
  FUN_0c1c2efa(iVar1,0x3e,0);
  FUN_0c1bafe2(iVar1,2,0,0x44);
  *(byte *)(iVar1 + 0x93) = *(byte *)(iVar1 + 0x93) | 0x10;
  is_group_def(iVar1);
  return;
}


