// FUN_0c59c364 @ 0xc59c364  (thumb)

void FUN_0c59c364(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int iVar5;
  undefined1 *in_r12;
  
  *in_r12 = param_3;
  iVar1 = FUN_0c124528();
  if (iVar1 == 0) {
LAB_0c59c408:
    if (unaff_r4 < 0) {
      unaff_r4 = -1;
      iVar5 = 0;
      goto LAB_0c59c3aa;
    }
  }
  else {
    pcVar2 = (char *)FUN_0c124590();
    if (pcVar2 == (char *)0x0) {
      FUN_0c124564(iVar1);
      goto LAB_0c59c408;
    }
    iVar5 = 0;
    do {
      if (*pcVar2 == '\b') {
        iVar5 = iVar5 + 1;
      }
      pcVar2 = (char *)FUN_0c124590(iVar1);
    } while (pcVar2 != (char *)0x0);
    FUN_0c124564(iVar1);
    if (unaff_r4 < iVar5) {
      if (unaff_r4 < 0) {
        unaff_r4 = iVar5 + -1;
      }
      else {
        iVar5 = unaff_r4 + 1;
      }
      goto LAB_0c59c3aa;
    }
  }
  iVar5 = 1;
  unaff_r4 = 0;
LAB_0c59c3aa:
  uVar3 = func_0x0c4c86e0();
  uVar4 = func_0x0c4c86e0();
  func_0x0c4c8d60(uVar3,0x2cbe49cc,iVar5);
  FUN_0c12a8bc(0x2011f06c,0x80,0x2cbe49e0,unaff_r4);
  FUN_0c130d20(6,0x2cbe4a0c,0x2cbe3f14,0x2cd3d4cc);
  FUN_0c990c88(uVar4,0x2011f06c);
  return;
}


