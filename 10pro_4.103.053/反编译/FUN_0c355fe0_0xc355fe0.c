// FUN_0c355fe0 @ 0xc355fe0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c355fe0(undefined4 *param_1,undefined1 param_2,undefined4 param_3,undefined1 param_4,
                undefined4 param_5,int param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  puVar2 = (undefined4 *)FUN_0ca57fd4(0x58);
  if (puVar2 == (undefined4 *)0x0) {
    iVar6 = FUN_0c367338(3);
    if (iVar6 == 0) {
      return 0;
    }
    iVar6 = FUN_0ca4efc4();
    if (iVar6 != 0) {
      iVar6 = FUN_0c9fbb04(3,0,0x2cbfbb0c,&stack0xffffffdc);
    }
    return iVar6;
  }
  puVar2[2] = param_3;
  *(undefined1 *)(puVar2 + 3) = param_4;
  puVar2[4] = param_5;
  *(undefined1 *)(puVar2 + 5) = param_2;
  uVar3 = *param_1;
  *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 1);
  *puVar2 = uVar3;
  *(undefined1 *)((int)puVar2 + 6) = 6;
  if (param_6 != 0) {
    FUN_0ca4ee20((int)puVar2 + 0x15,param_6,0x40);
  }
  piVar1 = (int *)FUN_0c27b8c0();
  iVar6 = *piVar1;
  piVar1 = (int *)FUN_0ca57fd4(0x10);
  if (piVar1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar1[2] = 0xc355371;
  piVar1[3] = (int)puVar2;
  FUN_0c2799f4(iVar6 + 0x8c);
  iVar4 = *(int *)(iVar6 + 0xd0);
  *piVar1 = iVar6 + 0xcc;
  piVar1[1] = iVar4;
  **(int **)(iVar6 + 0xd0) = (int)piVar1;
  *(int **)(iVar6 + 0xd0) = piVar1;
  FUN_0c279a10(iVar6 + 0x8c);
  piVar1 = (int *)(iVar6 + 0x84);
  if (*piVar1 != 0) {
    return 0;
  }
  piVar5 = (int *)(iVar6 + 0x5c);
  *piVar5 = *piVar5 + 1;
  iVar4 = *piVar1;
  *piVar1 = 1;
  if (iVar4 == 0) {
    uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x48) + 0x144);
    do {
      iVar6 = FUN_0ca2a76c(uVar3,0x2ccef414,1);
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
  *piVar5 = *piVar5 + -1;
  return 0;
}


