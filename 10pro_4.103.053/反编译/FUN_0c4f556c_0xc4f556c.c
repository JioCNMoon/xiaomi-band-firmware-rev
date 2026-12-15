// FUN_0c4f556c @ 0xc4f556c  (thumb)

undefined8 FUN_0c4f556c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int iStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (in_stack_00000000 != 2) {
    return 0x200000000;
  }
  piVar1 = (int *)FUN_0c4f0eec();
  if (piVar1 == (int *)0x0) {
LAB_0c4f56b8:
    FUN_0ca4ef40(4,0,0x2cc206f8,0x2cc257e8,0x15a);
    return 0x300000000;
  }
  iVar2 = (**(code **)(*piVar1 + 0x34))();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc257e8,0x15a,0x2cc25850,0x2cc257f8,0x2cd054b0,0x2cc24eb8);
    FUN_0ca3dfe4(0x2cc24f70,0x15a,0);
    goto LAB_0c4f56b8;
  }
  iStack_34 = 0;
  iVar3 = FUN_0c4c1938(param_1,&iStack_34,*in_stack_00000004,in_stack_00000004[1]);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc25058,0x2cc257e8,0x15d);
    return 0x300000000;
  }
  uVar5 = FUN_0c4ca2a8(iVar2,iStack_34);
  if ((int)uVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc25298,0x2cc257e8,0x163,iStack_34);
    return 0x300000000;
  }
  iVar3 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar5 >> 0x20),in_stack_00000004[2],
                       in_stack_00000004[3]);
  uStack_2c = 0;
  iStack_28 = 0;
  iStack_24 = 0;
  uVar4 = FUN_0c5294a4(param_1);
  iVar2 = iStack_34;
  piStack_30 = (int *)FUN_0c9c1e5c(0x14);
  if (piStack_30 != (int *)0x0) {
    piStack_30[1] = (int)&uStack_2c;
    piStack_30[2] = (int)uVar5;
    piStack_30[3] = iVar3;
    piStack_30[4] = iVar2;
    *piStack_30 = 0x2cdb9660;
  }
  FUN_0c4ede98(uVar4,&piStack_30);
  piVar1 = piStack_30;
  piStack_30 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  if ((int)(uStack_2c << 0x1f) < 0) {
    iVar2 = iStack_24;
    if (iStack_28 != 0) {
LAB_0c4f564c:
      uVar5 = FUN_0c4c1778(param_1,iVar2);
      goto LAB_0c4f5628;
    }
  }
  else if ((byte)uStack_2c >> 1 != 0) {
    iVar2 = (int)&uStack_2c + 1;
    goto LAB_0c4f564c;
  }
  uVar5 = 0x200000000;
LAB_0c4f5628:
  FUN_0c4c19e0(param_1,iVar3);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
    return uVar5;
  }
  return uVar5;
}


