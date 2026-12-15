// FUN_0c3da638 @ 0xc3da638  (thumb)

void FUN_0c3da638(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *in_stack_00000000;
  int iStack_28;
  int iStack_24;
  
  puVar3 = *(undefined4 **)*in_stack_00000000;
  iVar1 = FUN_0c3a09a0();
  if ((iVar1 == 0) || (piVar2 = (int *)FUN_0ca57fd4(0x1c), piVar2 == (int *)0x0)) {
    uVar6 = 0x2cc19f78;
  }
  else {
    iVar4 = *(int *)(iVar1 + 4);
    *piVar2 = iVar1;
    piVar2[1] = iVar4;
    **(undefined4 **)(iVar1 + 4) = piVar2;
    *(int **)(iVar1 + 4) = piVar2;
    piVar2[6] = *(int *)(iVar1 + 0x18);
    *(undefined1 *)(piVar2 + 5) = *(undefined1 *)(iVar1 + 0x14);
    piVar2[2] = *(int *)(iVar1 + 8);
    piVar2[4] = 2;
    iVar1 = FUN_0c3a0640(puVar3);
    piVar2[3] = iVar1;
    FUN_0c3da688(1,0x2cc19f44,0x2cc19f24,0x142);
    iStack_28 = FUN_0c2812c8(piVar2[6],&UNK_0c3da6ad,piVar2);
    if (iStack_28 == 0) {
      return;
    }
    uVar6 = puVar3[2];
    uVar7 = *puVar3;
    uVar8 = puVar3[1];
    iStack_24 = iStack_28;
    FUN_0c3a0bd0(param_1,uVar7,&iStack_28);
    FUN_0c3a0bd0(param_1,uVar6);
    FUN_0c3a0c34(param_1,uVar7);
    FUN_0c3a0c34(param_1,uVar8);
    FUN_0c3a0c34(param_1,uVar6);
    FUN_0c3a067c(piVar2[3]);
    piVar5 = (int *)piVar2[1];
    *(int **)(*piVar2 + 4) = piVar5;
    *piVar5 = *piVar2;
    FUN_0ca57f88(piVar2);
    uVar6 = 0x2cc19e88;
  }
  FUN_0ca4ef74(3,uVar6);
  return;
}


