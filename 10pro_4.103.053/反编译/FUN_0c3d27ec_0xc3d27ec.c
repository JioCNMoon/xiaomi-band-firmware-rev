// FUN_0c3d27ec @ 0xc3d27ec  (thumb)

void FUN_0c3d27ec(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 *in_stack_00000000;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar3 = *(undefined4 **)*in_stack_00000000;
  iVar1 = FUN_0c3a09f4();
  if (iVar1 == 0) {
    FUN_0c3d2848(3,0x2cc0a8e4,0x2cc170a8,0xfb,0x2cc17128,0x2cc170c4,0x2cd054b0,0x2cc14478);
  }
  if ((((((char *)puVar3[2] == (char *)0x0) || (*(char *)puVar3[2] == '\0')) ||
       ((char *)puVar3[3] == (char *)0x0)) ||
      ((*(char *)puVar3[3] == '\0' || ((char *)*puVar3 == (char *)0x0)))) ||
     ((*(char *)*puVar3 == '\0' ||
      (((char *)puVar3[1] == (char *)0x0 || (*(char *)puVar3[1] == '\0')))))) {
    uVar5 = 0xca;
    iVar4 = 0x2cc17070;
LAB_0c3d2f52:
    iVar6 = puVar3[5];
    if (iVar6 == 0) goto LAB_0c3d2f5c;
    FUN_0c3a0150(&uStack_30,iVar1,iVar4);
    uVar7 = FUN_0c3a0bd0(param_1,iVar6,&uStack_30,uVar5);
    uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 == 0) {
      FUN_0c3d2848(3,0x2cc112d8,0x2cc16f2c,0x4e);
      uVar5 = extraout_r1;
    }
  }
  else {
    uVar5 = func_0x0c5975d8();
    uVar2 = func_0x0c5975d8(puVar3[3]);
    uVar5 = FUN_0c3c0e08(puVar3[2],puVar3[1],*puVar3,uVar5,puVar3[3],uVar2,1);
    if (iRam201034ac != 0) {
      uVar5 = 200;
      iVar4 = iRam201034ac;
      goto LAB_0c3d2f52;
    }
    if (puVar3[4] == 0) {
      iVar4 = 0x2ccef414;
      uVar5 = 0;
      goto LAB_0c3d2f52;
    }
    FUN_0c3a0140(&uStack_38,iVar1,uVar5);
    FUN_0c3a0218(&uStack_30,iVar1);
    FUN_0c3a0240(iVar1,extraout_r1_00,uStack_30,uStack_2c,0x2cd4e2c0,uVar2,uStack_38,uStack_34);
    uVar7 = FUN_0c3a0bd0(param_1,puVar3[4],&uStack_30);
    uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 == 0) {
      FUN_0c3d2848(3,0x2cc11118,0x2cc170a8,0x116);
      uVar5 = extraout_r1_01;
    }
  }
  FUN_0c3a0250(iVar1,uVar5,uStack_30,uStack_2c);
LAB_0c3d2f5c:
  if ((puVar3[6] != 0) && (iVar1 = FUN_0c3a0bd0(param_1), iVar1 == 0)) {
    FUN_0ca4ef74(3,0x2cc123a8);
    return;
  }
  return;
}


