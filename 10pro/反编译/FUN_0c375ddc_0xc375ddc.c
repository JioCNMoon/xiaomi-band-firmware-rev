// FUN_0c375ddc @ 0xc375ddc  (thumb)

undefined4 FUN_0c375ddc(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  undefined1 unaff_r9;
  
  if (unaff_r5 + 0x3c != 0) {
    *unaff_r7 = in_r3;
    uVar1 = FUN_0c3707b0();
    *(undefined2 *)(unaff_r7 + 1) = uVar1;
    iVar2 = FUN_0c370370();
    *unaff_r7 = unaff_r5 + 0x3c;
    uVar1 = FUN_0c3707b0();
    *(undefined2 *)(unaff_r7 + 1) = uVar1;
    iVar3 = FUN_0c370370();
    if (iVar2 != iVar3) {
      FUN_0c130d20(6,0x2cb72b54,0x2cb725ac,*(undefined4 *)(unaff_r4 + 0x4c));
      *(undefined1 *)(unaff_r4 + 0x53) = unaff_r9;
      FUN_0c37545c();
      *(undefined1 *)(unaff_r4 + 0x50) = unaff_r9;
      *(undefined1 *)(unaff_r4 + 0x53) = unaff_r9;
      return 1;
    }
  }
  return 1;
}


