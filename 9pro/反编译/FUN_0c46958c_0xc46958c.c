//  @ 0xc46958c  (thumb)

void FUN_0c46958c(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *piVar3;
  int unaff_r7;
  int unaff_r8;
  
  piVar3 = (int *)(unaff_r6 + -4);
  do {
    *(int *)(unaff_r7 + 4) = unaff_r5 << 2;
    piVar3 = piVar3 + 1;
    if ((*piVar3 == 0) || (*(int *)(*(int *)(*piVar3 + 0xc) + 0x10) == 0)) {
      func_0x0c35e5e0(3,0x2c7991e4,0x2c7991a5,0x114);
    }
    else {
      uVar1 = func_0x0c4916d8(0x20);
      iVar2 = *piVar3;
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
      FUN_0c4693c8(uVar1,iVar2);
      *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + unaff_r5 * 4) = *(undefined4 *)(unaff_r7 + 4);
    }
    unaff_r5 = unaff_r5 + 1;
  } while (unaff_r8 != unaff_r5);
  *(int *)(unaff_r4 + 0xc) = unaff_r8;
  *(undefined1 *)(unaff_r4 + 4) = 7;
  return;
}


