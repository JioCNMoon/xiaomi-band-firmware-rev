// FUN_0c356138 @ 0xc356138  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c356138(undefined4 *param_1,undefined4 *param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_4;
  
  uVar4 = param_4;
  puVar3 = (undefined4 *)FUN_0ca57fd4(0x58);
  if (puVar3 == (undefined4 *)0x0) {
    iVar9 = FUN_0c367338(3);
    if (iVar9 == 0) {
      return 0;
    }
    uStack_4 = uVar4;
    iVar9 = FUN_0ca4efc4();
    if (iVar9 != 0) {
      puStack_24 = &uStack_4;
      iVar9 = FUN_0c9fbb04(3,0,0x2cbfbb0c,&puStack_24);
    }
    return iVar9;
  }
  uVar1 = *(undefined2 *)(param_1 + 1);
  uVar5 = param_2[1];
  uVar7 = param_2[2];
  *puVar3 = *param_1;
  *(undefined2 *)(puVar3 + 1) = uVar1;
  uVar4 = *param_2;
  uStack_20 = param_2[3];
  *(undefined1 *)((int)puVar3 + 6) = 9;
  puVar3[2] = uVar4;
  puVar3[3] = uVar5;
  puVar3[4] = uVar7;
  puVar3[5] = uStack_20;
  *(undefined1 *)(puVar3 + 6) = param_3;
  *(char *)((int)puVar3 + 0x19) = (char)param_4;
  piVar2 = (int *)FUN_0c27b8c0();
  iVar9 = *piVar2;
  piVar2 = (int *)FUN_0ca57fd4(0x10);
  if (piVar2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2[2] = 0xc355371;
  piVar2[3] = (int)puVar3;
  FUN_0c2799f4(iVar9 + 0x8c);
  iVar6 = *(int *)(iVar9 + 0xd0);
  *piVar2 = iVar9 + 0xcc;
  piVar2[1] = iVar6;
  **(int **)(iVar9 + 0xd0) = (int)piVar2;
  *(int **)(iVar9 + 0xd0) = piVar2;
  FUN_0c279a10(iVar9 + 0x8c);
  piVar2 = (int *)(iVar9 + 0x84);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar8 = (int *)(iVar9 + 0x5c);
  *piVar8 = *piVar8 + 1;
  iVar6 = *piVar2;
  *piVar2 = 1;
  if (iVar6 == 0) {
    uVar4 = *(undefined4 *)(*(int *)(iVar9 + 0x48) + 0x144);
    do {
      iVar9 = FUN_0ca2a76c(uVar4,0x2ccef414,1);
      if (iVar9 != -1) {
        if (iVar9 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar2 = (int *)FUN_0ca40254();
    } while (*piVar2 == 4);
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


