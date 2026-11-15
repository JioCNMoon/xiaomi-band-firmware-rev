/* miwear_seqnum @ 0xc89b808 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_seqnum(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 unaff_r5;
  int *unaff_r7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d13;
  
  *(undefined8 *)(param_1 + 6) = unaff_d11;
  *(undefined8 *)(param_1 + 8) = unaff_d10;
  *(undefined8 *)(param_1 + 10) = unaff_d9;
  *(undefined8 *)(param_1 + 0xc) = unaff_d8;
  *(undefined8 *)(param_1 + 0xe) = unaff_d13;
  uVar1 = _DAT_0c89b858;
  param_1[2] = unaff_r5;
  *param_1 = uVar1;
  unaff_r7[4] = param_4;
  func_0x0c88e3c8();
  piVar2 = (int *)unaff_r7[4];
  if (piVar2 != unaff_r7) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))();
    }
    return 0;
  }
  (**(code **)(*unaff_r7 + 0x10))();
  return 0;
}

