// FUN_0c484ba0 @ 0xc484ba0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c7c6702) */
/* WARNING: Removing unreachable block (ram,0x0c7c66aa) */
/* WARNING: Removing unreachable block (ram,0x0c7c678a) */
/* WARNING: Removing unreachable block (ram,0x0c7c66c8) */
/* WARNING: Removing unreachable block (ram,0x0c7c672e) */
/* WARNING: Removing unreachable block (ram,0x0c7c66d0) */

void FUN_0c484ba0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 uint param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  uint unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r11;
  int in_r12;
  uint in_lr;
  undefined4 in_pc;
  undefined1 in_NG;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined1 in_OV;
  undefined4 in_cr2;
  undefined4 in_cr5;
  undefined4 in_cr15;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  if ((bool)in_NG) {
    in_lr = 0xc435014;
    uVar5 = func_0x0cd627f8();
  }
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  if ((bool)in_OV) {
    return;
  }
  if (unaff_r5 != 0) {
    if (!(bool)in_CY) {
      coprocessor_function(1,0xf,0,in_cr15,in_cr15,in_cr5);
    }
    if ((bool)in_NG) {
      iVar4 = iVar4 + in_r12 * -0x2000;
      *(BADSPACEBASE **)(in_r12 + 0x3a) = register0x00000054;
    }
    func_0x0b364cdc((int)uVar5,iVar4);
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
    iVar4 = extraout_r1;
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
  *unaff_r6 = in_pc;
  param_5 = (int)unaff_r6 - (in_lr >> 0x17) >> 5;
  param_6 = param_3;
  FUN_0c88eedc(unaff_r4,iVar4,0x2cc9e188);
  func_0x0c597210(unaff_r4,0);
  FUN_0c7ae58c();
  iVar4 = func_0x0c597210(unaff_r4,0);
  if (iVar4 != 0) {
    FUN_0c7ae58c();
    iVar1 = func_0x0c597210(unaff_r4,1);
    if (iVar1 != 0) {
      param_5 = 0x1d;
      func_0x0c596ac8(iVar1,iVar4,0x13,0);
    }
  }
  if (unaff_r9 == 0) {
    unaff_r9 = 0x2ccef414;
  }
  iVar4 = func_0x0c597170();
  func_0x0c597290(iVar4,2,0,0x191);
  uVar2 = FUN_0c909348(0x20119ec0);
  func_0x0c595d58(iVar4,uVar2,0);
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  func_0x0c5966a0(iVar4,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c596868(iVar4,0x99,0);
  if (iVar4 == 0) {
    param_5 = 0x2cde60c0;
    FUN_0ca4ef40(3,0,0x2cc9c60c,0x2cca1904);
  }
  else {
    func_0x0c596288(iVar4,0x10e,0);
    func_0x0c595b38(iVar4,2,0);
    func_0x0c596ca0(iVar4,3);
  }
  if ((unaff_r8 * 0x26e978d5 >> 3 | unaff_r8 * -0x60000000) < 0x418938) {
    uVar2 = FUN_0ca41974(0x2cc9dfc0);
    param_5 = unaff_r9;
    func_0x0c5973b8(iVar4,0x2cc9e1e0,uVar2,
                    (uint)((int)((ulonglong)unaff_r8 * 0x10624dd3 >> 0x20) << 10) >> 0x10);
    return;
  }
  uVar2 = 0x2cc9dfe0;
  if (0x28f5c28 < (unaff_r8 * -0x3d70a3d7 >> 2 | unaff_r8 * 0x40000000)) {
    uVar2 = 0x2cc9e17c;
  }
  uVar3 = FUN_0ca41974(0x2cc9dfc0);
  param_7 = unaff_r9;
  _param_5 = FUN_0ca9d35c((float)unaff_r8 / 1000.0);
  func_0x0c5973b8(iVar4,uVar2,uVar3);
  return;
}


