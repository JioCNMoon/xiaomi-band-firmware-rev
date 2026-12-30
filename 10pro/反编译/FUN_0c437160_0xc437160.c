// FUN_0c437160 @ 0xc437160  (thumb)

void FUN_0c437160(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  
  FUN_0c12a8bc();
  uVar3 = unaff_r8[1];
  uVar4 = unaff_r8[2];
  uVar5 = unaff_r8[3];
  *unaff_r10 = *unaff_r8;
  unaff_r10[1] = uVar3;
  unaff_r10[2] = uVar4;
  unaff_r10[3] = uVar5;
  codePointAt();
  check_tmp_file(*unaff_r10,unaff_r10[1],unaff_r10[2],unaff_r10[3]);
  iVar1 = miwear_dfx_file_manager_append_line();
  iVar2 = FUN_0c42c9a8();
  if (iVar1 == 0) {
    if (iVar2 == 0) {
      return;
    }
    uVar3 = *(undefined4 *)((iVar2 + -1) * 4 + 0x2cd1a764);
  }
  else {
    uVar3 = *(undefined4 *)((iVar1 + -1) * 4 + 0x2cd1a7c4);
  }
  FUN_0c125c38(uVar3);
  FUN_0c12a8bc();
  return;
}


