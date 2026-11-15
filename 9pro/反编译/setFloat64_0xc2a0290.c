// setFloat64 @ 0xc2a0290  (thumb)

void setFloat64(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  uint uVar3;
  int iVar4;
  char in_OV;
  undefined4 in_cr2;
  undefined4 in_cr12;
  undefined8 uVar5;
  
  uVar1 = param_4 >> 1;
  coprocessor_function(0,0xf,0,in_cr2,in_cr12,in_cr12);
  uVar3 = param_4;
  if (unaff_r6 >> 0x10 == 0 || in_OV != '\0') {
    if ((int)unaff_r4 < 0x6d) {
      if ((int)unaff_r4 < 0x6d) {
        if (*param_1 == 0x1f0001) {
          iVar2 = param_1[2];
          if (iVar2 != 0) {
            iVar2 = 1;
          }
          FUN_0c29ffe4(param_1[3],iVar2);
        }
        return;
      }
      if ((int)(1U - unaff_r5) < (int)param_4) {
        param_4 = 1U - unaff_r5 & 0xff;
      }
      unaff_r5 = 0x200c91e0;
      *(uint *)(unaff_r7 + 0x18) = unaff_r10 * (param_4 - 1) + unaff_r6;
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 8);
      if (iRam200c91e4 != 10) goto LAB_0c2a038a;
      param_4 = 0;
      unaff_r9 = 0x200c91e0;
      uVar3 = param_4;
      goto LAB_0c2a035e;
    }
  }
  else {
LAB_0c2a035e:
    do {
      uVar1 = param_4;
      if (*(byte *)(unaff_r9 + 0x65) != 0) {
        uVar1 = (uint)*(byte *)(unaff_r9 + 0x65);
      }
      if (param_4 != 0) {
        func_0x0c4349f0(unaff_r9 + 0x44,unaff_r9 + 0x58,0x14);
        uVar1 = unaff_r4;
      }
      uVar3 = uVar3 + 1;
      unaff_r9 = unaff_r9 + 0x14;
      param_4 = uVar1;
    } while ((int)uVar3 < *(int *)(unaff_r5 + 4));
    uVar5 = func_0x0c4349c0(0x200c92ec,0,0x14);
    uVar1 = (uint)((ulonglong)uVar5 >> 0x20);
    param_1 = (int *)uVar5;
  }
  *(int *)(unaff_r5 + 4) = *(int *)(unaff_r5 + 4) + -1;
LAB_0c2a038a:
  uVar5 = CONCAT44(uVar1,param_1);
  if (*(int *)(unaff_r5 + 4) < 10) {
    func_0x0c4349c0(unaff_r7 + 0x28,0,0x14);
    iVar2 = 0x200c91e0;
    for (iVar4 = 0; iVar4 < *(int *)(unaff_r5 + 4); iVar4 = iVar4 + 1) {
      if (unaff_r6 <= *(uint *)(iVar2 + 0x58)) {
        func_0x0c4349f0(unaff_r7 + 0x28,iVar2 + 0x58,0x14);
        func_0x0c4349f0(iVar2 + 0x58,unaff_r7 + 0x14);
        func_0x0c4349f0(unaff_r7 + 0x14,unaff_r7 + 0x28);
      }
      iVar2 = iVar2 + 0x14;
    }
    func_0x0c4349f0(*(int *)(unaff_r5 + 4) * 0x14 + unaff_r5 + 0x58,unaff_r7 + 0x14,0x14);
    iVar2 = *(int *)(unaff_r5 + 4) + 1;
    *(int *)(unaff_r5 + 4) = iVar2;
    uVar5 = func_0x0c2a94e4(0x200c9238,iVar2 * 0x14);
    if ((int)uVar5 < 0) {
      uVar5 = func_0x0c06b0e8(3,0x2c6cdca4,0x2c6d1b07,0x2c6cefca);
    }
  }
  FUN_0c29f640((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  func_0x0c436168();
  FUN_0c29fb44();
  func_0x0c3b466c(0x1f0001,1);
  return;
}


