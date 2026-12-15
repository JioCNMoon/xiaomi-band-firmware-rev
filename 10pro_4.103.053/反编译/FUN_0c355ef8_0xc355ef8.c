// FUN_0c355ef8 @ 0xc355ef8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c355ef8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_4;
  
  puVar3 = (undefined4 *)FUN_0ca57fd4(0x58);
  if (puVar3 == (undefined4 *)0x0) {
    iVar8 = FUN_0c367338(3);
    if (iVar8 == 0) {
      return 0;
    }
    uStack_4 = param_4;
    iVar8 = FUN_0ca4efc4();
    if (iVar8 != 0) {
      puStack_24 = &uStack_4;
      iVar8 = FUN_0c9fbb04(3,0,0x2cbfbb0c,&puStack_24);
    }
    return iVar8;
  }
  uVar4 = *param_1;
  uVar5 = param_1[1];
  *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(param_1 + 1);
  *puVar3 = uVar4;
  *(undefined1 *)((int)puVar3 + 6) = 3;
  puVar3[2] = uVar4;
  puVar3[3] = uVar5;
  uVar1 = *(undefined1 *)((int)param_1 + 10);
  *(undefined2 *)(puVar3 + 4) = *(undefined2 *)(param_1 + 2);
  *(undefined1 *)((int)puVar3 + 0x12) = uVar1;
  uStack_20 = param_4;
  piVar2 = (int *)FUN_0c27b8c0();
  iVar8 = *piVar2;
  piVar2 = (int *)FUN_0ca57fd4(0x10);
  if (piVar2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2[2] = 0xc353fc5;
  piVar2[3] = (int)puVar3;
  FUN_0c2799f4(iVar8 + 0x8c);
  iVar6 = *(int *)(iVar8 + 0xd0);
  *piVar2 = iVar8 + 0xcc;
  piVar2[1] = iVar6;
  **(int **)(iVar8 + 0xd0) = (int)piVar2;
  *(int **)(iVar8 + 0xd0) = piVar2;
  FUN_0c279a10(iVar8 + 0x8c);
  piVar2 = (int *)(iVar8 + 0x84);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar7 = (int *)(iVar8 + 0x5c);
  *piVar7 = *piVar7 + 1;
  iVar6 = *piVar2;
  *piVar2 = 1;
  if (iVar6 == 0) {
    uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x48) + 0x144);
    do {
      iVar8 = FUN_0ca2a76c(uVar4,0x2ccef414,1);
      if (iVar8 != -1) {
        if (iVar8 != 1) goto LAB_0c27ea96;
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
  *piVar7 = *piVar7 + -1;
  return 0;
}


