//  @ 0xc4641a8  (thumb)

void FUN_0c4641a8(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int *unaff_r4;
  uint uVar4;
  uint unaff_r5;
  int iVar5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int in_r12;
  int in_lr;
  undefined8 uVar6;
  
code_r0x0c4641a8:
  uVar1 = in_r12 * param_3 + 1;
  if (0x15555555 < uVar1) goto LAB_0c4640e8;
  uVar3 = 0x15555555;
  if ((unaff_r5 - in_lr < 0x7fffffed) &&
     (uVar3 = in_r12 * ((int)(unaff_r5 - in_lr) >> 2) * 2, uVar3 < uVar1)) {
    uVar3 = uVar1;
  }
  func_0x0c187e34(unaff_r7 + 4,uVar3,in_r12 * param_3,param_4);
  iVar5 = *(int *)(unaff_r7 + 0xc);
  if (iVar5 != 0) {
    uVar2 = func_0x0c434888(unaff_r6);
    func_0x0c0781a8(iVar5,unaff_r6,uVar2);
  }
  *(int *)(unaff_r7 + 0xc) = iVar5 + 0xc;
  func_0x0c187908();
  func_0x0c1878e0(unaff_r7 + 4);
  do {
    uVar1 = unaff_r4[1];
    unaff_r5 = unaff_r4[2];
    unaff_r8 = unaff_r8 + 0x40c;
    if (uVar1 < unaff_r5) {
      if (uVar1 != 0) {
        uVar2 = func_0x0c434888(unaff_r8);
        func_0x0c0781a8(uVar1,unaff_r8,uVar2);
      }
      unaff_r4[1] = uVar1 + 0xc;
      return;
    }
    in_r12 = *unaff_r4;
    unaff_r6 = -0x55555555;
    uVar1 = ((int)(uVar1 - in_r12) >> 2) * -0x55555555 + 1;
    if (uVar1 < 0x15555556) {
      uVar3 = 0x15555555;
      if ((unaff_r5 - in_r12 < 0x7fffffed) &&
         (uVar3 = ((int)(unaff_r5 - in_r12) >> 2) * 0x55555556, uVar3 < uVar1)) {
        uVar3 = uVar1;
      }
      func_0x0c187e34(unaff_r7 + 4,uVar3);
      iVar5 = *(int *)(unaff_r7 + 0xc);
      if (iVar5 != 0) {
        uVar2 = func_0x0c434888(unaff_r8);
        func_0x0c0781a8(iVar5,unaff_r8,uVar2);
      }
      *(int *)(unaff_r7 + 0xc) = iVar5 + 0xc;
      func_0x0c187908();
      func_0x0c1878e0(unaff_r7 + 4);
      return;
    }
LAB_0c4640e8:
    do {
      iVar5 = 0xc4640ed;
      uVar6 = func_0x0c064b80();
      uVar1 = (uint)((ulonglong)uVar6 >> 0x20);
      if ((unaff_r5 - iVar5 < 0x7fffffed) &&
         (uVar1 = in_r12 * ((int)(unaff_r5 - iVar5) >> 2) * 2, uVar1 < (uint)uVar6)) {
        uVar1 = (uint)uVar6;
      }
      func_0x0c187e34(unaff_r7 + 4,uVar1);
      iVar5 = *(int *)(unaff_r7 + 0xc);
      if (iVar5 != 0) {
        uVar2 = func_0x0c434888(unaff_r6);
        func_0x0c0781a8(iVar5,unaff_r6,uVar2);
      }
      *(int *)(unaff_r7 + 0xc) = iVar5 + 0xc;
      func_0x0c187908();
      func_0x0c1878e0(unaff_r7 + 4);
      uVar1 = unaff_r4[1];
      unaff_r5 = unaff_r4[2];
      unaff_r6 = unaff_r8 + 0x20c;
      if (uVar1 < unaff_r5) {
        if (uVar1 != 0) {
          uVar2 = func_0x0c434888(unaff_r6);
          func_0x0c0781a8(uVar1,unaff_r6,uVar2);
        }
        unaff_r4[1] = uVar1 + 0xc;
        goto LAB_0c464072;
      }
      in_r12 = -0x55555555;
      uVar1 = ((int)(uVar1 - *unaff_r4) >> 2) * -0x55555555 + 1;
    } while (0x15555555 < uVar1);
    uVar4 = unaff_r5 - *unaff_r4;
    uVar3 = 0x15555555;
    if ((uVar4 < 0x7fffffed) && (uVar3 = ((int)uVar4 >> 2) * 0x55555556, uVar3 < uVar1)) {
      uVar3 = uVar1;
    }
    func_0x0c187e34(unaff_r7 + 4,uVar3);
    iVar5 = *(int *)(unaff_r7 + 0xc);
    if (iVar5 != 0) {
      uVar2 = func_0x0c434888(unaff_r6);
      func_0x0c0781a8(iVar5,unaff_r6,uVar2);
    }
    *(int *)(unaff_r7 + 0xc) = iVar5 + 0xc;
    func_0x0c187908();
    func_0x0c1878e0(unaff_r7 + 4);
LAB_0c464072:
    uVar1 = unaff_r4[1];
    unaff_r5 = unaff_r4[2];
    unaff_r6 = unaff_r8 + 0x30c;
    if (unaff_r5 <= uVar1) break;
    if (uVar1 != 0) {
      uVar2 = func_0x0c434888(unaff_r6);
      func_0x0c0781a8(uVar1,unaff_r6,uVar2);
    }
    unaff_r4[1] = uVar1 + 0xc;
  } while( true );
  param_4 = unaff_r4 + 2;
  in_lr = *unaff_r4;
  in_r12 = -0x55555555;
  param_3 = (int)(uVar1 - in_lr) >> 2;
  goto code_r0x0c4641a8;
}


