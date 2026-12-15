// FUN_0c3561d0 @ 0xc3561d0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c3561d0(undefined4 *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_4;
  
  iVar3 = FUN_0c367338(7);
  if (iVar3 != 0) {
    param_4 = 0x2cd9febc;
    FUN_0ca4ef40(7,0,0x2cbfc578);
  }
  puVar4 = (undefined4 *)FUN_0ca57fd4(0x58);
  if (puVar4 == (undefined4 *)0x0) {
    iVar3 = FUN_0c367338(3);
    if (iVar3 == 0) {
      return 0;
    }
    uStack_4 = param_4;
    iVar3 = FUN_0ca4efc4();
    if (iVar3 != 0) {
      puStack_24 = &uStack_4;
      iVar3 = FUN_0c9fbb04(3,0,0x2cbfbb0c,&puStack_24);
    }
    return iVar3;
  }
  uVar1 = *(undefined2 *)(param_1 + 1);
  *puVar4 = *param_1;
  *(undefined2 *)(puVar4 + 1) = uVar1;
  *(undefined1 *)(puVar4 + 2) = param_2;
  *(undefined1 *)((int)puVar4 + 6) = 0xb;
  uStack_20 = 0xb;
  piVar2 = (int *)FUN_0c27b8c0();
  iVar3 = *piVar2;
  piVar2 = (int *)FUN_0ca57fd4(0x10);
  if (piVar2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2[2] = 0xc354ba1;
  piVar2[3] = (int)puVar4;
  FUN_0c2799f4(iVar3 + 0x8c);
  iVar5 = *(int *)(iVar3 + 0xd0);
  *piVar2 = iVar3 + 0xcc;
  piVar2[1] = iVar5;
  **(int **)(iVar3 + 0xd0) = (int)piVar2;
  *(int **)(iVar3 + 0xd0) = piVar2;
  FUN_0c279a10(iVar3 + 0x8c);
  uStack_18 = uStack_20;
  piVar2 = (int *)(iVar3 + 0x84);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar6 = (int *)(iVar3 + 0x5c);
  *piVar6 = *piVar6 + 1;
  iVar5 = *piVar2;
  *piVar2 = 1;
  if (iVar5 == 0) {
    uVar7 = *(undefined4 *)(*(int *)(iVar3 + 0x48) + 0x144);
    do {
      iVar3 = FUN_0ca2a76c(uVar7,0x2ccef414,1);
      if (iVar3 != -1) {
        if (iVar3 != 1) goto LAB_0c27ea96;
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
  *piVar6 = *piVar6 + -1;
  return 0;
}


