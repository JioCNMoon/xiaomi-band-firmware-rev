// FUN_0c3da5f0 @ 0xc3da5f0  (thumb)

undefined4 FUN_0c3da5f0(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *in_stack_00000000;
  int iStack_28;
  int iStack_24;
  
  puVar5 = *(uint **)*in_stack_00000000;
  if (1 < *puVar5) {
    FUN_0c3da664(3,0x2cc1a0b0,0x2cc1a090,0x19c,*puVar5);
    uVar10 = puVar5[1];
    uVar9 = puVar5[2];
    uVar8 = puVar5[3];
    FUN_0c3a0bd0(param_1,uVar9,0x2cc19ff0,0xffffffff);
    FUN_0c3a0bd0(param_1,uVar8);
    FUN_0c3a0c34(param_1,uVar10);
    FUN_0c3a0c34(param_1,uVar9);
    if (param_1 == (int *)0x0) {
      FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afe8,0x2e6);
    }
    else {
      if (-1 < *(char *)((int)param_1 + 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (**(code **)(*param_1 + 8))(param_1,uVar8);
        return uVar2;
      }
      FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6);
    }
    return 0;
  }
  iVar3 = FUN_0c3a09a0();
  if ((iVar3 != 0) && (piVar4 = (int *)FUN_0ca57fd4(0x1c), piVar4 != (int *)0x0)) {
    iVar6 = *(int *)(iVar3 + 4);
    *piVar4 = iVar3;
    piVar4[1] = iVar6;
    **(undefined4 **)(iVar3 + 4) = piVar4;
    *(int **)(iVar3 + 4) = piVar4;
    piVar4[6] = *(int *)(iVar3 + 0x18);
    *(undefined1 *)(piVar4 + 5) = *(undefined1 *)(iVar3 + 0x14);
    piVar4[2] = *(int *)(iVar3 + 8);
    piVar4[4] = 1;
    iVar3 = FUN_0c3a0640(puVar5);
    piVar4[3] = iVar3;
    FUN_0c3da688(1,0x2cc1a0e0,0x2cc1a090,0x1aa,*puVar5);
    iStack_28 = FUN_0c2812ec(piVar4[6],*puVar5,&UNK_0c3da6ad,piVar4);
    if (iStack_28 == 0) {
      return 0;
    }
    uVar8 = puVar5[3];
    uVar9 = puVar5[1];
    uVar10 = puVar5[2];
    iStack_24 = iStack_28;
    FUN_0c3a0bd0(param_1,uVar9,&iStack_28);
    FUN_0c3a0bd0(param_1,uVar8);
    FUN_0c3a0c34(param_1,uVar9);
    FUN_0c3a0c34(param_1,uVar10);
    FUN_0c3a0c34(param_1,uVar8);
    FUN_0c3a067c(piVar4[3]);
    piVar7 = (int *)piVar4[1];
    *(int **)(*piVar4 + 4) = piVar7;
    *piVar7 = *piVar4;
    FUN_0ca57f88(piVar4);
    uVar2 = FUN_0ca4ef74(3,0x2cc19e88);
    return uVar2;
  }
  uRam00000010 = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc3dad8c);
  (*pcVar1)();
}


