//  @ 0xc0d2104  (thumb)

undefined4 FUN_0c0d2104(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  char in_NG;
  char in_OV;
  undefined8 uVar3;
  
  while (in_NG == in_OV) {
    *unaff_r10 = *unaff_r10 + param_1;
    while (iVar1 = func_0x0c2ff458(), iVar1 < 1) {
      func_0x0c2ffe20(unaff_r9);
      if (0x200000 < *unaff_r10) {
        func_0x0c2fdba4(unaff_r9);
        do {
          iVar1 = FUN_0c0d1c48(0x2c63af8d,0x2c63af09,*unaff_r4,0x1000);
          if (iVar1 < 10) break;
          func_0x0c064a70(*unaff_r4);
        } while (iVar1 != 10);
        uVar2 = *(uint *)(unaff_r7 + 0x10);
        *(uint *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x14) + (uint)(0xfffffffe < uVar2);
        func_0x0c4349c0(unaff_r7 + 0x40,0);
        func_0x0c084dac();
        iVar1 = func_0x0c06e7a6(0x2c63aef8,0);
        if (iVar1 == 0) {
          func_0x0c068300(unaff_r7 + 0x40,0x2c63af0d,uVar2 + 1,*(undefined4 *)(unaff_r7 + 4));
          func_0x0c2ff490(0x2c63aef8,unaff_r7 + 0x40);
        }
        uVar3 = func_0x0c2fe30c(0x2c63aee6,0x616,0x1a4);
        unaff_r9 = (int)uVar3;
        if (unaff_r9 < 0) goto LAB_0c0d1ece;
        iVar1 = func_0x0c2fe1f4(unaff_r9,(int)((ulonglong)uVar3 >> 0x20),0,0);
        *unaff_r10 = iVar1;
      }
      do {
        if (cRam200ba443 != '\0') goto FUN_0c0d1f68;
        if (cRam200ba0a0 != '\0') {
          cRam200ba0a0 = cRam200ba443;
          while (iVar1 = func_0x0c2ff458(), 0 < iVar1) {
            iVar1 = func_0x0c2ff0fc(unaff_r9,*unaff_r4);
            *(int *)(unaff_r7 + 0xc) = iVar1;
            if (iVar1 < 0) goto FUN_0c0d1f68;
            *unaff_r10 = *unaff_r10 + iVar1;
          }
          func_0x0c2ffe20(unaff_r9);
        }
        iVar1 = func_0x0c2fe34c(unaff_r7 + 0x28,1,0xffffffff);
      } while ((iVar1 < 0) || (-1 < *(int *)(unaff_r7 + 0x30) << 0x1f));
    }
    param_1 = func_0x0c2ff0fc(unaff_r9,*unaff_r4);
    in_OV = '\0';
    *(int *)(unaff_r7 + 0xc) = param_1;
    in_NG = param_1 < 0;
  }
FUN_0c0d1f68:
  func_0x0c2fdba4(unaff_r9);
LAB_0c0d1ece:
  func_0x0c070790(*unaff_r4);
  *unaff_r4 = 0;
  func_0x0c2fdba4();
  if (*unaff_r6 != 0) {
    func_0x0c070790();
    *unaff_r6 = 0;
  }
  *unaff_r8 = 0xffffffff;
  func_0x0c06a09c(0x2c63af22);
  return 1;
}


