// FUN_0c8239c4 @ 0xc8239c4  (thumb)

undefined8 FUN_0c8239c4(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_r8;
  uint uVar4;
  undefined8 uVar5;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  if (in_stack_00000000 != 1) {
    return 0x300000000;
  }
  piVar1 = (int *)FUN_0c81f69c();
  if (piVar1 == (int *)0x0) {
    FUN_0c85475c(2,0x2cc99368,0x2cc9ec18,0x3f);
    return 0x300000000;
  }
  uVar5 = (**(code **)(*piVar1 + 0x34))();
  if ((int)uVar5 == 0) {
    param_1 = 0x2cc9ec84;
    FUN_0c85475c(3,0x2cc960e0,0x2cc9ec18,0x3f,0x2cc9ec84,0x2cc9ec2c,0x2cb343d8,0x2cc9e270);
    FUN_0c124180(0x2cc9e324,0x3f,0);
    goto LAB_0c823aa0;
  }
  unaff_r8 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar5 >> 0x20),*in_stack_00000004,
                          in_stack_00000004[1]);
  uVar2 = func_0x0c4c85b0();
  if (uVar2 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar2 << 1));
    iVar3 = (int)&uStack_2c + 1;
    if (uVar2 != 0) goto LAB_0c823a6c;
  }
  else {
    uVar4 = uVar2 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar4);
    uStack_2c = uVar4 | 1;
    uStack_28 = uVar2;
    iStack_24 = iVar3;
LAB_0c823a6c:
    iVar3 = func_0x0c4c7d80(iVar3,unaff_r8,uVar2);
  }
  *(undefined1 *)(iVar3 + uVar2) = 0;
  iVar3 = FUN_0c7e3b0c((int)uVar5,&uStack_2c);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  if (iVar3 != 0) {
    detail_refresh(param_1,unaff_r8);
    uVar5 = FUN_0c7d6b60(param_1,*(undefined4 *)(iVar3 + 4));
    return uVar5;
  }
LAB_0c823aa0:
  FUN_0c85475c(3,0x2cc9ecc0,0x2cc9ec18,0x43,unaff_r8);
  detail_refresh(param_1,unaff_r8);
  return 0x300000000;
}


