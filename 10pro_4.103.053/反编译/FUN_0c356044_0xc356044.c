// FUN_0c356044 @ 0xc356044  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c356044(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                undefined1 param_5)

{
  undefined2 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_4;
  
  uStack_20 = param_4;
  puVar3 = (undefined4 *)FUN_0ca57fd4(0x58);
  if (puVar3 == (undefined4 *)0x0) {
    uVar6 = uStack_20;
    iVar7 = FUN_0c367338(3);
    if (iVar7 == 0) {
      return 0;
    }
    uStack_4 = uVar6;
    iVar7 = FUN_0ca4efc4();
    if (iVar7 != 0) {
      puStack_24 = &uStack_4;
      iVar7 = FUN_0c9fbb04(3,0,0x2cbfbb0c,&puStack_24);
    }
    return iVar7;
  }
  *(undefined1 *)(puVar3 + 2) = param_2;
  *(undefined1 *)((int)puVar3 + 9) = param_3;
  *(undefined1 *)((int)puVar3 + 0xb) = param_5;
  *(char *)((int)puVar3 + 10) = (char)param_4;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *puVar3 = *param_1;
  *(undefined2 *)(puVar3 + 1) = uVar1;
  *(undefined1 *)((int)puVar3 + 6) = 7;
  piVar2 = (int *)FUN_0c27b8c0();
  iVar7 = *piVar2;
  piVar2 = (int *)FUN_0ca57fd4(0x10);
  if (piVar2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2[2] = 0xc355371;
  piVar2[3] = (int)puVar3;
  FUN_0c2799f4(iVar7 + 0x8c);
  iVar4 = *(int *)(iVar7 + 0xd0);
  *piVar2 = iVar7 + 0xcc;
  piVar2[1] = iVar4;
  **(int **)(iVar7 + 0xd0) = (int)piVar2;
  *(int **)(iVar7 + 0xd0) = piVar2;
  FUN_0c279a10(iVar7 + 0x8c);
  piVar2 = (int *)(iVar7 + 0x84);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar5 = (int *)(iVar7 + 0x5c);
  *piVar5 = *piVar5 + 1;
  iVar4 = *piVar2;
  *piVar2 = 1;
  if (iVar4 == 0) {
    uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x48) + 0x144);
    do {
      iVar7 = FUN_0ca2a76c(uVar6,0x2ccef414,1);
      if (iVar7 != -1) {
        if (iVar7 != 1) goto LAB_0c27ea96;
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
  *piVar5 = *piVar5 + -1;
  return 0;
}


