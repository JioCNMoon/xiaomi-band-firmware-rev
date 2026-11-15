//  @ 0xc362208  (thumb)

/* WARNING: Instruction at (ram,0x0c3622fc) overlaps instruction at (ram,0x0c3622fa)
    */
/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c362208(undefined4 *param_1,int param_2,undefined1 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  char *unaff_r5;
  int iVar3;
  undefined1 *unaff_r6;
  int iVar4;
  undefined1 *unaff_r7;
  undefined1 unaff_r9;
  char in_OV;
  bool bVar5;
  
  if (in_OV != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (SBORROW4((int)unaff_r4,0x70)) {
LAB_0c3621b8:
    uVar1 = func_0x0c0675e6();
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    func_0x0c0675c0(unaff_r4);
    *(undefined1 *)((int)unaff_r4 + *(int *)(unaff_r7 + 4)) = unaff_r9;
    if (*unaff_r5 != '/') {
      func_0x0c0665b6(unaff_r4,0x2c65f041);
    }
    iVar4 = func_0x0c066608();
    if (iVar4 == 0) {
      func_0x0c0669b4(unaff_r4);
    }
    else {
      func_0x0c0665b6(unaff_r4);
    }
    param_3 = 1;
    goto LAB_0c36209e;
  }
  unaff_r6 = (undefined1 *)(uint)*(ushort *)(param_4 + 0x36);
  unaff_r7 = &stack0x00000234;
  puVar2 = param_1;
  if (SBORROW4((int)unaff_r4,0x70)) {
    if (!SBORROW4((int)unaff_r4,0x70)) {
      return param_1;
    }
    if (!SBORROW4((int)unaff_r4,0x70)) {
      func_0x0c070790();
      if (unaff_r4 == (undefined4 *)0x0) {
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70d6d4,0x2e);
        func_0x0c064b8a(0x2c70d76c,0x2e,0);
        func_0x0c070790();
        param_3 = 2;
      }
      else {
        func_0x0c070790();
        param_3 = 3;
      }
      goto LAB_0c36209e;
    }
    bVar5 = unaff_r4 == (undefined4 *)0x70;
    if (SBORROW4((int)unaff_r4,0x70)) {
      if (SBORROW4((int)unaff_r4,0x70)) {
        *param_1 = 0x2c6ef9b0;
        func_0x0c364320(param_1 + 2);
        func_0x0c094f0c(param_1 + 0x32);
        func_0x0c094f0c(param_1 + 0x4b);
        func_0x0c094f0c(param_1 + 100);
        iVar4 = param_1[0x61];
        if (iVar4 != 0) {
          iVar3 = param_1[0x62];
          while (iVar4 != iVar3) {
            iVar3 = iVar3 + -0x10;
            func_0x0c0761d8(iVar3);
          }
          param_1[0x62] = iVar4;
          func_0x0c4908d4(param_1[0x61],param_1[99] - param_1[0x61]);
        }
        iVar4 = param_1[0x48];
        if (iVar4 != 0) {
          iVar3 = param_1[0x49];
          while (iVar4 != iVar3) {
            iVar3 = iVar3 + -0x20;
            func_0x0c4697da(iVar3);
          }
          param_1[0x49] = iVar4;
          func_0x0c4908d4(param_1[0x48],param_1[0x4a] - param_1[0x48]);
        }
        iVar4 = param_1[0x2f];
        unaff_r4 = param_1;
        if (iVar4 == 0) goto LAB_0c3622c8;
        iVar3 = param_1[0x30];
        while (iVar4 != iVar3) {
          iVar3 = iVar3 + -0x18;
          func_0x0c4697f6(iVar3);
        }
        puVar2 = (undefined4 *)param_1[0x2f];
        param_2 = param_1[0x31];
        param_1[0x30] = iVar4;
        goto LAB_0c3622c2;
      }
      iVar4 = func_0x0c06683a(param_1,0x2c65001f);
      if (iVar4 == 0) {
        iVar4 = func_0x0c06683a();
        if (iVar4 != 0) {
          iVar4 = func_0x0c434888();
          unaff_r4 = (undefined4 *)func_0x0c071170(iVar4 + 1);
          func_0x0c0669b4();
          param_3 = 6;
          goto LAB_0c36209e;
        }
        unaff_r4 = (undefined4 *)func_0x0c071170(0x100);
        func_0x0c434888();
        unaff_r9 = 0;
        goto LAB_0c3621b8;
      }
      iVar4 = func_0x0c434888();
      unaff_r4 = (undefined4 *)func_0x0c071170(iVar4 + 1);
      func_0x0c0669b4();
      iVar4 = func_0x0c06683a();
      bVar5 = iVar4 == 0;
      if (!bVar5) {
        param_3 = 4;
      }
    }
    if (bVar5) {
      param_3 = 5;
    }
LAB_0c36209e:
    *unaff_r6 = param_3;
    return unaff_r4;
  }
LAB_0c3622c2:
  func_0x0c4908d4(puVar2,param_2 - (int)puVar2);
LAB_0c3622c8:
  func_0x0c187518(unaff_r4 + 0x17);
  func_0x0c03cd1c(unaff_r4 + 0x11);
  func_0x0c0761d8(unaff_r4 + 0xe);
  func_0x0c46978e(unaff_r4 + 0xc);
  func_0x0c0761d8(unaff_r4 + 6);
  func_0x0c1812d2(unaff_r4 + 3);
  func_0x0c37148c(unaff_r4);
  return unaff_r4;
}


