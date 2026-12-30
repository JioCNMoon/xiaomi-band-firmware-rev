// FUN_0c3231f0 @ 0xc3231f0  (thumb)

void FUN_0c3231f0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar3;
  
  uVar1 = FUN_0c071170();
  uVar2 = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r8 + 0xc) = uVar1;
  func_0x0c4349c0(uVar1,0,uVar2);
  iVar3 = *(int *)(unaff_r8 + 0xc) + 7;
  *(undefined2 *)(*(int *)(unaff_r8 + 0xc) + 2) = unaff_r6;
  func_0x0c4349f0(iVar3,unaff_r4 + 7,*(undefined2 *)(unaff_r4 + 2));
  func_0x0c4349f0((uint)*(ushort *)(unaff_r4 + 2) + iVar3,unaff_r5 + 7,*(undefined2 *)(unaff_r5 + 2)
                 );
  FUN_0c070790();
  FUN_0c070790();
  return;
}


