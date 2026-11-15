//  @ 0xc0d1e62  (thumb)

undefined4 FUN_0c0d1e62(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  char in_NG;
  char in_OV;
  undefined8 uVar4;
  
  if (((in_NG != in_OV) && (iVar1 = func_0x0c2fe248(0x2c63af8d,0x1ff), iVar1 < 0)) ||
     ((iVar1 = func_0x0c06e7a6(0x2c63aea9,0), iVar1 < 0 &&
      (iVar1 = func_0x0c2fe248(0x2c63aea9,0x1ff), iVar1 < 0)))) goto LAB_0c0d1ece;
  if (unaff_r10 == 2) {
    iVar1 = func_0x0c434c78(*(undefined4 *)(unaff_r9 + 4),0x2c63aeb9);
    if (iVar1 == 0) {
      func_0x0c461838();
      iVar1 = *unaff_r6;
      *unaff_r8 = 0xffffffff;
      if (iVar1 != 0) {
        func_0x0c070790();
        *unaff_r6 = 0;
      }
      goto LAB_0c0d1ece;
    }
    iVar1 = func_0x0c434c78(*(undefined4 *)(unaff_r9 + 4),0x2c63aeca);
    if (iVar1 == 0) {
      func_0x0c461838();
    }
  }
  iVar1 = func_0x0c071170(0x1000);
  *unaff_r4 = iVar1;
  if (iVar1 == 0) goto LAB_0c0d1ece;
  uVar4 = func_0x0c2fe30c(0x2c63aee6,0x616,0x1a4);
  iVar1 = (int)uVar4;
  if (-1 < iVar1) {
    iRam200ba27c = func_0x0c2fe1f4(iVar1,(int)((ulonglong)uVar4 >> 0x20),0,0);
    *(undefined4 *)(unaff_r7 + 0x28) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x2c) = 1;
    if ((*(int *)(unaff_r7 + 0xc) == 0) || (*unaff_r6 == 0)) {
LAB_0c0d1f92:
      while (cRam200ba443 == '\0') {
        if (cRam200ba0a0 != '\0') {
          cRam200ba0a0 = cRam200ba443;
          while (iVar2 = func_0x0c2ff458(), 0 < iVar2) {
            iVar2 = func_0x0c2ff0fc(iVar1,*unaff_r4);
            *(int *)(unaff_r7 + 0xc) = iVar2;
            if (iVar2 < 0) goto LAB_0c0d1f68;
            iRam200ba27c = iRam200ba27c + iVar2;
          }
          func_0x0c2ffe20(iVar1);
        }
        iVar2 = func_0x0c2fe34c(unaff_r7 + 0x28,1,0xffffffff);
        if ((-1 < iVar2) && (*(int *)(unaff_r7 + 0x30) << 0x1f < 0)) {
          while (iVar2 = func_0x0c2ff458(), 0 < iVar2) {
            iVar2 = func_0x0c2ff0fc(iVar1,*unaff_r4);
            *(int *)(unaff_r7 + 0xc) = iVar2;
            if (iVar2 < 0) goto LAB_0c0d1f68;
            iRam200ba27c = iRam200ba27c + iVar2;
          }
          func_0x0c2ffe20(iVar1);
          if (0x200000 < iRam200ba27c) {
            func_0x0c2fdba4(iVar1);
            do {
              iVar1 = FUN_0c0d1c48(0x2c63af8d,0x2c63af09,*unaff_r4,0x1000);
              if (iVar1 < 10) break;
              func_0x0c064a70(*unaff_r4);
            } while (iVar1 != 10);
            uVar3 = *(uint *)(unaff_r7 + 0x10);
            *(uint *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x14) + (uint)(0xfffffffe < uVar3);
            func_0x0c4349c0(unaff_r7 + 0x40,0);
            func_0x0c084dac(0x2c63aedb);
            iVar1 = func_0x0c06e7a6(0x2c63aef8,0);
            if (iVar1 == 0) {
              func_0x0c068300(unaff_r7 + 0x40,0x2c63af0d,uVar3 + 1,*(undefined4 *)(unaff_r7 + 4));
              func_0x0c2ff490(0x2c63aef8,unaff_r7 + 0x40);
            }
            uVar4 = func_0x0c2fe30c(0x2c63aee6,0x616,0x1a4);
            iVar1 = (int)uVar4;
            if (iVar1 < 0) goto LAB_0c0d1f6e;
            iRam200ba27c = func_0x0c2fe1f4(iVar1,(int)((ulonglong)uVar4 >> 0x20),0,0);
          }
        }
      }
    }
    else {
      iVar2 = func_0x0c2ff0fc(iVar1);
      *(int *)(unaff_r7 + 0xc) = iVar2;
      func_0x0c2ffe20(iVar1);
      if (-1 < iVar2) {
        iRam200ba27c = iRam200ba27c + iVar2;
        func_0x0c070790(*unaff_r6);
        *unaff_r6 = 0;
        goto LAB_0c0d1f92;
      }
    }
LAB_0c0d1f68:
    func_0x0c2fdba4(iVar1);
  }
LAB_0c0d1f6e:
  func_0x0c070790(*unaff_r4);
  *unaff_r4 = 0;
LAB_0c0d1ece:
  func_0x0c2fdba4();
  if (*unaff_r6 != 0) {
    func_0x0c070790();
    *unaff_r6 = 0;
  }
  *unaff_r8 = 0xffffffff;
  func_0x0c06a09c(0x2c63af22);
  return 1;
}


