// FUN_0c35bf88 @ 0xc35bf88  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c35bf88(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puStack_24;
  uint uStack_20;
  uint uStack_18;
  undefined4 uStack_4;
  
  iVar4 = ps_record_2(1,0x14);
  if (iVar4 == 0) {
    iVar4 = FUN_0c367338(3);
    if (iVar4 == 0) {
      return 0;
    }
    uStack_4 = param_1;
    iVar4 = FUN_0ca4efc4();
    if (iVar4 != 0) {
      puStack_24 = &uStack_4;
      iVar4 = FUN_0c9fbb04(3,0,0x2cbfd9bc,&puStack_24);
    }
    return iVar4;
  }
  uStack_20 = 2;
  *(char *)(iVar4 + 4) = (char)param_1;
  *(undefined1 *)(iVar4 + 0xc) = 2;
  if (param_2 != (undefined4 *)0x0) {
    uVar2 = *(undefined2 *)(param_2 + 1);
    bVar1 = *(byte *)((int)param_2 + 6);
    uStack_20 = (uint)bVar1;
    *(undefined4 *)(iVar4 + 0xd) = *param_2;
    *(undefined2 *)(iVar4 + 0x11) = uVar2;
    *(byte *)(iVar4 + 0x13) = bVar1;
  }
  piVar3 = (int *)FUN_0c27b8c0();
  iVar7 = *piVar3;
  piVar3 = (int *)FUN_0ca57fd4(0x10);
  if (piVar3 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar3[2] = 0xc35bdf5;
  piVar3[3] = iVar4;
  FUN_0c2799f4(iVar7 + 0x8c);
  iVar4 = *(int *)(iVar7 + 0xd0);
  *piVar3 = iVar7 + 0xcc;
  piVar3[1] = iVar4;
  **(int **)(iVar7 + 0xd0) = (int)piVar3;
  *(int **)(iVar7 + 0xd0) = piVar3;
  FUN_0c279a10(iVar7 + 0x8c);
  uStack_18 = uStack_20;
  piVar3 = (int *)(iVar7 + 0x84);
  if (*piVar3 != 0) {
    return 0;
  }
  piVar5 = (int *)(iVar7 + 0x5c);
  *piVar5 = *piVar5 + 1;
  iVar4 = *piVar3;
  *piVar3 = 1;
  if (iVar4 == 0) {
    uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x48) + 0x144);
    do {
      iVar4 = FUN_0ca2a76c(uVar6,0x2ccef414,1);
      if (iVar4 != -1) {
        if (iVar4 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar3 = (int *)FUN_0ca40254();
    } while (*piVar3 == 4);
    while ((piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb &&
           (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar5 = *piVar5 + -1;
  return 0;
}


