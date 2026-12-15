// FUN_0c35bf40 @ 0xc35bf40  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c35bf40(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_4;
  
  iVar2 = ps_record_2(1,0x14);
  if (iVar2 == 0) {
    iVar2 = FUN_0c367338(3);
    if (iVar2 == 0) {
      return 0;
    }
    uStack_4 = param_1;
    iVar2 = FUN_0ca4efc4();
    if (iVar2 != 0) {
      puStack_24 = &uStack_4;
      iVar2 = FUN_0c9fbb04(3,0,0x2cbfd98c,&puStack_24);
    }
    return iVar2;
  }
  *(char *)(iVar2 + 4) = (char)param_1;
  *(undefined1 *)(iVar2 + 0xc) = param_2;
  uStack_20 = param_4;
  piVar1 = (int *)FUN_0c27b8c0();
  iVar5 = *piVar1;
  piVar1 = (int *)FUN_0ca57fd4(0x10);
  if (piVar1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar1[2] = 0xc35bdf5;
  piVar1[3] = iVar2;
  FUN_0c2799f4(iVar5 + 0x8c);
  iVar2 = *(int *)(iVar5 + 0xd0);
  *piVar1 = iVar5 + 0xcc;
  piVar1[1] = iVar2;
  **(int **)(iVar5 + 0xd0) = (int)piVar1;
  *(int **)(iVar5 + 0xd0) = piVar1;
  FUN_0c279a10(iVar5 + 0x8c);
  uStack_18 = uStack_20;
  piVar1 = (int *)(iVar5 + 0x84);
  if (*piVar1 != 0) {
    return 0;
  }
  piVar3 = (int *)(iVar5 + 0x5c);
  *piVar3 = *piVar3 + 1;
  iVar2 = *piVar1;
  *piVar1 = 1;
  if (iVar2 == 0) {
    uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x48) + 0x144);
    do {
      iVar2 = FUN_0ca2a76c(uVar4,0x2ccef414,1);
      if (iVar2 != -1) {
        if (iVar2 != 1) goto LAB_0c27ea96;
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
  *piVar3 = *piVar3 + -1;
  return 0;
}


