// FUN_0c433960 @ 0xc433960  (thumb)

void FUN_0c433960(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  int unaff_r7;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = unaff_r4[1];
  iVar5 = unaff_r4[2];
  iVar4 = unaff_r4[3];
  iVar1 = codePointAt();
  if (iVar1 == 1) {
    if (iVar4 == 1) {
      uVar2 = FUN_0c125c38(uRam2cd1a758);
      FUN_0c12a8bc(unaff_r7 + 0x50,0x80,0x2cb417c4,uVar2);
      iVar3 = func_0x0c4c85b0(unaff_r7 + 0x50);
      uVar2 = FUN_0c125c38(*(undefined4 *)((iVar6 + -1) * 4 + 0x2cd1a90c));
      iVar6 = 0x80 - iVar3;
      iVar3 = unaff_r7 + 0x50 + iVar3;
    }
    else {
      uVar2 = FUN_0c125c38(*(undefined4 *)((iVar6 + -1) * 4 + 0x2cd1a90c));
      iVar6 = 0x80;
      iVar3 = unaff_r7 + 0x50;
    }
    FUN_0c12a8bc(iVar3,iVar6,0x2cb417c4,uVar2);
    iVar6 = func_0x0c4c85b0(unaff_r7 + 0x50);
    uVar2 = FUN_0c125c38(*(undefined4 *)((iVar5 + -1) * 4 + 0x2cd1a840));
    FUN_0c12a8bc(unaff_r7 + 0x50 + iVar6,0x80 - iVar6,0x2cb417c4,uVar2);
  }
  else {
    *(undefined2 *)(unaff_r7 + 0x50) = 0x20;
  }
  func_0x0c4c9490();
  func_0x0c4c8980(unaff_r7 + 0xd0,0,0x80);
  iVar5 = check_tmp_file(*unaff_r4,unaff_r4[1],unaff_r4[2],unaff_r4[3]);
  iVar6 = miwear_dfx_file_manager_append_line
                    (*(int *)(unaff_r7 + 0x38) + 0x76c,*(int *)(unaff_r7 + 0x34) + 1,
                     *(undefined4 *)(unaff_r7 + 0x30),iVar1);
  iVar1 = FUN_0c42c9a8(*(int *)(unaff_r7 + 0x38) + 0x76c,*(int *)(unaff_r7 + 0x34) + 1,
                       *(undefined4 *)(unaff_r7 + 0x30),iVar1);
  if ((iVar5 != 0) && (iVar4 == 0)) {
    uVar2 = FUN_0c125c38(*(undefined4 *)((iVar5 + -1) * 4 + 0x2cd1a818));
    FUN_0c12a8bc(unaff_r7 + 0xd0,0x80,0x2cb417c4,uVar2);
  }
  if (iVar6 != 0) {
    iVar4 = func_0x0c4c85b0(unaff_r7 + 0xd0);
    iVar5 = func_0x0c4c85b0(unaff_r7 + 0x50);
    uVar2 = FUN_0c125c38(*(undefined4 *)((iVar6 + -1) * 4 + 0x2cd1a7c4));
    FUN_0c12a8bc(unaff_r7 + 0xd0 + iVar4,0x80 - iVar5,0x2cb417c4,uVar2);
  }
  if (iVar1 != 0) {
    iVar4 = func_0x0c4c85b0(unaff_r7 + 0xd0);
    iVar5 = func_0x0c4c85b0(unaff_r7 + 0x50);
    uVar2 = FUN_0c125c38(*(undefined4 *)((iVar1 + -1) * 4 + 0x2cd1a764));
    FUN_0c12a8bc(unaff_r7 + 0xd0 + iVar4,0x80 - iVar5,0x2cb417c4,uVar2);
  }
  func_0x0c4c9490();
  return;
}


