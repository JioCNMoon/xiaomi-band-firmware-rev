// FUN_0c53f002 @ 0xc53f002  (thumb)

undefined4 FUN_0c53f002(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  int *unaff_r7;
  undefined1 unaff_r8;
  uint uVar4;
  
  uVar4 = param_1 + 0x10U & 0xfffffff0;
  uVar2 = FUN_0c9c1e5c(uVar4);
  *(uint *)(unaff_r6 + 8) = uVar4 | 1;
  *(int *)(unaff_r6 + 0xc) = unaff_r4;
  *(undefined4 *)(unaff_r6 + 0x10) = uVar2;
  iVar3 = func_0x0c595c58(uVar2);
  *(undefined1 *)(iVar3 + unaff_r4) = 0;
  *(undefined1 *)(unaff_r6 + 0x14) = unaff_r8;
  *unaff_r7 = unaff_r6;
  FUN_0c53e174();
  piVar1 = (int *)*unaff_r7;
  *unaff_r7 = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 1) << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r7[3],unaff_r7[1] & 0xfffffffe);
  }
  return 1;
}


