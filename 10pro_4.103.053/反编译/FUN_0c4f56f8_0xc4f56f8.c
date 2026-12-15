// FUN_0c4f56f8 @ 0xc4f56f8  (thumb)

ulonglong FUN_0c4f56f8(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_r8;
  undefined8 uVar6;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  if (in_stack_00000000 != 1) {
    return 0x300000000;
  }
  piVar1 = (int *)FUN_0c4f0eec();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc206f8,0x2cc25890,0x41);
    return 0x300000000;
  }
  uVar6 = (**(code **)(*piVar1 + 0x34))();
  if ((int)uVar6 == 0) {
    param_1 = 0x41;
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc25890,0x41,0x2cc258fc,0x2cc258a4,0x2cd054b0,0x2cc24eb8);
    FUN_0ca3dfe4(0x2cc24f70,0x41,0);
    goto LAB_0c4f57d8;
  }
  unaff_r8 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar6 >> 0x20),*in_stack_00000004,
                          in_stack_00000004[1]);
  uVar2 = func_0x0c5975d8();
  if (uVar2 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar2 << 1));
    iVar3 = (int)&uStack_2c + 1;
    if (uVar2 != 0) goto LAB_0c4f57a0;
  }
  else {
    uVar4 = uVar2 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar4);
    uStack_2c = uVar4 | 1;
    uStack_28 = uVar2;
    iStack_24 = iVar3;
LAB_0c4f57a0:
    iVar3 = func_0x0c595c58(iVar3,unaff_r8,uVar2);
  }
  *(undefined1 *)(iVar3 + uVar2) = 0;
  iVar3 = FUN_0c4ca2e0((int)uVar6,&uStack_2c);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
  }
  if (iVar3 != 0) {
    FUN_0c4c19e0(param_1,unaff_r8);
    if (-1 < (int)*(uint *)(iVar3 + 4)) {
      return (ulonglong)*(uint *)(iVar3 + 4);
    }
    uVar6 = FUN_0ca9d318();
    uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
    iVar3 = (int)uVar6;
    uVar4 = uVar2 & 0x7fffffff;
    if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)(iVar3 == 0)) {
      iVar5 = uVar2 + 0x8007fff4;
    }
    else {
      iVar3 = 0;
      iVar5 = -0xc;
    }
    return CONCAT44(iVar5,iVar3);
  }
LAB_0c4f57d8:
  FUN_0ca4ef40(3,0,0x2cc2593c,0x2cc25890,0x45,unaff_r8);
  FUN_0c4c19e0(param_1,unaff_r8);
  return 0x300000000;
}


