//  @ 0xc23b3cc  (thumb)

void FUN_0c23b3cc(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  int *unaff_r4;
  int *unaff_r5;
  int iVar2;
  int unaff_r7;
  int iVar3;
  int iStack00000000;
  int iStack00000004;
  
  iStack00000000 = *(undefined4 *)(unaff_r7 + 0x78);
  iStack00000004 = in_r3;
  func_0x0c06b0e8();
  iVar2 = *(int *)(unaff_r7 + 0x74);
  iVar3 = *(int *)(unaff_r7 + 0x78);
  if (*unaff_r4 == 1) {
    *(int *)(unaff_r7 + 0x38) = unaff_r4[3];
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    func_0x0c0712d4(unaff_r7 + 0x38,unaff_r7 + 0x70);
    iStack00000004 = *(int *)(unaff_r7 + 0x74);
    iStack00000000 = *(int *)(unaff_r7 + 0x78);
    func_0x0c06b0e8(6,0x2c6a67e3,0x2c6a5183,0x2c6a80a3);
    if ((*(int *)(unaff_r7 + 0x78) != iVar3) || (*(int *)(unaff_r7 + 0x74) != iVar2)) {
      func_0x0c06b0e8(6,0x2c6a6855,0x2c6c3299,0x2c6a80a3);
      func_0x0c1ba740(0x200cbb90);
      func_0x0c438c38();
      return;
    }
    uVar1 = 0x2c6a6823;
LAB_0c23b172:
    func_0x0c06b0e8(6,uVar1,0x2c6a5183,0x2c6a80a3);
  }
  else {
    iStack00000004 = unaff_r4[2];
    iStack00000000 = unaff_r4[3];
    func_0x0c06b0e8(6,0x2c6a688b,0x2c6a5183,0x2c6a80a3);
    if (*unaff_r5 == 1) {
      uVar1 = 0x2c6a68bf;
    }
    else {
      if ((unaff_r4[3] == iVar3) && (unaff_r4[2] == iVar2)) {
        uVar1 = 0x2c6a68f1;
        goto LAB_0c23b172;
      }
      uVar1 = 0x2c6a692c;
    }
    func_0x0c06b0e8(6,uVar1,0x2c6a5183,0x2c6a80a3);
    iStack00000000 = unaff_r4[6];
    iStack00000004 = unaff_r4[7];
    func_0x0c47b63c(unaff_r4[2],unaff_r4[3],unaff_r4[4],unaff_r4[5]);
  }
  return;
}


