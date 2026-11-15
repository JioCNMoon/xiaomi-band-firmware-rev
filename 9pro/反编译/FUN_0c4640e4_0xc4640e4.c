//  @ 0xc4640e4  (thumb)

void FUN_0c4640e4(uint param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int *unaff_r4;
  uint unaff_r5;
  int iVar4;
  uint uVar5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int in_r12;
  int in_lr;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(param_2,param_1);
  if (param_1 <= param_2) goto LAB_0c4640ec;
LAB_0c4640e8:
  do {
    in_lr = 0xc4640ed;
    uVar6 = func_0x0c064b80();
LAB_0c4640ec:
    uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
    if ((unaff_r5 - in_lr < 0x7fffffed) &&
       (uVar2 = in_r12 * ((int)(unaff_r5 - in_lr) >> 2) * 2, uVar2 < (uint)uVar6)) {
      uVar2 = (uint)uVar6;
    }
    func_0x0c187e34(unaff_r7 + 4,uVar2);
    iVar4 = *(int *)(unaff_r7 + 0xc);
    if (iVar4 != 0) {
      uVar1 = func_0x0c434888(unaff_r6);
      func_0x0c0781a8(iVar4,unaff_r6,uVar1);
    }
    *(int *)(unaff_r7 + 0xc) = iVar4 + 0xc;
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
      uVar5 = unaff_r5 - *unaff_r4;
      uVar3 = 0x15555555;
      if ((uVar5 < 0x7fffffed) && (uVar3 = ((int)uVar5 >> 2) * 0x55555556, uVar3 < uVar2)) {
        uVar3 = uVar2;
      }
      func_0x0c187e34(unaff_r7 + 4,uVar3);
      iVar4 = *(int *)(unaff_r7 + 0xc);
      if (iVar4 != 0) {
        uVar1 = func_0x0c434888(unaff_r6);
        func_0x0c0781a8(iVar4,unaff_r6,uVar1);
      }
      *(int *)(unaff_r7 + 0xc) = iVar4 + 0xc;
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
    }
    else {
      in_r12 = -0x55555555;
      uVar2 = ((int)(uVar2 - *unaff_r4) >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar2) goto LAB_0c4640e8;
      uVar5 = unaff_r5 - *unaff_r4;
      uVar3 = 0x15555555;
      if ((uVar5 < 0x7fffffed) && (uVar3 = ((int)uVar5 >> 2) * 0x55555556, uVar3 < uVar2)) {
        uVar3 = uVar2;
      }
      func_0x0c187e34(unaff_r7 + 4,uVar3);
      iVar4 = *(int *)(unaff_r7 + 0xc);
      if (iVar4 != 0) {
        uVar1 = func_0x0c434888(unaff_r6);
        func_0x0c0781a8(iVar4,unaff_r6,uVar1);
      }
      *(int *)(unaff_r7 + 0xc) = iVar4 + 0xc;
      func_0x0c187908();
      func_0x0c1878e0(unaff_r7 + 4);
    }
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
    unaff_r6 = -0x55555555;
    uVar2 = ((int)(uVar2 - in_r12) >> 2) * -0x55555555 + 1;
    if (uVar2 < 0x15555556) {
      uVar3 = 0x15555555;
      if ((unaff_r5 - in_r12 < 0x7fffffed) &&
         (uVar3 = ((int)(unaff_r5 - in_r12) >> 2) * 0x55555556, uVar3 < uVar2)) {
        uVar3 = uVar2;
      }
      func_0x0c187e34(unaff_r7 + 4,uVar3);
      iVar4 = *(int *)(unaff_r7 + 0xc);
      if (iVar4 != 0) {
        uVar1 = func_0x0c434888(unaff_r8);
        func_0x0c0781a8(iVar4,unaff_r8,uVar1);
      }
      *(int *)(unaff_r7 + 0xc) = iVar4 + 0xc;
      func_0x0c187908();
      func_0x0c1878e0(unaff_r7 + 4);
      return;
    }
  } while( true );
}


