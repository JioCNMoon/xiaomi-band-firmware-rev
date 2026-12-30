// FUN_0c70f2a0 @ 0xc70f2a0  (thumb)

undefined4 FUN_0c70f2a0(undefined4 param_1,undefined1 param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r5;
  code *unaff_r6;
  uint uVar2;
  undefined1 uStack0000000c;
  undefined1 uStack0000000d;
  
  if (param_3 < 0) {
    iVar1 = 9;
    uVar2 = 10;
    param_4 = 1;
    uStack0000000d = 0x81;
  }
  else {
    iVar1 = 8;
    uVar2 = 9;
  }
  uStack0000000c = param_2;
  (&stack0x00000004)[iVar1] = param_4;
  if (unaff_r6 == (code *)0x0) {
LAB_0c70f2d8:
    *(uint *)(unaff_r4 + 0xc) = unaff_r5 + uVar2;
    return 1;
  }
  if ((CARRY4(unaff_r5,uVar2)) || (*(uint *)(unaff_r4 + 8) < unaff_r5 + uVar2)) {
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      iVar1 = 0x2cc20790;
    }
  }
  else {
    iVar1 = (*unaff_r6)();
    if (iVar1 != 0) {
      unaff_r5 = *(uint *)(unaff_r4 + 0xc);
      goto LAB_0c70f2d8;
    }
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      iVar1 = 0x2cc205e4;
    }
  }
  *(int *)(unaff_r4 + 0x10) = iVar1;
  return 0;
}


