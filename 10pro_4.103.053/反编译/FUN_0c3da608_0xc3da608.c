// FUN_0c3da608 @ 0xc3da608  (thumb)

void FUN_0c3da608(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *in_stack_00000000;
  int iStack_28;
  int iStack_24;
  
  puVar4 = *(undefined4 **)*in_stack_00000000;
  iVar2 = FUN_0c3a09a0();
  if ((iVar2 != 0) && (piVar3 = (int *)FUN_0ca57fd4(0x1c), piVar3 != (int *)0x0)) {
    iVar5 = *(int *)(iVar2 + 4);
    *piVar3 = iVar2;
    piVar3[1] = iVar5;
    **(undefined4 **)(iVar2 + 4) = piVar3;
    *(int **)(iVar2 + 4) = piVar3;
    piVar3[6] = *(int *)(iVar2 + 0x18);
    *(undefined1 *)(piVar3 + 5) = *(undefined1 *)(iVar2 + 0x14);
    piVar3[2] = *(int *)(iVar2 + 8);
    piVar3[4] = 0;
    iVar2 = FUN_0c3a0640(puVar4);
    piVar3[3] = iVar2;
    FUN_0c3da688(1,0x2cc1a058,0x2cc1a038,0x188);
    iStack_28 = FUN_0c281310(piVar3[6],&UNK_0c3da6ad,piVar3);
    if (iStack_28 == 0) {
      return;
    }
    uVar7 = puVar4[2];
    uVar8 = *puVar4;
    uVar9 = puVar4[1];
    iStack_24 = iStack_28;
    FUN_0c3a0bd0(param_1,uVar8,&iStack_28);
    FUN_0c3a0bd0(param_1,uVar7);
    FUN_0c3a0c34(param_1,uVar8);
    FUN_0c3a0c34(param_1,uVar9);
    FUN_0c3a0c34(param_1,uVar7);
    FUN_0c3a067c(piVar3[3]);
    piVar6 = (int *)piVar3[1];
    *(int **)(*piVar3 + 4) = piVar6;
    *piVar6 = *piVar3;
    FUN_0ca57f88(piVar3);
    FUN_0ca4ef74(3,0x2cc19e88);
    return;
  }
  uRam00000010 = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc3dac3c);
  (*pcVar1)();
}


