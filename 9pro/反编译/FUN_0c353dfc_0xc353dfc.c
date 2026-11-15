//  @ 0xc353dfc  (thumb)

undefined4 FUN_0c353dfc(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  
  if (in_stack_00000000 < 2) {
    return 0;
  }
  uVar6 = *in_stack_00000004;
  if (in_stack_00000004[1] != -1) {
    return 0;
  }
  uVar4 = in_stack_00000004[2];
  uVar5 = in_stack_00000004[3];
  uVar8 = func_0x0c35c476();
  if ((int)uVar8 == 0) {
    return 0;
  }
  uVar8 = func_0x0c35f55e(param_1,(int)((ulonglong)uVar8 >> 0x20),uVar6,0xffffffff,0x2c709ca2);
  iVar7 = (int)uVar8;
  if (iVar7 == 0) {
LAB_0c353eac:
    uVar8 = CONCAT44(3,iVar7);
    uVar9 = CONCAT44(0xffffffff,uVar6);
  }
  else {
    uVar8 = func_0x0c35f55e(param_1,(int)((ulonglong)uVar8 >> 0x20),uVar6,0xffffffff,0x2c709ca9);
    iVar7 = (int)uVar8;
    if (iVar7 == 0) goto LAB_0c353eac;
    uVar8 = func_0x0c1520f8(param_1,(int)((ulonglong)uVar8 >> 0x20),uVar6,0xffffffff,0x2c709ca2);
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    uVar9 = func_0x0c1520f8(param_1,iVar3,uVar6,0xffffffff,0x2c709ca9);
    uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
    if (iVar3 != 3) {
      uVar1 = func_0x0c15235c(param_1,uVar6,(int)uVar8,iVar3,1);
      piVar2 = (int *)func_0x0c4916d8(0x20);
      func_0x0c470a24(piVar2,param_1,(int)uVar9,uVar6,0);
      iVar7 = func_0x0c370404(param_1,uVar1,0,piVar2,uVar4,uVar5);
      (**(code **)(*piVar2 + 4))(piVar2);
      uVar6 = extraout_r1_00;
      goto LAB_0c353f02;
    }
  }
  func_0x0c35e5e0(3,0x2c709cc8,0x2c709d63,0x467,0x2c709d63);
  if (iVar7 == 0) {
    return 0;
  }
  iVar7 = 0;
  uVar6 = extraout_r1;
LAB_0c353f02:
  func_0x0c35baf8(param_1,uVar6,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  func_0x0c35baf8(param_1,extraout_r1_01,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  if (iVar7 == 0) {
    return 0;
  }
  uVar6 = func_0x0c426040(*(undefined4 *)(iVar7 + 4));
  return uVar6;
}


