// FUN_0c4b5238 @ 0xc4b5238  (thumb)

int * FUN_0c4b5238(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  uint *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r5;
  int *piVar6;
  code *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 **ppuStack_28;
  int iStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  
  iVar1 = FUN_0c3a0a48(param_1,0x2cc39684);
  if (iVar1 == 0) {
    uVar2 = FUN_0ca3dfe4(0x2cc1df54,0x174);
    software_interrupt(0x54);
    iVar1 = FUN_0c3a0a48(uVar2,0x2cc39684);
    if (iVar1 != 0) {
      (**(code **)(**(int **)(iVar1 + 0xf4) + 0x14))();
      return (int *)0x1;
    }
    uVar9 = 0xc4b529b;
    uVar2 = FUN_0ca3dfe4(0x2cc1df54,0x181,0);
    software_interrupt(0x54);
    puStack_20 = &stack0xffffffe8;
    puStack_1c = (undefined1 *)uVar9;
    iVar1 = FUN_0c3a0a48(uVar2,0x2cc39684);
    if (iVar1 != 0) {
      puStack_1c = puStack_20;
                    /* WARNING: Could not recover jumptable at 0x0c533576. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      piVar6 = (int *)(**(code **)(**(int **)(iVar1 + 0xf4) + 0x20))();
      return piVar6;
    }
    uVar9 = 0xc4b52c7;
    uVar2 = FUN_0ca3dfe4(0x2cc1df54,0x18a,0);
    software_interrupt(0x54);
    uStack_2c = param_5;
    uStack_30 = param_4;
    ppuStack_28 = &puStack_20;
    iStack_24 = uVar9;
    iVar1 = FUN_0c3a0a48(uVar2,0x2cc39684);
    if (iVar1 != 0) {
      piVar6 = (int *)FUN_0c4b415c();
      FUN_0c5334a0(iVar1,0xc4b426d);
      return piVar6;
    }
    uVar9 = 0xc4b52ff;
    uVar2 = FUN_0ca3dfe4(0x2cc1df54,0x193,0);
    software_interrupt(0x54);
    FUN_0c4b41b4(1,0x2cc1de80,0x2cc1df98,0x1a9,0x2cc1deb8,0x2cc1df98,0,-unaff_r5,&uStack_30,uVar9);
    iVar1 = FUN_0c3a0a48(uVar2,0x2cc39684);
    if (iVar1 != 0) {
      piVar6 = (int *)FUN_0c4b412c();
      iVar3 = FUN_0c533564(iVar1);
      *piVar6 = iVar3;
      iVar3 = FUN_0ca57fd4(iVar3 << 2);
      piVar6[2] = iVar3;
      FUN_0c5334a0(iVar1,0xc4b4201,piVar6);
      return piVar6;
    }
    FUN_0ca3dfe4(0x2cc1df54,0x1ab,0);
    software_interrupt(0x98);
                    /* WARNING: Does not return */
    pcVar7 = (code *)software_udf(0xb8,0xc4b536c);
    (*pcVar7)();
  }
  if ((param_5 == (uint *)0x0) || (uVar5 = *param_5, uVar5 == 0)) {
    uVar5 = 0;
  }
  piVar6 = *(int **)(iVar1 + 0xf4);
  pcVar7 = *(code **)(*piVar6 + 0x10);
  if (uVar5 == 0) {
    uStack_2c = (uint *)uVar5;
    (*pcVar7)(piVar6,&uStack_2c);
    goto joined_r0x0c533604;
  }
  uVar4 = func_0x0c5975d8(uVar5);
  if (uVar4 < 0xb) {
    uStack_2c = (uint *)CONCAT31(uStack_2c._1_3_,(char)(uVar4 << 1));
    iVar1 = (int)&uStack_2c + 1;
    if (uVar4 != 0) goto LAB_0c5335ea;
  }
  else {
    uVar8 = uVar4 + 0x10 & 0xfffffff0;
    iVar1 = FUN_0c9c1e5c(uVar8);
    uStack_2c = (uint *)(uVar8 | 1);
    ppuStack_28 = (undefined1 **)uVar4;
    iStack_24 = iVar1;
LAB_0c5335ea:
    iVar1 = func_0x0c595e30(iVar1,uVar5,uVar4);
  }
  *(undefined1 *)(iVar1 + uVar4) = 0;
  (*pcVar7)(piVar6,&uStack_2c);
joined_r0x0c533604:
  if ((int)uStack_2c << 0x1f < 0) {
    FUN_0c9c1eac(iStack_24,(uint)uStack_2c & 0xfffffffe);
    return (int *)0x1;
  }
  return (int *)0x1;
}


