// FUN_0c8468d4 @ 0xc8468d4  (thumb)

undefined4 FUN_0c8468d4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  if (in_stack_00000000 < 1) {
    uVar2 = FUN_0c7d6b40(param_1,0);
    return uVar2;
  }
  iVar1 = FUN_0c7d62d8(*in_stack_00000004,in_stack_00000004[1]);
  if (iVar1 == 0) {
    uVar2 = FUN_0c7d6b40();
    return uVar2;
  }
  pcVar3 = (char *)FUN_0c7d6d04(param_1,iVar1,*in_stack_00000004,in_stack_00000004[1]);
  piVar4 = (int *)FUN_0c7d6260(param_1);
  if (*pcVar3 == '@') {
    pcVar6 = *(code **)(*piVar4 + 0x88);
    uVar5 = func_0x0c4c85b0(pcVar3 + 1);
    if (uVar5 < 0xb) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar5 << 1));
      iVar1 = (int)&uStack_2c + 1;
      if (uVar5 != 0) goto LAB_0c8469e8;
    }
    else {
      uVar7 = uVar5 + 0x10 & 0xfffffff0;
      iVar1 = FUN_0c689664(uVar7);
      uStack_2c = uVar7 | 1;
      uStack_28 = uVar5;
      iStack_24 = iVar1;
LAB_0c8469e8:
      iVar1 = func_0x0c4c7d80(iVar1,pcVar3 + 1,uVar5);
    }
    *(undefined1 *)(iVar1 + uVar5) = 0;
    goto LAB_0c846948;
  }
  pcVar6 = *(code **)(*piVar4 + 0x84);
  uVar5 = func_0x0c4c85b0(pcVar3);
  if (uVar5 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar5 << 1));
    iVar1 = (int)&uStack_2c + 1;
    if (uVar5 != 0) goto LAB_0c8469c0;
  }
  else {
    uVar7 = uVar5 + 0x10 & 0xfffffff0;
    iVar1 = FUN_0c689664(uVar7);
    uStack_2c = uVar7 | 1;
    uStack_28 = uVar5;
    iStack_24 = iVar1;
LAB_0c8469c0:
    iVar1 = func_0x0c4c7d80(iVar1,pcVar3,uVar5);
  }
  *(undefined1 *)(iVar1 + uVar5) = 0;
LAB_0c846948:
  uVar2 = (*pcVar6)(piVar4,&uStack_2c);
  uVar2 = FUN_0c7d6b40(param_1,uVar2);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  return uVar2;
}


