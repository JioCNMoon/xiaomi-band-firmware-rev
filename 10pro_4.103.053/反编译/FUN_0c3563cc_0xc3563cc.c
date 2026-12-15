// FUN_0c3563cc @ 0xc3563cc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c3563cc(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar2 = FUN_0c367338(7);
  if (iVar2 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfc604,0x2cd9fde8);
  }
  puVar3 = (undefined1 *)FUN_0ca57fd4(0x2c);
  uVar6 = 0x13;
  *puVar3 = 0x13;
  uVar4 = FUN_0ca57fd4(param_2 * 0x68);
  *(undefined4 *)(puVar3 + 4) = uVar4;
  *(short *)(puVar3 + 8) = (short)param_2;
  func_0x0c595e30(uVar4,param_1,param_2 * 0x68);
  piVar1 = (int *)FUN_0c27b8c0();
  iVar2 = *piVar1;
  piVar1 = (int *)FUN_0ca57fd4(0x10);
  if (piVar1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar1[2] = 0xc354e45;
  piVar1[3] = (int)puVar3;
  FUN_0c2799f4(iVar2 + 0x8c);
  iVar5 = *(int *)(iVar2 + 0xd0);
  *piVar1 = iVar2 + 0xcc;
  piVar1[1] = iVar5;
  **(int **)(iVar2 + 0xd0) = (int)piVar1;
  *(int **)(iVar2 + 0xd0) = piVar1;
  FUN_0c279a10(iVar2 + 0x8c);
  piVar1 = (int *)(iVar2 + 0x84);
  if (*piVar1 != 0) {
    return 0;
  }
  piVar7 = (int *)(iVar2 + 0x5c);
  *piVar7 = *piVar7 + 1;
  iVar5 = *piVar1;
  *piVar1 = 1;
  if (iVar5 == 0) {
    iVar2 = *(int *)(iVar2 + 0x48);
    uVar4 = *(undefined4 *)(iVar2 + 0x144);
    do {
      iVar2 = FUN_0ca2a76c(uVar4,0x2ccef414,1,iVar2,uVar6,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr)
      ;
      if (iVar2 != -1) {
        if (iVar2 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar1 = (int *)FUN_0ca40254();
      iVar2 = *piVar1;
    } while (iVar2 == 4);
    while ((piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb &&
           (piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar7 = *piVar7 + -1;
  return 0;
}


