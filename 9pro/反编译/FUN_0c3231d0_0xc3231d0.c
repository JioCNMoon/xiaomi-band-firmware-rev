// FUN_0c3231d0 @ 0xc3231d0  (thumb)

void FUN_0c3231d0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  ushort uVar4;
  int unaff_r7;
  int unaff_r8;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (unaff_r4 == 0) {
      *(int *)(unaff_r8 + 0xc) = unaff_r5;
      return;
    }
    if (*(short *)(unaff_r5 + 2) != 0) {
      uVar4 = *(short *)(unaff_r5 + 2) + *(short *)(unaff_r4 + 2);
      iVar2 = uVar4 + 7;
      *(int *)(unaff_r7 + 4) = iVar2;
      uVar1 = FUN_0c071170(iVar2);
      uVar3 = *(undefined4 *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r8 + 0xc) = uVar1;
      func_0x0c4349c0(uVar1,0,uVar3);
      iVar2 = *(int *)(unaff_r8 + 0xc) + 7;
      *(ushort *)(*(int *)(unaff_r8 + 0xc) + 2) = uVar4;
      func_0x0c4349f0(iVar2,unaff_r4 + 7,*(undefined2 *)(unaff_r4 + 2));
      func_0x0c4349f0((uint)*(ushort *)(unaff_r4 + 2) + iVar2,unaff_r5 + 7,
                      *(undefined2 *)(unaff_r5 + 2));
      FUN_0c070790();
    }
  }
  FUN_0c070790();
  return;
}


