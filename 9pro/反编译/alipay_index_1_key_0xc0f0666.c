// alipay_index_1_key @ 0xc0f0666  (thumb)

undefined4 alipay_index_1_key(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r4;
  int unaff_r5;
  
  iVar1 = func_0x0c071170();
  unaff_r4[7] = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x2c647524;
  }
  else {
    iVar1 = func_0x0c071170(0x58);
    unaff_r4[10] = iVar1;
    if (iVar1 != 0) {
      *(undefined1 *)(unaff_r4 + 2) = 1;
      *(undefined1 *)((int)unaff_r4 + 10) = 0;
      unaff_r4[0xb] = unaff_r5;
      *(int **)unaff_r4[9] = unaff_r4;
      *(int **)unaff_r4[8] = unaff_r4;
      *(int **)unaff_r4[7] = unaff_r4;
      if (iRam200bb56c == 0) {
        func_0x0c09993c(uRam200ba4d8,0x200bb568);
        func_0x0c06b0e8(6,0x2c647574,0x2c7439c5,0x2c649c87);
      }
      func_0x0c09996e(0x200bb568);
      piRam200bb568 = unaff_r4;
      *(int **)unaff_r4[10] = unaff_r4;
      func_0x0c4349f0(unaff_r4[0xb]);
      unaff_r4[5] = 0;
      unaff_r4[6] = 0x200a16d8;
      unaff_r4[4] = 0x200a16d8;
      uVar2 = uRam200ba4d8;
      unaff_r4[3] = (int)unaff_r4;
      func_0x0c09993c(uVar2,unaff_r4[9]);
      func_0x0c09993c(uRam200ba4d8,unaff_r4[8]);
      func_0x0c09993c(uRam200ba4d8,unaff_r4[7]);
      func_0x0c09993c(uRam200ba4d8,unaff_r4[10]);
      *unaff_r4 = (int)piRam200a1640;
      unaff_r4[1] = 0x200a1640;
      piRam200a1640[1] = (int)unaff_r4;
      piRam200a1640 = unaff_r4;
      iVar1 = FUN_0c0f0128(unaff_r4 + 3,0);
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_0c0f061e;
    }
    uVar2 = 0x2c647549;
  }
  func_0x0c06b0e8(3,uVar2,0x2c7439c5,0x2c649c87);
LAB_0c0f061e:
  if (unaff_r4[7] != 0) {
    func_0x0c070790();
  }
  if (unaff_r4[8] != 0) {
    func_0x0c070790();
  }
  if (unaff_r4[9] != 0) {
    func_0x0c070790();
  }
  if (unaff_r4[10] != 0) {
    func_0x0c070790();
  }
  func_0x0c070790();
  return 0xffffffff;
}


