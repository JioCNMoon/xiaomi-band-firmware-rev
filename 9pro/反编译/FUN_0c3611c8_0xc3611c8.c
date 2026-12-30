// FUN_0c3611c8 @ 0xc3611c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3611c8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar5;
  undefined4 extraout_r1_01;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  int unaff_r4;
  int *piVar9;
  int unaff_r6;
  undefined4 *unaff_r7;
  int iVar10;
  int *piVar11;
  int unaff_r10;
  undefined8 uVar12;
  undefined4 *in_stack_00000004;
  undefined4 auStack_20 [3];
  undefined4 uStack_14;
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  uVar12 = CONCAT44(param_2,param_1);
  do {
    *unaff_r7 = (int)((ulonglong)uVar12 >> 0x20);
    unaff_r7[1] = (int)uVar12;
    *(undefined8 *)(unaff_r7 + 6) = uVar12;
    uVar12 = pair_page_event_cb();
    *(undefined8 *)(unaff_r7 + 4) = uVar12;
    iVar1 = unaff_r10;
    if ((int)((ulonglong)uVar12 >> 0x20) == 6) {
      in_stack_00000004 = (undefined4 *)0x2c70cefe;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70cebc,0x81);
      uVar4 = 0x81;
    }
    else {
      FUN_0c1520f8();
      if (extraout_r1 == 3) {
        in_stack_00000004 = (undefined4 *)0x2c70cefe;
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70cebc,0x84);
        uVar4 = 0x84;
      }
      else {
        sport_set_algo_stop_args();
        FUN_0c35baf8();
        FUN_0c35baf8();
        FUN_0c35baf8();
        FUN_0c35baf8();
        FUN_0c35baf8();
        if ((extraout_r1_00 == 6) || (iVar1 = FUN_0c35ca18(), iVar1 == 0)) {
          FUN_0c35f0d4();
          goto LAB_0c3612a0;
        }
        if (*(char *)((int)unaff_r7 + 0xf) == '\0') goto LAB_0c3612a0;
        if (*(char **)(unaff_r4 + 0xf8) != (char *)0x0) break;
        in_stack_00000004 = (undefined4 *)0x2c70cefe;
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70cebc,0x95);
        uVar4 = 0x95;
        unaff_r10 = 0;
        iVar1 = extraout_r1_00;
      }
    }
    FUN_0c064b8a(0x2c70cf71,uVar4,unaff_r10);
    uVar12 = FUN_0c14ea7a();
    unaff_r7[8] = unaff_r7[0x16];
    unaff_r7[9] = unaff_r7[0x17];
    in_stack_00000004 = unaff_r7 + 6;
    unaff_r10 = iVar1;
  } while( true );
  if (**(char **)(unaff_r4 + 0xf8) == '\0') {
LAB_0c3612a0:
    FUN_0c35baf8();
    return;
  }
  FUN_0c35e5e0(3,0x2c70d02c,0x2c70cebc,0x97);
  uVar4 = 0xc36130d;
  FUN_0c064b80();
  iVar1 = *(int *)(*(ushort *)(*(int *)(*(int *)(unaff_r6 + 0x18) + 4) + 0x36) + 0x18);
  puVar6 = *(undefined4 **)(iVar1 + 4);
  iVar10 = *(int *)(*(int *)(iVar1 + 0x24) + 0xc);
  iVar1 = *(int *)(iVar10 + 8);
  piVar11 = *(int **)(*(int *)(iVar10 + 0xc) + 0x10);
  piVar2 = (int *)*piVar11;
  pcVar8 = (code *)piVar11[1];
  piVar9 = (int *)piVar11[2];
  if (piVar9 == (int *)0x70) {
FUN_0c361350:
    puVar6 = auStack_20;
    register0x00000054 = (BADSPACEBASE *)auStack_20;
    auStack_20[0] = 0x2c70d064;
    piStack_10 = piVar9;
    iStack_c = iVar1;
    iStack_8 = piVar11[4];
    uStack_4 = uVar4;
    FUN_0c35e5e0(3,0x2c70d07c,0x2c70d064,0xa9);
    if (piVar2[0x3e] == 0) {
      return;
    }
    piVar3 = *(int **)(piVar2[0x3e] + 0x2ec);
    if (piVar3 == (int *)0x0) {
      return;
    }
    uVar7 = 0x2c70d064;
    if ((char)piVar3[0x6f] != '\0') {
      pcVar8 = *(code **)(*piVar3 + 0x34);
      uVar5 = extraout_r1_01;
LAB_0c36137e:
      uVar4 = (*pcVar8)(piVar3,uVar5);
      *(undefined4 *)((int)register0x00000054 + 4) = uVar4;
      *(undefined4 *)register0x00000054 = 0x2c70d064;
      FUN_0c35e5e0(2,0x2c70d0ac,0x2c70d064,0xb1);
      return;
    }
    *(undefined1 *)(piVar3 + 0x6f) = 1;
    iVar1 = iRam200d280c;
    if (iRam200d280c != 0) goto LAB_0c3613c4;
    piVar3 = (int *)0x3;
    uStack_14 = 0x2c70ada5;
    pcVar8 = (code *)0x2c5e8ede;
    piVar9 = piVar2;
  }
  else {
    uVar5 = *puVar6;
    uVar7 = puVar6[1];
    piVar9 = (int *)puVar6[2];
    iVar1 = puVar6[3];
    piVar3 = piVar2;
    if (piVar9 == (int *)0x70) goto LAB_0c36137e;
    puVar6 = (undefined4 *)register0x00000054;
    if (piVar9 != (int *)0x70) goto FUN_0c361350;
  }
  piVar2 = piVar9;
  puVar6[2] = pcVar8;
  puVar6[1] = 0x2c70d0d7;
  *puVar6 = 0x2c70d10d;
  FUN_0c35e5e0(piVar3,0x2c6aaf8d,uVar7,0xb8);
  piVar3 = (int *)FUN_0c064b8a(0x2c70cf71,0xb8,iVar1);
LAB_0c3613c4:
  *(undefined4 *)(piVar2[6] + 0x18) = 0xffffffff;
  FUN_0c372554(iVar1,5,piVar3);
  return;
}


