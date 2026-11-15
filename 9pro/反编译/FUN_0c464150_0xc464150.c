//  @ 0xc464150  (thumb)

void FUN_0c464150(uint param_1,uint param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int *unaff_r4;
  uint unaff_r5;
  int iVar3;
  uint uVar4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar5;
  int in_r12;
  int in_lr;
  undefined8 uVar6;
  
code_r0x0c464150:
  if ((unaff_r5 - in_lr < 0x7fffffed) &&
     (param_2 = in_r12 * ((int)(unaff_r5 - in_lr) >> 2) * 2, param_2 < param_1)) {
    param_2 = param_1;
  }
  func_0x0c187e34(unaff_r7 + 4,param_2,param_3,param_4);
  iVar3 = *(int *)(unaff_r7 + 0xc);
  if (iVar3 != 0) {
    uVar1 = func_0x0c434888(unaff_r6);
    func_0x0c0781a8(iVar3,unaff_r6,uVar1);
  }
  *(int *)(unaff_r7 + 0xc) = iVar3 + 0xc;
  func_0x0c187908();
  func_0x0c1878e0(unaff_r7 + 4);
  do {
    uVar5 = unaff_r4[1];
    unaff_r5 = unaff_r4[2];
    unaff_r6 = unaff_r8 + 0x30c;
    if (uVar5 < unaff_r5) {
      if (uVar5 != 0) {
        uVar1 = func_0x0c434888(unaff_r6);
        func_0x0c0781a8(uVar5,unaff_r6,uVar1);
      }
      unaff_r4[1] = uVar5 + 0xc;
LAB_0c46409e:
      uVar5 = unaff_r4[1];
      unaff_r5 = unaff_r4[2];
      unaff_r8 = unaff_r8 + 0x40c;
      if (uVar5 < unaff_r5) {
        if (uVar5 != 0) {
          uVar1 = func_0x0c434888(unaff_r8);
          func_0x0c0781a8(uVar5,unaff_r8,uVar1);
        }
        unaff_r4[1] = uVar5 + 0xc;
        return;
      }
      in_r12 = *unaff_r4;
      unaff_r6 = -0x55555555;
      uVar5 = ((int)(uVar5 - in_r12) >> 2) * -0x55555555 + 1;
      if (uVar5 < 0x15555556) {
        uVar2 = 0x15555555;
        if ((unaff_r5 - in_r12 < 0x7fffffed) &&
           (uVar2 = ((int)(unaff_r5 - in_r12) >> 2) * 0x55555556, uVar2 < uVar5)) {
          uVar2 = uVar5;
        }
        func_0x0c187e34(unaff_r7 + 4,uVar2);
        iVar3 = *(int *)(unaff_r7 + 0xc);
        if (iVar3 != 0) {
          uVar1 = func_0x0c434888(unaff_r8);
          func_0x0c0781a8(iVar3,unaff_r8,uVar1);
        }
        *(int *)(unaff_r7 + 0xc) = iVar3 + 0xc;
        func_0x0c187908();
        func_0x0c1878e0(unaff_r7 + 4);
        return;
      }
    }
    else {
      in_r12 = -0x55555555;
      iVar3 = ((int)(uVar5 - *unaff_r4) >> 2) * -0x55555555;
      uVar5 = iVar3 + 1;
      if (uVar5 < 0x15555556) {
        uVar4 = unaff_r5 - *unaff_r4;
        uVar2 = 0x15555555;
        if ((uVar4 < 0x7fffffed) && (uVar2 = ((int)uVar4 >> 2) * 0x55555556, uVar2 < uVar5)) {
          uVar2 = uVar5;
        }
        func_0x0c187e34(unaff_r7 + 4,uVar2,iVar3,unaff_r4 + 2);
        iVar3 = *(int *)(unaff_r7 + 0xc);
        if (iVar3 != 0) {
          uVar1 = func_0x0c434888(unaff_r6);
          func_0x0c0781a8(iVar3,unaff_r6,uVar1);
        }
        *(int *)(unaff_r7 + 0xc) = iVar3 + 0xc;
        func_0x0c187908();
        func_0x0c1878e0(unaff_r7 + 4);
        goto LAB_0c46409e;
      }
    }
    while( true ) {
      iVar3 = 0xc4640ed;
      uVar6 = func_0x0c064b80();
      uVar5 = (uint)((ulonglong)uVar6 >> 0x20);
      if ((unaff_r5 - iVar3 < 0x7fffffed) &&
         (uVar5 = in_r12 * ((int)(unaff_r5 - iVar3) >> 2) * 2, uVar5 < (uint)uVar6)) {
        uVar5 = (uint)uVar6;
      }
      func_0x0c187e34(unaff_r7 + 4,uVar5);
      iVar3 = *(int *)(unaff_r7 + 0xc);
      if (iVar3 != 0) {
        uVar1 = func_0x0c434888(unaff_r6);
        func_0x0c0781a8(iVar3,unaff_r6,uVar1);
      }
      *(int *)(unaff_r7 + 0xc) = iVar3 + 0xc;
      func_0x0c187908();
      func_0x0c1878e0(unaff_r7 + 4);
      uVar5 = unaff_r4[1];
      unaff_r5 = unaff_r4[2];
      unaff_r6 = unaff_r8 + 0x20c;
      if (uVar5 < unaff_r5) break;
      param_4 = unaff_r4 + 2;
      in_lr = *unaff_r4;
      in_r12 = -0x55555555;
      param_3 = ((int)(uVar5 - in_lr) >> 2) * -0x55555555;
      param_2 = 0x15555555;
      param_1 = param_3 + 1;
      if (param_1 < 0x15555556) goto code_r0x0c464150;
    }
    if (uVar5 != 0) {
      uVar1 = func_0x0c434888(unaff_r6);
      func_0x0c0781a8(uVar5,unaff_r6,uVar1);
    }
    unaff_r4[1] = uVar5 + 0xc;
  } while( true );
}


