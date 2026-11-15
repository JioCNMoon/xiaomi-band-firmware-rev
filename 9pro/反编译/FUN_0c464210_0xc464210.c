//  @ 0xc464210  (thumb)

void FUN_0c464210(uint param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int *unaff_r4;
  uint uVar4;
  uint unaff_r5;
  int iVar5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined8 uVar6;
  
  do {
    if (param_1 <= param_2) {
      if ((unaff_r5 - in_r12 < 0x7fffffed) &&
         (param_2 = unaff_r6 * ((int)(unaff_r5 - in_r12) >> 2) * 2, param_2 < param_1)) {
        param_2 = param_1;
      }
      func_0x0c187e34(unaff_r7 + 4,param_2);
      iVar5 = *(int *)(unaff_r7 + 0xc);
      if (iVar5 != 0) {
        uVar1 = func_0x0c434888(unaff_r8);
        func_0x0c0781a8(iVar5,unaff_r8,uVar1);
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
      uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
      if ((unaff_r5 - iVar5 < 0x7fffffed) &&
         (uVar2 = in_r12 * ((int)(unaff_r5 - iVar5) >> 2) * 2, uVar2 < (uint)uVar6)) {
        uVar2 = (uint)uVar6;
      }
      func_0x0c187e34(unaff_r7 + 4,uVar2);
      iVar5 = *(int *)(unaff_r7 + 0xc);
      if (iVar5 != 0) {
        uVar1 = func_0x0c434888(unaff_r6);
        func_0x0c0781a8(iVar5,unaff_r6,uVar1);
      }
      *(int *)(unaff_r7 + 0xc) = iVar5 + 0xc;
      func_0x0c187908();
      func_0x0c1878e0(unaff_r7 + 4);
      uVar2 = unaff_r4[1];
      unaff_r5 = unaff_r4[2];
      unaff_r6 = unaff_r8 + 0x20c;
      if (uVar2 < unaff_r5) {
        if (uVar2 != 0) {
          uVar1 = func_0x0c434888(unaff_r6);
          func_0x0c0781a8(uVar2,unaff_r6,uVar1);
        }
        unaff_r4[1] = uVar2 + 0xc;
      }
      else {
        in_r12 = -0x55555555;
        uVar2 = ((int)(uVar2 - *unaff_r4) >> 2) * -0x55555555 + 1;
        if (0x15555555 < uVar2) goto LAB_0c4640e8;
        uVar4 = unaff_r5 - *unaff_r4;
        uVar3 = 0x15555555;
        if ((uVar4 < 0x7fffffed) && (uVar3 = ((int)uVar4 >> 2) * 0x55555556, uVar3 < uVar2)) {
          uVar3 = uVar2;
        }
        func_0x0c187e34(unaff_r7 + 4,uVar3);
        iVar5 = *(int *)(unaff_r7 + 0xc);
        if (iVar5 != 0) {
          uVar1 = func_0x0c434888(unaff_r6);
          func_0x0c0781a8(iVar5,unaff_r6,uVar1);
        }
        *(int *)(unaff_r7 + 0xc) = iVar5 + 0xc;
        func_0x0c187908();
        func_0x0c1878e0(unaff_r7 + 4);
      }
      uVar2 = unaff_r4[1];
      unaff_r5 = unaff_r4[2];
      unaff_r6 = unaff_r8 + 0x30c;
      if (uVar2 < unaff_r5) {
        if (uVar2 != 0) {
          uVar1 = func_0x0c434888(unaff_r6);
          func_0x0c0781a8(uVar2,unaff_r6,uVar1);
        }
        unaff_r4[1] = uVar2 + 0xc;
        goto LAB_0c46409e;
      }
      in_r12 = -0x55555555;
      uVar2 = ((int)(uVar2 - *unaff_r4) >> 2) * -0x55555555 + 1;
    } while (0x15555555 < uVar2);
    uVar4 = unaff_r5 - *unaff_r4;
    uVar3 = 0x15555555;
    if ((uVar4 < 0x7fffffed) && (uVar3 = ((int)uVar4 >> 2) * 0x55555556, uVar3 < uVar2)) {
      uVar3 = uVar2;
    }
    func_0x0c187e34(unaff_r7 + 4,uVar3);
    iVar5 = *(int *)(unaff_r7 + 0xc);
    if (iVar5 != 0) {
      uVar1 = func_0x0c434888(unaff_r6);
      func_0x0c0781a8(iVar5,unaff_r6,uVar1);
    }
    *(int *)(unaff_r7 + 0xc) = iVar5 + 0xc;
    func_0x0c187908();
    func_0x0c1878e0(unaff_r7 + 4);
LAB_0c46409e:
    uVar2 = unaff_r4[1];
    unaff_r5 = unaff_r4[2];
    unaff_r8 = unaff_r8 + 0x40c;
    if (uVar2 < unaff_r5) {
      if (uVar2 != 0) {
        uVar1 = func_0x0c434888(unaff_r8);
        func_0x0c0781a8(uVar2,unaff_r8,uVar1);
      }
      unaff_r4[1] = uVar2 + 0xc;
      return;
    }
    in_r12 = *unaff_r4;
    param_2 = 0x15555555;
    unaff_r6 = -0x55555555;
    param_1 = ((int)(uVar2 - in_r12) >> 2) * -0x55555555 + 1;
  } while( true );
}


