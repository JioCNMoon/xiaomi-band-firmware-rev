//  @ 0xc3bfd74  (thumb)

void FUN_0c3bfd74(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  char in_NG;
  
  if (in_NG == '\0') {
    func_0x0c1d97ec(2,0x2c6c54a5,0x314,0x2c74e5d3);
    return;
  }
  iVar1 = FUN_0c3bca30(param_1,*(undefined4 *)(param_1 + 0x4c));
  if ((*(char *)(unaff_r4 + 0x5b) == '\x01') && (*(short *)(unaff_r4 + 0x5c) == 2)) {
    if (iVar1 != 0) goto LAB_0c3bfddc;
    uVar2 = FUN_0c3bed7c();
    uVar3 = FUN_0c3bed7c();
    FUN_0c3bd224(uVar3,uVar2);
    iVar1 = FUN_0c3bca30();
  }
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c74e17e,0x2c69546b,0x2c74e3e1);
    return;
  }
LAB_0c3bfddc:
  if (param_2 == 0) {
    *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) | 8;
    func_0x0c1c2c40(iVar1,0);
    *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) & 0xe7 | 0x10;
    func_0x0c1c0ad4();
    func_0x0c1c0ad4();
    *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) & 0xef;
  }
  else {
    func_0x0c1c2c40(iVar1,param_2);
  }
  return;
}


