//  @ 0xc4682f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c3f1102) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_0c4682f0(undefined4 param_1,undefined1 param_2)

{
  uint uVar1;
  ushort uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint unaff_r4;
  int unaff_r5;
  int iVar5;
  uint unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined1 *unaff_r9;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool in_NG;
  undefined1 uVar9;
  char cVar10;
  bool in_OV;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined4 in_cr8;
  undefined4 in_cr15;
  undefined8 uVar13;
  int in_stack_00000004;
  int in_stack_00000008;
  uint in_stack_00000010;
  uint *in_stack_00000018;
  uint in_stack_0000001c;
  
  *(undefined1 *)(unaff_r5 + 7) = param_2;
  *(undefined1 *)(unaff_r5 + 8) = param_2;
  *(undefined1 *)(unaff_r5 + 9) = param_2;
  *(undefined1 *)(unaff_r5 + 10) = param_2;
  *(undefined1 *)(unaff_r5 + 0xb) = param_2;
  *(undefined1 *)(unaff_r5 + 0xc) = param_2;
  *(undefined1 *)(unaff_r5 + 0xd) = param_2;
  *(undefined1 *)(unaff_r5 + 0xe) = param_2;
  *(undefined1 *)(unaff_r5 + 0xf) = param_2;
  *(undefined1 *)(unaff_r5 + 0x12) = param_2;
  *(undefined1 *)(unaff_r5 + 0x13) = param_2;
  iVar5 = *(int *)(unaff_r4 + 0x34);
  if (in_NG) {
    in_stack_0000001c = ~((uint)&stack0x00000020 >> 0x12);
  }
  uVar2 = *(ushort *)(iVar5 + 0x12);
  uVar6 = (uint)uVar2;
  uVar4 = *(uint *)(iVar5 + 0x16);
  if (in_OV) {
    *(uint *)(in_stack_00000008 + -0x9dd) = in_stack_0000001c;
  }
  uVar11 = 0;
  uVar12 = uVar2 == 0;
  uVar9 = 1;
  cVar10 = 0;
  *(undefined1 **)(iVar5 + 4) = unaff_r9;
                    /* WARNING: Could not recover jumptable at 0x0c3f1108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!(bool)uVar12) {
    uVar13 = (*(code *)(unaff_r4 & uVar4 >> 0x11))();
    return uVar13;
  }
  if (!(bool)uVar12) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x0c4c9340();
  uVar7 = 0xc3f1118;
  func_0x0c4f1e28();
  if ((bool)uVar9 && !(bool)uVar12) {
    uVar1 = (int)unaff_r9 >> 6;
    uVar9 = CARRY4(uVar7,uVar1);
    cVar10 = SCARRY4(uVar7,uVar1);
    uVar11 = (int)(uVar7 + uVar1) < 0;
    uVar12 = uVar7 + uVar1 == 0;
  }
  puVar3 = unaff_r9;
  iVar5 = in_stack_00000008;
  if ((bool)uVar12) {
    iVar5 = in_stack_00000008 + -300;
    coprocessor_load(10,in_cr8,in_stack_00000008);
    puVar3 = unaff_r9 + -0xb04;
    *unaff_r9 = (char)uVar7;
  }
  *(short *)(uVar4 + 2) = (short)iVar5;
  func_0x0cbcf33e();
  func_0x0c8adf74();
  iVar8 = 0xc3f113a;
  func_0x0cbf0976();
                    /* WARNING: Could not recover jumptable at 0x0c3f113a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (uVar11 == cVar10) {
    if ((bool)uVar11) {
      unaff_r6 = *in_stack_00000018;
    }
    coprocessor_store2(10,in_cr15,puVar3);
                    /* WARNING: Could not recover jumptable at 0x0c3f114a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if (!(bool)cVar10) {
      uVar13 = func_0x0c50231e();
      iVar8 = (int)uVar13;
      if ((bool)uVar9 && !(bool)uVar12) {
        iVar8 = unaff_r6 * 0x200 - iVar5;
      }
                    /* WARNING: Could not recover jumptable at 0x0c3f1156. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      if (!(bool)uVar11) {
                    /* WARNING: Could not recover jumptable at 0x0c3f1162. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        if ((bool)uVar12 || uVar11 != cVar10) {
          if ((bool)uVar12 || uVar11 != cVar10) {
            func_0x0bdc29de(iVar8);
          }
          return CONCAT44(unaff_r8,unaff_r7);
        }
        uVar13 = (*(code *)(unaff_r6 ^ *(uint *)((int)((ulonglong)uVar13 >> 0x20) + 0x1a) >> 0x10))
                           ();
        return uVar13;
      }
      uVar13 = (*(code *)(uVar6 ^ in_stack_00000004 >> (in_stack_00000010 & 0xff)))();
      return uVar13;
    }
    uVar13 = (*(code *)(uVar6 ^ in_stack_00000004 >> (in_stack_00000010 & 0xff)))();
    return uVar13;
  }
  uVar13 = (*(code *)(unaff_r6 & ~(iVar8 << 0x1d)))();
  return uVar13;
}


