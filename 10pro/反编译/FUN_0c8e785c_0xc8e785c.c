// FUN_0c8e785c @ 0xc8e785c  (thumb)

void FUN_0c8e785c(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int unaff_r4;
  uint uVar5;
  undefined1 unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  
  *(undefined1 *)(unaff_r6 + 0x24) = unaff_r5;
  func_0x0ca00c68();
  func_0x0ca00540();
  if (unaff_r4 != 0) {
    func_0x0ca011d0();
  }
  func_0x0ca00190();
  uVar2 = unaff_r8[1];
  if (uVar2 != 0) {
    uVar5 = uVar2 - 1;
    uVar1 = 0xc714a0c3;
    if ((uVar2 & uVar5) == 0) {
      uVar1 = uVar5 & 0xc714a0c3;
      iVar3 = uVar1 << 2;
    }
    else if (uVar2 < 0xc714a0c4) {
      uVar1 = 0xc714a0c3 - uVar2 * (0xc714a0c3 / uVar2);
      iVar3 = uVar1 * 4;
    }
    else {
      iVar3 = 0x1c52830c;
    }
    if ((*(int **)(*unaff_r8 + iVar3) != (int *)0x0) &&
       (piVar4 = (int *)**(int **)(*unaff_r8 + iVar3), piVar4 != (int *)0x0)) {
      if ((uVar2 & uVar5) == 0) {
        do {
          if (piVar4[1] == 0xc714a0c3) {
            if (piVar4[2] == 1 && piVar4[3] == 0) goto LAB_0c8e7a22;
          }
          else if (uVar1 != (uVar5 & piVar4[1])) {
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
            if (uVar2 <= uVar5) {
              uVar5 = uVar5 - uVar2 * (uVar5 / uVar2);
            }
            if (uVar1 != uVar5) {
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


