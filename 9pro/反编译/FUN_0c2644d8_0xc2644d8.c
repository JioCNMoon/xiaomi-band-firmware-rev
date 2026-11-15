// FUN_0c2644d8 @ 0xc2644d8  (thumb)

void FUN_0c2644d8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_r3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 uVar4;
  int *unaff_r10;
  
  uVar4 = unaff_r8[7];
  FUN_0c261ac4(uVar4,*in_r3);
  uVar2 = *(undefined4 *)(unaff_r6 + 0xc);
  if (unaff_r10 == unaff_r5) {
    uVar1 = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    FUN_0c263e88(uVar1,uVar4,uVar2,1);
    iVar3 = *(int *)(unaff_r7 + 4);
    if (*(int *)(unaff_r4 + 0x60) != 0) {
      func_0x0c3be240();
      iVar3 = *(int *)(unaff_r7 + 4);
    }
    if ((*unaff_r5 == 0x2c68da78) || (iVar3 == 0x20)) {
      FUN_0c261866();
    }
  }
  else {
    FUN_0c263e88(*unaff_r8,uVar4,uVar2,1);
    if (*(int *)(unaff_r4 + 0x60) != 0) {
      func_0x0c3be240();
    }
  }
  return;
}


