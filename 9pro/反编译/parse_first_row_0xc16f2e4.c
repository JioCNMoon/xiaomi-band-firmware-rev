// parse_first_row @ 0xc16f2e4  (thumb)

undefined8 parse_first_row(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint in_r12;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar4;
  undefined8 uVar5;
  uint uStack00000000;
  int iStack00000004;
  int *piStack00000008;
  uint uStack0000000c;
  
  while( true ) {
    if ((bool)in_CY && !(bool)in_ZR) {
      *param_1 = param_2 + 1;
    }
    uStack00000000 = unaff_r4;
    iStack00000004 = unaff_r9;
    piStack00000008 = param_1;
    uStack0000000c = in_r12;
    uVar5 = version_click_cb();
    param_2 = (int)((ulonglong)uVar5 >> 0x20);
    uVar2 = *unaff_r7;
    uVar3 = unaff_r7[1];
    bVar4 = 0xfffffffe < unaff_r4;
    unaff_r4 = unaff_r4 + 1;
    unaff_r9 = unaff_r9 + (uint)bVar4;
    if ((int)uVar5 < 0) break;
    if (unaff_r8 <= (int)unaff_r4) goto LAB_0c16f312;
    puVar1 = unaff_r5 + 2;
    param_1 = (int *)*puVar1;
    *unaff_r7 = uVar2;
    unaff_r7[1] = uVar3;
    in_r12 = unaff_r5[3];
    in_CY = 0xfffffff3 < in_r12;
    in_ZR = in_r12 == 0xfffffff4;
    unaff_r5 = puVar1;
    if (0xfffffff4 < in_r12) {
      param_2 = *param_1;
    }
  }
  FUN_0c14c0d0();
  uVar2 = 0;
  uVar3 = 6;
LAB_0c16f312:
  return CONCAT44(uVar3,uVar2);
}


