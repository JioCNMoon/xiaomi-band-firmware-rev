// FUN_0c3d2f30 @ 0xc3d2f30  (thumb)

void FUN_0c3d2f30(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 *in_stack_00000000;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c3a09f4();
  if (iVar1 == 0) {
    FUN_0c3d2848(3,0x2cc0a8e4,0x2cc170a8,0xfb,0x2cc17128,0x2cc170c4,0x2cd054b0,0x2cc14478);
  }
  if ((((((char *)in_stack_00000000[2] == (char *)0x0) || (*(char *)in_stack_00000000[2] == '\0'))
       || ((char *)in_stack_00000000[3] == (char *)0x0)) ||
      ((*(char *)in_stack_00000000[3] == '\0' || ((char *)*in_stack_00000000 == (char *)0x0)))) ||
     ((*(char *)*in_stack_00000000 == '\0' ||
      (((char *)in_stack_00000000[1] == (char *)0x0 || (*(char *)in_stack_00000000[1] == '\0'))))))
  {
    uVar4 = 0xca;
    iVar3 = 0x2cc17070;
LAB_0c3d2f52:
    iVar5 = in_stack_00000000[5];
    if (iVar5 == 0) goto LAB_0c3d2f5c;
    FUN_0c3a0150(&uStack_30,iVar1,iVar3);
    uVar6 = FUN_0c3a0bd0(param_1,iVar5,&uStack_30,uVar4);
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      FUN_0c3d2848(3,0x2cc112d8,0x2cc16f2c,0x4e);
      uVar4 = extraout_r1;
    }
  }
  else {
    uVar4 = func_0x0c5975d8();
    uVar2 = func_0x0c5975d8(in_stack_00000000[3]);
    uVar4 = FUN_0c3c0e08(in_stack_00000000[2],in_stack_00000000[1],*in_stack_00000000,uVar4,
                         in_stack_00000000[3],uVar2,1);
    if (iRam201034ac != 0) {
      uVar4 = 200;
      iVar3 = iRam201034ac;
      goto LAB_0c3d2f52;
    }
    if (in_stack_00000000[4] == 0) {
      iVar3 = 0x2ccef414;
      uVar4 = 0;
      goto LAB_0c3d2f52;
    }
    FUN_0c3a0140(&uStack_38,iVar1,uVar4);
    FUN_0c3a0218(&uStack_30,iVar1);
    FUN_0c3a0240(iVar1,extraout_r1_00,uStack_30,uStack_2c,0x2cd4e2c0,uVar2,uStack_38,uStack_34);
    uVar6 = FUN_0c3a0bd0(param_1,in_stack_00000000[4],&uStack_30);
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      FUN_0c3d2848(3,0x2cc11118,0x2cc170a8,0x116);
      uVar4 = extraout_r1_01;
    }
  }
  FUN_0c3a0250(iVar1,uVar4,uStack_30,uStack_2c);
LAB_0c3d2f5c:
  if ((in_stack_00000000[6] != 0) && (iVar1 = FUN_0c3a0bd0(param_1), iVar1 == 0)) {
    FUN_0ca4ef74(3,0x2cc123a8);
    return;
  }
  return;
}


