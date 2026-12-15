// FUN_0c365fcc @ 0xc365fcc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c365fcc(undefined2 param_1,undefined2 param_2)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_4;
  
  puVar2 = (undefined1 *)FUN_0ca57fd4(0x14);
  if (puVar2 == (undefined1 *)0x0) {
    iVar6 = FUN_0c367338(3);
    if (iVar6 == 0) {
      return 0;
    }
    uStack_4 = 0x2cda14c8;
    iVar6 = FUN_0ca4efc4();
    if (iVar6 != 0) {
      puStack_24 = &uStack_4;
      iVar6 = FUN_0c9fbb04(3,0,0x2cc00928,&puStack_24);
    }
    return iVar6;
  }
  *(undefined2 *)(puVar2 + 2) = param_1;
  *(undefined2 *)(puVar2 + 4) = param_2;
  *puVar2 = 4;
  uStack_20 = 4;
  piVar1 = (int *)FUN_0c27b8c0();
  iVar6 = *piVar1;
  piVar1 = (int *)FUN_0ca57fd4(0x10);
  if (piVar1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar1[2] = 0xc365615;
  piVar1[3] = (int)puVar2;
  FUN_0c2799f4(iVar6 + 0x8c);
  iVar3 = *(int *)(iVar6 + 0xd0);
  *piVar1 = iVar6 + 0xcc;
  piVar1[1] = iVar3;
  **(int **)(iVar6 + 0xd0) = (int)piVar1;
  *(int **)(iVar6 + 0xd0) = piVar1;
  FUN_0c279a10(iVar6 + 0x8c);
  uStack_18 = uStack_20;
  piVar1 = (int *)(iVar6 + 0x84);
  if (*piVar1 != 0) {
    return 0;
  }
  piVar4 = (int *)(iVar6 + 0x5c);
  *piVar4 = *piVar4 + 1;
  iVar3 = *piVar1;
  *piVar1 = 1;
  if (iVar3 == 0) {
    uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x48) + 0x144);
    do {
      iVar6 = FUN_0ca2a76c(uVar5,0x2ccef414,1);
      if (iVar6 != -1) {
        if (iVar6 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar1 = (int *)FUN_0ca40254();
    } while (*piVar1 == 4);
    while ((piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb &&
           (piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar4 = *piVar4 + -1;
  return 0;
}


