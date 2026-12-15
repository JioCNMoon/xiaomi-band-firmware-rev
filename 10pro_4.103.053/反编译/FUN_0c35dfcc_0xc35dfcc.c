// FUN_0c35dfcc @ 0xc35dfcc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c35dfcc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar8;
  undefined1 *puVar9;
  
  puVar9 = &stack0xfffffff8;
  if (param_1 != 0) {
    FUN_0c279b1c();
    FUN_0cb607dc();
    iVar3 = FUN_0c367338(7);
    if (iVar3 == 0) {
      return 0;
    }
    FUN_0ca4ef40(7,0,0x2cbfe574,0x2cda0b04);
    return 0;
  }
  uVar8 = 0xc35e003;
  iVar3 = FUN_0ca3dfe4(0x2cbfe51c,0x2d6,0);
  uVar6 = (uint)*(byte *)(iVar3 + 0xc);
  puVar2 = (undefined1 *)FUN_0ca57fd4(1);
  *puVar2 = (char)iVar3;
  piVar1 = (int *)FUN_0c27b8c0();
  iVar3 = *piVar1;
  piVar1 = (int *)FUN_0ca57fd4(0x10);
  if (piVar1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar1[2] = 0xc353c75;
  piVar1[3] = (int)puVar2;
  FUN_0c2799f4(iVar3 + 0x8c);
  iVar4 = *(int *)(iVar3 + 0xd0);
  *piVar1 = iVar3 + 0xcc;
  piVar1[1] = iVar4;
  **(int **)(iVar3 + 0xd0) = (int)piVar1;
  *(int **)(iVar3 + 0xd0) = piVar1;
  FUN_0c279a10(iVar3 + 0x8c);
  piVar1 = (int *)(iVar3 + 0x84);
  if (*piVar1 != 0) {
    return 0;
  }
  piVar5 = (int *)(iVar3 + 0x5c);
  *piVar5 = *piVar5 + 1;
  iVar4 = *piVar1;
  *piVar1 = 1;
  if (iVar4 == 0) {
    iVar3 = *(int *)(iVar3 + 0x48);
    uVar7 = *(undefined4 *)(iVar3 + 0x144);
    do {
      iVar3 = FUN_0ca2a76c(uVar7,0x2ccef414,1,iVar3,param_4,uVar6,unaff_r5,unaff_r6,puVar9,uVar8);
      if (iVar3 != -1) {
        if (iVar3 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar1 = (int *)FUN_0ca40254();
      iVar3 = *piVar1;
    } while (iVar3 == 4);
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


