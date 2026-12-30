// FUN_0c3a1528 @ 0xc3a1528  (thumb)

void FUN_0c3a1528(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  char in_NG;
  
  if (in_NG != '\0') {
    param_2 = *(int *)(unaff_r4 + 0x14);
  }
  if (in_NG == '\0') {
    param_2 = unaff_r4 + 0xd;
  }
  FUN_0c468c9a(param_1,param_2,*(undefined2 *)(unaff_r4 + 0x18));
  if (unaff_r5 == 0) {
    uVar1 = *(ushort *)(unaff_r7 + 0x16) & 0xfffd;
  }
  else {
    uVar1 = *(ushort *)(unaff_r7 + 0x16) | 2;
  }
  *(ushort *)(unaff_r7 + 0x16) = uVar1;
  FUN_0c39f5fe();
  FUN_0c0761d8(unaff_r7 + 8);
  return;
}


