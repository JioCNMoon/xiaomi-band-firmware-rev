/* widget_update_v2 @ 0xc415df4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 widget_update_v2(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  
  iVar3 = func_0x0c4c956c();
  if (iVar3 == 0) {
    uVar4 = unaff_r7[1];
    *unaff_r5 = *unaff_r7;
    unaff_r5[1] = uVar4;
  }
  else {
    uVar4 = *(undefined4 *)(unaff_r9 + 4);
    *unaff_r5 = *(undefined4 *)(unaff_r6 + 0x140);
    unaff_r5[1] = uVar4;
  }
  uVar2 = uRam0c415e44;
  uVar1 = uRam0c415e40;
  uVar4 = uRam0c415e3c;
  *unaff_r8 = 7;
  func_0x0c130d74(4,uVar2,uVar1,uVar4);
  return 0;
}

