// FUN_0c4b40d4 @ 0xc4b40d4  (thumb)

int * FUN_0c4b40d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int unaff_r5;
  int *piVar7;
  code *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 **ppuStack_28;
  int iStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  
  puVar5 = *(uint **)*param_5;
  iVar1 = FUN_0c3a0a48(param_1,0x2cc39684);
  if (iVar1 == 0) {
    uVar2 = FUN_0ca3dfe4(0x2cc1df54,0x174);
    software_interrupt(0x54);
    iVar1 = FUN_0c3a0a48(uVar2,0x2cc39684);
    if (iVar1 != 0) {
      (**(code **)(**(int **)(iVar1 + 0xf4) + 0x14))();
      return (int *)0x1;
    }
    uVar10 = 0xc4b529b;
    uVar2 = FUN_0ca3dfe4(0x2cc1df54,0x181,0);
    software_interrupt(0x54);
    puStack_20 = &stack0xffffffe8;
    puStack_1c = (undefined1 *)uVar10;
    iVar1 = FUN_0c3a0a48(uVar2,0x2cc39684);
    if (iVar1 != 0) {
      puStack_1c = puStack_20;
                    /* WARNING: Could not recover jumptable at 0x0c533576. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      piVar7 = (int *)(**(code **)(**(int **)(iVar1 + 0xf4) + 0x20))();
      return piVar7;
    }
    uVar10 = 0xc4b52c7;
    uVar2 = FUN_0ca3dfe4(0x2cc1df54,0x18a,0);
    software_interrupt(0x54);
    uStack_30 = param_4;
    uStack_2c = puVar5;
    ppuStack_28 = &puStack_20;
    iStack_24 = uVar10;
    iVar1 = FUN_0c3a0a48(uVar2,0x2cc39684);
    if (iVar1 != 0) {
      piVar7 = (int *)FUN_0c4b415c();
      FUN_0c5334a0(iVar1,&UNK_0c4b426d);
      return piVar7;
    }
    uVar10 = 0xc4b52ff;
    uVar2 = FUN_0ca3dfe4(0x2cc1df54,0x193,0);
    software_interrupt(0x54);
    FUN_0c4b41b4(1,0x2cc1de80,0x2cc1df98,0x1a9,0x2cc1deb8,0x2cc1df98,0,-unaff_r5,&uStack_30,uVar10);
    iVar1 = FUN_0c3a0a48(uVar2,0x2cc39684);
    if (iVar1 != 0) {
      piVar7 = (int *)FUN_0c4b412c();
      iVar3 = FUN_0c533564(iVar1);
      *piVar7 = iVar3;
      iVar3 = FUN_0ca57fd4(iVar3 << 2);
      piVar7[2] = iVar3;
      FUN_0c5334a0(iVar1,&UNK_0c4b4201,piVar7);
      return piVar7;
    }
    FUN_0ca3dfe4(0x2cc1df54,0x1ab,0);
    software_interrupt(0x98);
                    /* WARNING: Does not return */
    pcVar8 = (code *)software_udf(0xb8,0xc4b536c);
    (*pcVar8)();
  }
  if ((puVar5 == (uint *)0x0) || (uVar6 = *puVar5, uVar6 == 0)) {
    uVar6 = 0;
  }
  piVar7 = *(int **)(iVar1 + 0xf4);
  pcVar8 = *(code **)(*piVar7 + 0x10);
  if (uVar6 == 0) {
    uStack_2c = (uint *)uVar6;
    (*pcVar8)(piVar7,&uStack_2c);
    goto joined_r0x0c533604;
  }
  uVar4 = func_0x0c5975d8(uVar6);
  if (uVar4 < 0xb) {
    uStack_2c = (uint *)CONCAT31(uStack_2c._1_3_,(char)(uVar4 << 1));
    iVar1 = (int)&uStack_2c + 1;
    if (uVar4 != 0) goto LAB_0c5335ea;
  }
  else {
    uVar9 = uVar4 + 0x10 & 0xfffffff0;
    iVar1 = FUN_0c9c1e5c(uVar9);
    uStack_2c = (uint *)(uVar9 | 1);
    ppuStack_28 = (undefined1 **)uVar4;
    iStack_24 = iVar1;
LAB_0c5335ea:
    iVar1 = func_0x0c595e30(iVar1,uVar6,uVar4);
  }
  *(undefined1 *)(iVar1 + uVar4) = 0;
  (*pcVar8)(piVar7,&uStack_2c);
joined_r0x0c533604:
  if ((int)uStack_2c << 0x1f < 0) {
    FUN_0c9c1eac(iStack_24,(uint)uStack_2c & 0xfffffffe);
    return (int *)0x1;
  }
  return (int *)0x1;
}


