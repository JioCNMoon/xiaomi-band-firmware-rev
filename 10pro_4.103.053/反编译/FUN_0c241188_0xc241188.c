// FUN_0c241188 @ 0xc241188  (thumb)

ulonglong FUN_0c241188(int param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  bool bVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  uint uVar16;
  uint uStack_58;
  uint uStack_54;
  undefined8 uStack_50;
  uint uStack_48;
  uint uStack_44;
  undefined1 auStack_40 [28];
  
  uVar14 = FUN_0c23f2f4();
  uVar5 = (undefined4)(uVar14 >> 0x20);
  piVar3 = (int *)uVar14;
  uVar15 = FUN_0c2244bc(param_1,&uStack_58,piVar3,uVar5);
  iVar8 = (int)((ulonglong)uVar15 >> 0x20);
  if ((int)uVar15 != 0) {
LAB_0c241208:
    if ((0xfffffff4ffffffff < uVar14) && (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar8,piVar3,uVar5);
    }
    return 0x600000000;
  }
  uStack_50 = 0;
  if (in_stack_00000000 < 2) {
    uStack_48 = uStack_58;
    uStack_44 = uStack_54;
    uVar9 = 0;
    uVar10 = 0;
  }
  else {
    if (in_stack_00000004[3] != 3) {
      uVar15 = FUN_0c2220f4(param_1,&uStack_50,in_stack_00000004[2],in_stack_00000004[3],0,uStack_58
                            ,uStack_54,uStack_58,uStack_54);
      iVar8 = (int)((ulonglong)uVar15 >> 0x20);
      if ((int)uVar15 != 0) goto LAB_0c241208;
    }
    uStack_48 = uStack_58;
    uStack_44 = uStack_54;
    if (in_stack_00000000 != 2) {
      if (in_stack_00000004[5] != 3) {
        uVar15 = FUN_0c2220f4(param_1,&uStack_48,in_stack_00000004[4],in_stack_00000004[5],0,0,
                              uStack_58,uStack_54,uStack_58,uStack_54);
        iVar8 = (int)((ulonglong)uVar15 >> 0x20);
        if ((int)uVar15 != 0) goto LAB_0c241208;
        uVar9 = (uint)uStack_50;
        uVar10 = uStack_50._4_4_;
        goto LAB_0c241244;
      }
    }
    uVar9 = (uint)uStack_50;
    uVar10 = uStack_50._4_4_;
  }
LAB_0c241244:
  uVar2 = uStack_44;
  uVar1 = uStack_48;
  uVar7 = (uVar10 - uStack_44) - (uint)(uVar9 < uStack_48);
  if ((int)uVar7 < 0 !=
      (SBORROW4(uVar10,uStack_44) != SBORROW4(uVar10 - uStack_44,(uint)(uVar9 < uStack_48)))) {
    do {
      piVar12 = (int *)*in_stack_00000004;
      uVar11 = in_stack_00000004[1];
      if (0xfffffff4 < uVar11) {
        *piVar12 = *piVar12 + 1;
      }
      if (uVar10 != 0 || uVar10 < (0x7fffffff < uVar9)) {
        uVar16 = uVar10;
        FUN_0ca46938(auStack_40,0x18,0x2cbe9dcc,uVar7,uVar9);
        uVar4 = func_0x0c5975d8(auStack_40);
        uVar15 = FUN_0c2310e4(param_1,auStack_40,uVar4);
        iVar8 = (int)((ulonglong)uVar15 >> 0x20);
        if (iVar8 != 6) {
          uVar15 = FUN_0c213b6c(*(undefined4 *)(param_1 + 0x10),(int)uVar15,1);
          iVar8 = (int)((ulonglong)uVar15 >> 0x20);
          iVar6 = (int)uVar15;
          if (iVar6 != 0) {
            uVar4 = FUN_0c23b1cc(param_1,iVar8,piVar3,uVar5,iVar6,uVar16,piVar12,uVar11,0x4000);
            uVar15 = CONCAT44(iVar6,uVar4);
            if (0xd3 < iVar6) {
              piVar12 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar6 * 4);
              uVar15 = CONCAT44(piVar12,uVar4);
              iVar8 = *piVar12;
              *piVar12 = iVar8 + -1;
              if (iVar8 + -1 < 1) {
                FUN_0c210220();
                uVar15 = CONCAT44(extraout_r1,uVar4);
              }
            }
            goto LAB_0c2412ac;
          }
        }
        if ((0xfffffff4 < uVar11) && (iVar6 = *piVar12, *piVar12 = iVar6 + -1, iVar6 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar8,piVar12);
          iVar8 = extraout_r1_00;
        }
        goto LAB_0c241208;
      }
      uVar15 = FUN_0c23b740(param_1,iVar8,piVar3,uVar5,uVar9,uVar10,piVar12,uVar11,0x4000);
LAB_0c2412ac:
      iVar8 = (int)((ulonglong)uVar15 >> 0x20);
      if ((int)uVar15 < 0) goto LAB_0c241208;
      bVar13 = 0xfffffffe < uVar9;
      uVar9 = uVar9 + 1;
      uVar10 = uVar10 + bVar13;
      uStack_50 = CONCAT44(uVar10,uVar9);
      uVar7 = uVar1;
    } while (uVar10 != uVar2 || uVar9 != uVar1);
  }
  return uVar14;
}


