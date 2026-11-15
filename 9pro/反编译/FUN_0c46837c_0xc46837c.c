//  @ 0xc46837c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c3f1102) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8
FUN_0c46837c(char *param_1,undefined4 param_2,uint param_3,undefined1 *param_4,undefined4 param_5,
            undefined4 param_6)

{
  uint uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r5;
  undefined1 *puVar7;
  int iVar8;
  int unaff_r6;
  uint unaff_r8;
  uint *unaff_r10;
  uint uVar9;
  int iVar10;
  uint in_lr;
  undefined1 uVar11;
  char cVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined4 in_cr8;
  undefined4 in_cr15;
  undefined8 uVar15;
  
  uVar4 = param_6;
  uVar3 = param_5;
  if ((((param_1 == (char *)0x0) || (*param_1 == '\0')) || (param_1[1] == '\0')) ||
     (puVar7 = *(undefined1 **)(param_1 + 0x2c), puVar7 == (undefined1 *)0x0)) {
    return CONCAT44(param_2,param_1);
  }
  uVar6 = (uint)*(ushort *)(puVar7 + 0x10);
  uVar5 = (uint)*(ushort *)(puVar7 + 0x12);
  uVar14 = SBORROW4(uVar5,uVar6);
  if (uVar6 <= uVar5) {
    func_0x0c3f1060(param_1,0x11,puVar7,puVar7);
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[6] = 0;
    puVar7[7] = 0;
    puVar7[8] = 0;
    puVar7[9] = 0;
    puVar7[10] = 0;
    puVar7[0xb] = 0;
    puVar7[0xc] = 0;
    puVar7[0xd] = 0;
    puVar7[0xe] = 0;
    puVar7[0xf] = 0;
    puVar7[0x12] = 0;
    puVar7[0x13] = 0;
    puVar7 = *(undefined1 **)(param_1 + 0x2c);
  }
  if (uVar6 > uVar5 && (int)(uVar5 - uVar6) < 0) {
    in_lr = ~((uint)&param_5 >> 0x12);
  }
  uVar2 = *(ushort *)(puVar7 + 0x12);
  uVar6 = (uint)uVar2;
  uVar5 = *(uint *)(puVar7 + 0x16);
  if ((bool)uVar14) {
    *(uint *)(unaff_r6 + -0x9dd) = in_lr;
  }
  uVar14 = 0;
  uVar13 = uVar2 == 0;
  uVar11 = 1;
  cVar12 = 0;
  *(undefined1 **)(puVar7 + 4) = param_4;
  param_5 = uVar3;
  param_6 = uVar4;
                    /* WARNING: Could not recover jumptable at 0x0c3f1108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!(bool)uVar13) {
    uVar15 = (*(code *)((uint)param_1 & uVar5 >> 0x11))();
    return uVar15;
  }
  if (!(bool)uVar13) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x0c4c9340();
  uVar9 = 0xc3f1118;
  func_0x0c4f1e28();
  if ((bool)uVar11 && !(bool)uVar13) {
    uVar1 = (int)param_4 >> 6;
    uVar11 = CARRY4(uVar9,uVar1);
    cVar12 = SCARRY4(uVar9,uVar1);
    uVar14 = (int)(uVar9 + uVar1) < 0;
    uVar13 = uVar9 + uVar1 == 0;
  }
  puVar7 = param_4;
  iVar8 = unaff_r6;
  if ((bool)uVar13) {
    iVar8 = unaff_r6 + -300;
    coprocessor_load(10,in_cr8,unaff_r6);
    puVar7 = param_4 + -0xb04;
    *param_4 = (char)uVar9;
  }
  *(short *)(uVar5 + 2) = (short)iVar8;
  func_0x0cbcf33e();
  func_0x0c8adf74();
  iVar10 = 0xc3f113a;
  func_0x0cbf0976();
                    /* WARNING: Could not recover jumptable at 0x0c3f113a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (uVar14 != cVar12) {
    uVar15 = (*(code *)(param_3 & ~(iVar10 << 0x1d)))();
    return uVar15;
  }
  if ((bool)uVar14) {
    param_3 = *unaff_r10;
  }
  coprocessor_store2(10,in_cr15,puVar7);
                    /* WARNING: Could not recover jumptable at 0x0c3f114a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)cVar12) {
    uVar15 = (*(code *)(uVar6 ^ unaff_r5 >> (unaff_r8 & 0xff)))();
    return uVar15;
  }
  uVar15 = func_0x0c50231e();
  iVar10 = (int)uVar15;
  if ((bool)uVar11 && !(bool)uVar13) {
    iVar10 = param_3 * 0x200 - iVar8;
  }
                    /* WARNING: Could not recover jumptable at 0x0c3f1156. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!(bool)uVar14) {
                    /* WARNING: Could not recover jumptable at 0x0c3f1162. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if ((bool)uVar13 || uVar14 != cVar12) {
      if ((bool)uVar13 || uVar14 != cVar12) {
        func_0x0bdc29de(iVar10);
      }
      return CONCAT44(param_6,param_5);
    }
    uVar15 = (*(code *)(param_3 ^ *(uint *)((int)((ulonglong)uVar15 >> 0x20) + 0x1a) >> 0x10))();
    return uVar15;
  }
  uVar15 = (*(code *)(uVar6 ^ unaff_r5 >> (unaff_r8 & 0xff)))();
  return uVar15;
}


