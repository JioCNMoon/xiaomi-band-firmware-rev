// FUN_0c7b9028 @ 0xc7b9028  (thumb)

void FUN_0c7b9028(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  int *in_stack_00000000;
  int in_stack_000001a0;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  piVar1 = (int *)FUN_0c7a1f1c(param_1,0x2cb99b74);
  if (piVar1 == (int *)0x0) {
    uVar4 = FUN_0c124180(0x2cc8eb18,0x143,0);
    *(short *)(in_stack_000001a0 + 6) = (short)in_stack_00000000;
    piVar1 = (int *)FUN_0c7a1f1c(uVar4,0x2cb99b74);
    if (piVar1 == (int *)0x0) {
      FUN_0c124180(0x2cc8eb18,0x150,0);
    }
    else if (*(code **)(*piVar1 + 0x3c) != (code *)&UNK_0c8780dd) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))();
      (**(code **)(*piVar1 + 0x14))();
      return;
    }
                    /* WARNING: Does not return */
    pcVar6 = (code *)software_udf(0xff,0xc7b911c);
    (*pcVar6)();
  }
  if (*(code **)(*piVar1 + 0x3c) == (code *)&UNK_0c8780dd) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))();
  }
  pcVar6 = *(code **)(*piVar1 + 0x10);
  if ((in_stack_00000000 == (int *)0x0) || (iVar5 = *in_stack_00000000, iVar5 == 0)) {
    uStack_2c = 0;
    (*pcVar6)(piVar1,&uStack_2c);
    goto joined_r0x0c7b9090;
  }
  uVar2 = func_0x0c4c85b0(iVar5);
  if (uVar2 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar2 << 1));
    iVar3 = (int)&uStack_2c + 1;
    if (uVar2 != 0) goto LAB_0c7b90c6;
  }
  else {
    uVar7 = uVar2 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar7);
    uStack_2c = uVar7 | 1;
    uStack_28 = uVar2;
    iStack_24 = iVar3;
LAB_0c7b90c6:
    iVar3 = func_0x0c4c7d80(iVar3,iVar5,uVar2);
  }
  *(undefined1 *)(iVar3 + uVar2) = 0;
  (*pcVar6)(piVar1,&uStack_2c);
joined_r0x0c7b9090:
  if (-1 < (int)(uStack_2c << 0x1f)) {
    return;
  }
  FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  return;
}


