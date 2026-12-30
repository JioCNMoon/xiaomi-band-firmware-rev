// FUN_0c8e7850 @ 0xc8e7850  (thumb)

void FUN_0c8e7850(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  
  iVar1 = func_0x0ca010e0();
  if (iVar1 != 2) {
    *(undefined1 *)(unaff_r6 + 0x24) = 1;
    func_0x0ca00c68();
    func_0x0ca00540();
    if (param_1 != 0) {
      func_0x0ca011d0(param_1);
    }
    func_0x0ca00190();
  }
  uVar3 = unaff_r8[1];
  if (uVar3 != 0) {
    uVar5 = uVar3 - 1;
    uVar2 = 0xc714a0c3;
    if ((uVar3 & uVar5) == 0) {
      uVar2 = uVar5 & 0xc714a0c3;
      iVar1 = uVar2 << 2;
    }
    else if (uVar3 < 0xc714a0c4) {
      uVar2 = 0xc714a0c3 - uVar3 * (0xc714a0c3 / uVar3);
      iVar1 = uVar2 * 4;
    }
    else {
      iVar1 = 0x1c52830c;
    }
    if ((*(int **)(*unaff_r8 + iVar1) != (int *)0x0) &&
       (piVar4 = (int *)**(int **)(*unaff_r8 + iVar1), piVar4 != (int *)0x0)) {
      if ((uVar3 & uVar5) == 0) {
        do {
          if (piVar4[1] == 0xc714a0c3) {
            if (piVar4[2] == 1 && piVar4[3] == 0) goto LAB_0c8e7a22;
          }
          else if (uVar2 != (uVar5 & piVar4[1])) {
            return;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        do {
          uVar5 = piVar4[1];
          if (uVar5 == 0xc714a0c3) {
            if (piVar4[2] == 1 && piVar4[3] == 0) {
LAB_0c8e7a22:
              *unaff_r7 = 1;
              unaff_r7[1] = 0;
              unaff_r7[2] = unaff_r7 + 4;
              unaff_r7[3] = 0;
              (*(code *)piVar4[6])(*(undefined4 *)(unaff_r6 + 4));
              return;
            }
          }
          else {
            if (uVar3 <= uVar5) {
              uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
            }
            if (uVar2 != uVar5) {
              return;
            }
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
    }
  }
  return;
}


