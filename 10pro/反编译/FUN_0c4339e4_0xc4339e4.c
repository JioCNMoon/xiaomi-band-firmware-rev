// FUN_0c4339e4 @ 0xc4339e4  (thumb)

void FUN_0c4339e4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_r3;
  undefined4 *unaff_r4;
  int unaff_r7;
  int unaff_r9;
  int iStack00000004;
  undefined4 uStack0000000c;
  
  iStack00000004 = in_r3 + 0x76c;
  uStack0000000c = *(undefined4 *)(unaff_r7 + 0x30);
  iVar1 = check_tmp_file(*unaff_r4,unaff_r4[1],unaff_r4[2],unaff_r4[3]);
  iVar2 = miwear_dfx_file_manager_append_line
                    (*(int *)(unaff_r7 + 0x38) + 0x76c,*(int *)(unaff_r7 + 0x34) + 1,
                     *(undefined4 *)(unaff_r7 + 0x30));
  iVar3 = FUN_0c42c9a8(*(int *)(unaff_r7 + 0x38) + 0x76c,*(int *)(unaff_r7 + 0x34) + 1,
                       *(undefined4 *)(unaff_r7 + 0x30));
  if ((iVar1 != 0) && (unaff_r9 == 0)) {
    uVar5 = FUN_0c125c38(*(undefined4 *)((iVar1 + -1) * 4 + 0x2cd1a818));
    FUN_0c12a8bc(unaff_r7 + 0xd0,0x80,0x2cb417c4,uVar5);
  }
  if (iVar2 != 0) {
    iVar1 = func_0x0c4c85b0(unaff_r7 + 0xd0);
    iVar4 = func_0x0c4c85b0(unaff_r7 + 0x50);
    uVar5 = FUN_0c125c38(*(undefined4 *)((iVar2 + -1) * 4 + 0x2cd1a7c4));
    FUN_0c12a8bc(unaff_r7 + 0xd0 + iVar1,0x80 - iVar4,0x2cb417c4,uVar5);
  }
  if (iVar3 != 0) {
    iVar1 = func_0x0c4c85b0(unaff_r7 + 0xd0);
    iVar2 = func_0x0c4c85b0(unaff_r7 + 0x50);
    uVar5 = FUN_0c125c38(*(undefined4 *)((iVar3 + -1) * 4 + 0x2cd1a764));
    FUN_0c12a8bc(unaff_r7 + 0xd0 + iVar1,0x80 - iVar2,0x2cb417c4,uVar5);
  }
  func_0x0c4c9490();
  return;
}


