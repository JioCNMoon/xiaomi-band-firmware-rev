// FUN_0c4b40c4 @ 0xc4b40c4  (thumb)

int * FUN_0c4b40c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int unaff_r5;
  undefined4 uVar6;
  undefined4 uStack_20;
  
  iVar2 = FUN_0c3a0a48(param_1,0x2cc39684);
  if (iVar2 != 0) {
    (**(code **)(**(int **)(iVar2 + 0xf4) + 0x14))();
    return (int *)0x1;
  }
  uVar3 = FUN_0ca3dfe4(0x2cc1df54,0x181,0);
  software_interrupt(0x54);
  iVar2 = FUN_0c3a0a48(uVar3,0x2cc39684);
  if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c533576. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    piVar5 = (int *)(**(code **)(**(int **)(iVar2 + 0xf4) + 0x20))();
    return piVar5;
  }
  uVar3 = FUN_0ca3dfe4(0x2cc1df54,0x18a,0);
  software_interrupt(0x54);
  uStack_20 = param_4;
  iVar2 = FUN_0c3a0a48(uVar3,0x2cc39684);
  if (iVar2 != 0) {
    piVar5 = (int *)FUN_0c4b415c();
    FUN_0c5334a0(iVar2,&UNK_0c4b426d);
    return piVar5;
  }
  uVar6 = 0xc4b52ff;
  uVar3 = FUN_0ca3dfe4(0x2cc1df54,0x193,0);
  software_interrupt(0x54);
  FUN_0c4b41b4(1,0x2cc1de80,0x2cc1df98,0x1a9,0x2cc1deb8,0x2cc1df98,0,-unaff_r5,&uStack_20,uVar6);
  iVar2 = FUN_0c3a0a48(uVar3,0x2cc39684);
  if (iVar2 != 0) {
    piVar5 = (int *)FUN_0c4b412c();
    iVar4 = FUN_0c533564(iVar2);
    *piVar5 = iVar4;
    iVar4 = FUN_0ca57fd4(iVar4 << 2);
    piVar5[2] = iVar4;
    FUN_0c5334a0(iVar2,&UNK_0c4b4201,piVar5);
    return piVar5;
  }
  FUN_0ca3dfe4(0x2cc1df54,0x1ab,0);
  software_interrupt(0x98);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xb8,0xc4b536c);
  (*pcVar1)();
}


