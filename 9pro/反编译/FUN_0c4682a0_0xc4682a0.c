//  @ 0xc4682a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c3f1102) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8
FUN_0c4682a0(char *param_1,undefined4 param_2,uint param_3,undefined1 *param_4,undefined4 param_5,
            int param_6,int param_7,undefined4 param_8,uint param_9,undefined4 param_10,
            uint *param_11,uint param_12,undefined4 param_13,undefined4 param_14)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint uVar7;
  int iVar8;
  undefined1 uVar9;
  char cVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined4 in_cr8;
  undefined4 in_cr15;
  undefined8 uVar13;
  
  if ((((param_1 == (char *)0x0) || (*param_1 == '\0')) || (param_1[1] == '\0')) ||
     (puVar5 = *(undefined1 **)(param_1 + 0x34), puVar5 == (undefined1 *)0x0)) {
    return CONCAT44(param_2,param_1);
  }
  uVar4 = (uint)*(ushort *)(puVar5 + 0x10);
  uVar3 = (uint)*(ushort *)(puVar5 + 0x12);
  uVar12 = SBORROW4(uVar3,uVar4);
  if (uVar4 <= uVar3) {
    func_0x0c3f1060(param_1,0x13,puVar5,puVar5);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    puVar5[0xe] = 0;
    puVar5[0xf] = 0;
    puVar5[0x12] = 0;
    puVar5[0x13] = 0;
    puVar5 = *(undefined1 **)(param_1 + 0x34);
  }
  if (uVar4 > uVar3 && (int)(uVar3 - uVar4) < 0) {
    param_12 = ~((uint)&stack0x00000020 >> 0x12);
  }
  uVar2 = *(ushort *)(puVar5 + 0x12);
  uVar4 = (uint)uVar2;
  uVar3 = *(uint *)(puVar5 + 0x16);
  if ((bool)uVar12) {
    *(uint *)(param_7 + -0x9dd) = param_12;
  }
  uVar12 = 0;
  uVar11 = uVar2 == 0;
  uVar9 = 1;
  cVar10 = 0;
  *(undefined1 **)(puVar5 + 4) = param_4;
                    /* WARNING: Could not recover jumptable at 0x0c3f1108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!(bool)uVar11) {
    uVar13 = (*(code *)((uint)param_1 & uVar3 >> 0x11))();
    return uVar13;
  }
  if (!(bool)uVar11) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  param_13 = unaff_r7;
  param_14 = unaff_r8;
  func_0x0c4c9340();
  uVar7 = 0xc3f1118;
  func_0x0c4f1e28();
  if ((bool)uVar9 && !(bool)uVar11) {
    uVar1 = (int)param_4 >> 6;
    uVar9 = CARRY4(uVar7,uVar1);
    cVar10 = SCARRY4(uVar7,uVar1);
    uVar12 = (int)(uVar7 + uVar1) < 0;
    uVar11 = uVar7 + uVar1 == 0;
  }
  puVar5 = param_4;
  iVar6 = param_7;
  if ((bool)uVar11) {
    iVar6 = param_7 + -300;
    coprocessor_load(10,in_cr8,param_7);
    puVar5 = param_4 + -0xb04;
    *param_4 = (char)uVar7;
  }
  *(short *)(uVar3 + 2) = (short)iVar6;
  func_0x0cbcf33e();
  func_0x0c8adf74();
  iVar8 = 0xc3f113a;
  func_0x0cbf0976();
                    /* WARNING: Could not recover jumptable at 0x0c3f113a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (uVar12 != cVar10) {
    uVar13 = (*(code *)(param_3 & ~(iVar8 << 0x1d)))();
    return uVar13;
  }
  if ((bool)uVar12) {
    param_3 = *param_11;
  }
  coprocessor_store2(10,in_cr15,puVar5);
                    /* WARNING: Could not recover jumptable at 0x0c3f114a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)cVar10) {
    uVar13 = (*(code *)(uVar4 ^ param_6 >> (param_9 & 0xff)))();
    return uVar13;
  }
  uVar13 = func_0x0c50231e();
  iVar8 = (int)uVar13;
  if ((bool)uVar9 && !(bool)uVar11) {
    iVar8 = param_3 * 0x200 - iVar6;
  }
                    /* WARNING: Could not recover jumptable at 0x0c3f1156. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!(bool)uVar12) {
                    /* WARNING: Could not recover jumptable at 0x0c3f1162. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if ((bool)uVar11 || uVar12 != cVar10) {
      if ((bool)uVar11 || uVar12 != cVar10) {
        func_0x0bdc29de(iVar8);
      }
      return CONCAT44(param_14,param_13);
    }
    uVar13 = (*(code *)(param_3 ^ *(uint *)((int)((ulonglong)uVar13 >> 0x20) + 0x1a) >> 0x10))();
    return uVar13;
  }
  uVar13 = (*(code *)(uVar4 ^ param_6 >> (param_9 & 0xff)))();
  return uVar13;
}


