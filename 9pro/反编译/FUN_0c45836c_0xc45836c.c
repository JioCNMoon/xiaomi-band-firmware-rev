//  @ 0xc45836c  (thumb)

int FUN_0c45836c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  uint uVar5;
  
  if (param_1 == 0) {
    do {
      iVar2 = unaff_r7[4];
      while (iVar2 != 0) {
        param_3 = func_0x0c0a05c8();
        iVar2 = iVar2 + -1;
        if (param_3 != 0) goto LAB_0c45862a;
      }
      unaff_r7[4] = (unaff_r7[4] & 0x7f) << 1;
    } while ((uint)unaff_r7[4] < (uint)unaff_r7[3]);
    iVar2 = 0;
    while (iVar2 = iVar2 + 1, unaff_r7[2] != iVar2) {
      piVar4 = (int *)*unaff_r7;
      *piVar4 = iVar2 * 0x24 + unaff_r5;
      *unaff_r7 = piVar4 + 1;
    }
    param_3 = func_0x0c09fc04();
    if (param_3 == 0) {
      iVar2 = unaff_r5 + 0x18;
      uVar5 = 0;
      param_3 = 0;
      do {
        unaff_r7[4] = param_3;
        uVar5 = uVar5 + 1;
        func_0x0c484664(iVar2);
        param_3 = unaff_r7[4];
        iVar2 = iVar2 + 0x24;
      } while ((uVar5 & 0xff) < (uint)unaff_r7[3]);
    }
  }
LAB_0c45862a:
  unaff_r7[4] = param_3;
  func_0x0c09f9b0(unaff_r7 + 9,4);
  iVar2 = unaff_r7[4];
  if (iVar2 == 0) {
    if (unaff_r7[5] != 0) {
      uVar3 = unaff_r7[2];
      *(int *)(unaff_r4 + 0x74) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x78) = uVar3;
    }
    iVar2 = FUN_0c457ecc();
  }
  if ((*(int *)(unaff_r4 + 0x74) != unaff_r5) && (unaff_r5 != 0)) {
    uVar5 = 0;
    do {
      iVar1 = uVar5 * 0x24;
      unaff_r7[5] = iVar2;
      uVar5 = uVar5 + 1;
      func_0x0c0a07c0(iVar1 + unaff_r5);
      iVar2 = unaff_r7[5];
    } while ((uVar5 & 0xff) < (uint)unaff_r7[3]);
    func_0x0c070790();
    iVar2 = unaff_r7[5];
  }
  if ((iVar2 != -0x4b00) && (iVar2 != 0)) {
    unaff_r7[5] = iVar2;
    func_0x0c0a07c0();
    iVar2 = unaff_r7[5];
  }
  return iVar2;
}


