// FUN_0c35642c @ 0xc35642c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4
FUN_0c35642c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 unaff_r4;
  int iVar9;
  undefined4 unaff_r5;
  undefined4 uVar10;
  undefined4 unaff_r6;
  undefined4 uVar11;
  undefined4 unaff_r7;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 in_lr;
  undefined4 uVar15;
  
  puVar3 = (undefined1 *)FUN_0ca57fd4(0x2c);
  uVar1 = *(undefined2 *)(param_1 + 1);
  uVar4 = *param_1;
  uVar12 = *param_2;
  uVar15 = param_2[1];
  uVar14 = param_2[2];
  uVar13 = param_2[3];
  uVar11 = *param_3;
  uVar10 = param_3[1];
  uVar6 = param_3[2];
  uVar7 = param_3[3];
  *puVar3 = 0x14;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  *(undefined2 *)(puVar3 + 8) = uVar1;
  *(undefined4 *)(puVar3 + 10) = uVar12;
  *(undefined4 *)(puVar3 + 0xe) = uVar15;
  *(undefined4 *)(puVar3 + 0x12) = uVar14;
  *(undefined4 *)(puVar3 + 0x16) = uVar13;
  *(undefined4 *)(puVar3 + 0x1a) = uVar11;
  *(undefined4 *)(puVar3 + 0x1e) = uVar10;
  *(undefined4 *)(puVar3 + 0x22) = uVar6;
  *(undefined4 *)(puVar3 + 0x26) = uVar7;
  piVar2 = (int *)FUN_0c27b8c0();
  iVar9 = *piVar2;
  piVar2 = (int *)FUN_0ca57fd4(0x10);
  if (piVar2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2[2] = 0xc354e45;
  piVar2[3] = (int)puVar3;
  FUN_0c2799f4(iVar9 + 0x8c);
  iVar5 = *(int *)(iVar9 + 0xd0);
  *piVar2 = iVar9 + 0xcc;
  piVar2[1] = iVar5;
  **(int **)(iVar9 + 0xd0) = (int)piVar2;
  *(int **)(iVar9 + 0xd0) = piVar2;
  FUN_0c279a10(iVar9 + 0x8c);
  piVar2 = (int *)(iVar9 + 0x84);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar8 = (int *)(iVar9 + 0x5c);
  *piVar8 = *piVar8 + 1;
  iVar5 = *piVar2;
  *piVar2 = 1;
  if (iVar5 == 0) {
    iVar9 = *(int *)(iVar9 + 0x48);
    uVar4 = *(undefined4 *)(iVar9 + 0x144);
    do {
      iVar9 = FUN_0ca2a76c(uVar4,0x2ccef414,1,iVar9,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                           in_lr);
      if (iVar9 != -1) {
        if (iVar9 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar2 = (int *)FUN_0ca40254();
      iVar9 = *piVar2;
    } while (iVar9 == 4);
    while ((piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb &&
           (piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar8 = *piVar8 + -1;
  return 0;
}


