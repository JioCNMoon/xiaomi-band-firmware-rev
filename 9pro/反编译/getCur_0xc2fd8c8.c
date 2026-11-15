// getCur @ 0xc2fd8c8  (thumb)

int getCur(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r9;
  
  do {
    *(undefined4 *)(unaff_r5 + 0x160) = param_3;
    *(undefined1 *)(unaff_r5 + 0x23) = param_4;
    piVar1 = *(int **)(unaff_r6 + 0x164);
    iVar3 = unaff_r5 + 0x160;
    *(int **)(unaff_r5 + 0x164) = piVar1;
    if (*(int *)(unaff_r6 + 0x160) == 0) {
      *(int *)(unaff_r6 + 0x160) = iVar3;
    }
    else {
      *piVar1 = iVar3;
    }
    *(int *)(unaff_r6 + 0x164) = iVar3;
    FUN_0c2fa58c(unaff_r6 + 0xf4,2,1);
    if (*(short *)(unaff_r6 + 0xd8) < 1) {
      func_0x0c03caf8(unaff_r6 + 0xd8);
    }
    if (unaff_r9 == 0) {
      unaff_r6 = unaff_r5 + 0xd8;
      do {
        FUN_0c2fd564(unaff_r6,0,0xffffffff);
        iVar3 = *(int *)(unaff_r5 + 0x15c);
      } while (iVar3 == -0x10);
      if (-1 < iVar3) goto LAB_0c2fd92c;
LAB_0c2fd938:
      FUN_0c2fa16c(unaff_r5 + 0x40);
      *(undefined4 *)(unaff_r5 + 0x50) = 0;
      FUN_0c2f6cba();
      uVar2 = 1;
      goto LAB_0c2fd96a;
    }
LAB_0c2fd92c:
    iVar3 = FUN_0c2fce0e();
    if (iVar3 < 0) goto LAB_0c2fd938;
    if (*(int *)(unaff_r5 + 0x38) != 0) {
      func_0x0c03caf8(unaff_r5 + 0xe4);
      if (unaff_r9 == 0) {
        uVar2 = 5;
LAB_0c2fd96a:
        *(undefined1 *)(unaff_r5 + 0x23) = uVar2;
      }
      else {
        iVar3 = -0x73;
        *(undefined1 *)(unaff_r5 + 0x23) = 4;
      }
      FUN_0c2f76e4();
      return iVar3;
    }
    func_0x0c064b8a(0x2c6f08ca,0xa5);
    param_3 = 0;
    *(undefined4 *)(unaff_r5 + 0x15c) = 0xfffffff0;
    param_4 = 3;
  } while( true );
}


