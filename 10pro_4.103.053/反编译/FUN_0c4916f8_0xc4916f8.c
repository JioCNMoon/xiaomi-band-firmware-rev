// FUN_0c4916f8 @ 0xc4916f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c7c6702) */
/* WARNING: Removing unreachable block (ram,0x0c7c66aa) */
/* WARNING: Removing unreachable block (ram,0x0c7c678a) */
/* WARNING: Removing unreachable block (ram,0x0c7c66c8) */
/* WARNING: Removing unreachable block (ram,0x0c7c672e) */
/* WARNING: Removing unreachable block (ram,0x0c7c66d0) */

void FUN_0c4916f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,uint param_5
                 ,undefined4 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int extraout_r1;
  code *pcVar5;
  uint unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r11;
  int in_r12;
  uint in_lr;
  undefined1 in_NG;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined1 in_OV;
  undefined4 in_cr2;
  undefined4 in_cr5;
  undefined4 in_cr15;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(param_2,param_1);
  pcVar5 = *(code **)(**(int **)(param_1 + 0xb4) + 0x14);
  iVar1 = (*pcVar5)();
  if (iVar1 == 0) {
    return;
  }
  if ((bool)in_NG) {
    in_lr = 0xc435014;
    uVar6 = func_0x0cd627f8();
  }
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  if ((bool)in_OV) {
    return;
  }
  if (unaff_r5 != 0) {
    if (!(bool)in_CY) {
      coprocessor_function(1,0xf,0,in_cr15,in_cr15,in_cr5);
    }
    if ((bool)in_NG) {
      iVar1 = iVar1 + in_r12 * -0x2000;
      *(BADSPACEBASE **)(in_r12 + 0x3a) = register0x00000054;
    }
    func_0x0b364cdc((int)uVar6,iVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_NG != in_OV) {
    unaff_r8 = unaff_r8 + 4;
    coprocessor_loadlong(0,in_cr2,unaff_r8);
  }
  if ((bool)in_ZR || in_NG != in_OV) {
    unaff_r4 = (uint)*(ushort *)(unaff_r11 + 0x22);
  }
  if ((bool)in_CY) {
    in_lr = 0xc435086;
    func_0x0c44f0f6();
    iVar1 = extraout_r1;
  }
  if ((bool)in_OV) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c7c6722. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)in_OV) {
    (*(code *)*param_4)();
    return;
  }
  *unaff_r6 = pcVar5;
  param_5 = (int)unaff_r6 - (in_lr >> 0x17) >> 5;
  param_6 = param_3;
  FUN_0c88eedc(unaff_r4,iVar1,0x2cc9e188);
  func_0x0c597210(unaff_r4,0);
  FUN_0c7ae58c();
  iVar1 = func_0x0c597210(unaff_r4,0);
  if (iVar1 != 0) {
    FUN_0c7ae58c();
    iVar2 = func_0x0c597210(unaff_r4,1);
    if (iVar2 != 0) {
      param_5 = 0x1d;
      func_0x0c596ac8(iVar2,iVar1,0x13,0);
    }
  }
  if (unaff_r9 == 0) {
    unaff_r9 = 0x2ccef414;
  }
  iVar1 = func_0x0c597170();
  func_0x0c597290(iVar1,2,0,0x191);
  uVar3 = FUN_0c909348(0x20119ec0);
  func_0x0c595d58(iVar1,uVar3,0);
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  func_0x0c5966a0(iVar1,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c596868(iVar1,0x99,0);
  if (iVar1 == 0) {
    param_5 = 0x2cde60c0;
    FUN_0ca4ef40(3,0,0x2cc9c60c,0x2cca1904);
  }
  else {
    func_0x0c596288(iVar1,0x10e,0);
    func_0x0c595b38(iVar1,2,0);
    func_0x0c596ca0(iVar1,3);
  }
  if ((unaff_r8 * 0x26e978d5 >> 3 | unaff_r8 * -0x60000000) < 0x418938) {
    uVar3 = FUN_0ca41974(0x2cc9dfc0);
    param_5 = unaff_r9;
    func_0x0c5973b8(iVar1,0x2cc9e1e0,uVar3,
                    (uint)((int)((ulonglong)unaff_r8 * 0x10624dd3 >> 0x20) << 10) >> 0x10);
    return;
  }
  uVar3 = 0x2cc9dfe0;
  if (0x28f5c28 < (unaff_r8 * -0x3d70a3d7 >> 2 | unaff_r8 * 0x40000000)) {
    uVar3 = 0x2cc9e17c;
  }
  uVar4 = FUN_0ca41974(0x2cc9dfc0);
  param_7 = unaff_r9;
  _param_5 = FUN_0ca9d35c((float)unaff_r8 / 1000.0);
  func_0x0c5973b8(iVar1,uVar3,uVar4);
  return;
}


