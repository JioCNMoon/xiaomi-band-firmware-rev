// create_row_to_list @ 0xc6945a8  (FUN_0c3a2658)

/* WARNING: Heritage AFTER dead removal. Example FUN_0c12b240: s1 : 0x0c694634 */
/* WARNING: Restarted to FUN_0c44e4a8 deadcode elimination for FUN_0c7a3fd0: register */

undefined4 create_row_to_list(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined8 in_d0;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar7 = (float)in_d0;
  fVar4 = (float)((ulonglong)in_d0 >> 0x20);
  if (param_1 == 0) {
    return 0xffffe88a;
  }
  uVar1 = func_0x0c67ddfc(((float)(longlong)param_4 * 6.28318) / (float)(longlong)param_3);
  uVar6 = func_0x0c6874a8(uVar1);
  fVar2 = (float)func_0x0c67e49c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  uVar6 = func_0x0c682210(uVar1);
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  fVar3 = (float)func_0x0c67e49c((int)uVar6,uVar5);
  fVar11 = fVar2 / (fVar7 + fVar7);
  uVar1 = func_0x0c67ddfc(fVar4 / 20.0);
  FUN_unresolved(0,uVar5,uVar1);
  func_0x0c681464();
  switch(param_2) {
  case 0:
    fVar7 = (1.0 - fVar3) * 0.5;
    *(float *)(param_1 + 0x18) = fVar7;
    *(float *)(param_1 + 0x20) = fVar7;
    *(float *)(param_1 + 0x24) = fVar11 + 1.0;
    *(float *)(param_1 + 0x1c) = 1.0 - fVar3;
    *(float *)(param_1 + 0x28) = fVar3 * -2.0;
    *(float *)(param_1 + 0x2c) = 1.0 - fVar11;
    return param_2;
  case 1:
    fVar7 = (fVar3 + 1.0) * 0.5;
    *(float *)(param_1 + 0x18) = fVar7;
    *(float *)(param_1 + 0x1c) = -(fVar3 + 1.0);
    *(float *)(param_1 + 0x20) = fVar7;
    goto code_r0x0c6946b6;
  case 2:
    *(float *)(param_1 + 0x20) = -fVar11;
    *(float *)(param_1 + 0x18) = fVar11;
    *(undefined4 *)(param_1 + 0x1c) = 0;
code_r0x0c6946b6:
    *(float *)(param_1 + 0x24) = fVar11 + 1.0;
code_r0x0c6946c6:
    *(float *)(param_1 + 0x28) = fVar3 * -2.0;
code_r0x0c6946ce:
    *(float *)(param_1 + 0x2c) = 1.0 - fVar11;
    break;
  case 3:
    *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
    *(float *)(param_1 + 0x1c) = fVar3 * -2.0;
    *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
    *(float *)(param_1 + 0x24) = fVar11 + 1.0;
    goto code_r0x0c6946c6;
  case 4:
    *(float *)(param_1 + 0x18) = 1.0 - fVar11;
    *(float *)(param_1 + 0x1c) = fVar3 * -2.0;
    *(float *)(param_1 + 0x20) = fVar11 + 1.0;
    *(float *)(param_1 + 0x24) = fVar11 + 1.0;
    *(float *)(param_1 + 0x28) = fVar3 * -2.0;
    *(float *)(param_1 + 0x2c) = 1.0 - fVar11;
    break;
  case 5:
    uVar1 = func_0x0c67ddfc(fVar4 / 40.0);
    uVar6 = FUN_unresolved(0,uVar5,uVar1);
    fVar7 = (float)func_0x0c67e49c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    *(float *)(param_1 + 0x18) = fVar11 * fVar7 + 1.0;
    *(float *)(param_1 + 0x20) = -fVar11 * fVar7 + 1.0;
    fVar11 = fVar11 / fVar7;
    *(float *)(param_1 + 0x1c) = fVar3 * -2.0;
    *(float *)(param_1 + 0x24) = fVar11 + 1.0;
    *(float *)(param_1 + 0x28) = fVar3 * -2.0;
    goto code_r0x0c6946ce;
  case 6:
    uVar1 = func_0x0c67ddfc(fVar4 / 40.0);
    uVar6 = FUN_unresolved(0,uVar5,uVar1);
    fVar4 = (float)func_0x0c67e49c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    uVar1 = func_0x0c67ddfc();
    uVar6 = func_0x0c681464(uVar1);
    fVar11 = (float)func_0x0c67e49c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    fVar11 = fVar11 / fVar7;
    fVar7 = fVar4 + 1.0;
    fVar10 = fVar4 - 1.0;
    fVar8 = fVar7 + -fVar10 * fVar3;
    *(float *)(param_1 + 0x18) = (fVar8 + fVar2 * fVar11) * fVar4;
    fVar9 = fVar7 + fVar10 * fVar3;
    *(float *)(param_1 + 0x1c) = (fVar4 + fVar4) * (fVar10 + -fVar7 * fVar3);
    *(float *)(param_1 + 0x20) = (fVar8 + -fVar2 * fVar11) * fVar4;
    *(float *)(param_1 + 0x24) = fVar9 + fVar2 * fVar11;
    *(float *)(param_1 + 0x28) = (fVar10 + fVar7 * fVar3) * -2.0;
    fVar9 = fVar9 + -fVar2 * fVar11;
    goto code_r0x0c694852;
  case 7:
    uVar1 = func_0x0c67ddfc(fVar4 / 40.0);
    uVar6 = FUN_unresolved(0,uVar5,uVar1);
    fVar4 = (float)func_0x0c67e49c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    uVar1 = func_0x0c67ddfc();
    uVar6 = func_0x0c681464(uVar1);
    fVar11 = (float)func_0x0c67e49c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    fVar11 = fVar11 / fVar7;
    fVar7 = fVar4 + 1.0;
    fVar10 = fVar4 - 1.0;
    fVar8 = fVar7 + fVar10 * fVar3;
    *(float *)(param_1 + 0x18) = (fVar8 + fVar2 * fVar11) * fVar4;
    fVar9 = fVar7 + -fVar10 * fVar3;
    *(float *)(param_1 + 0x1c) = fVar4 * -2.0 * (fVar10 + fVar7 * fVar3);
    fVar10 = fVar10 + -fVar7 * fVar3;
    *(float *)(param_1 + 0x20) = (fVar8 + -fVar2 * fVar11) * fVar4;
    *(float *)(param_1 + 0x24) = fVar9 + fVar2 * fVar11;
    *(float *)(param_1 + 0x28) = fVar10 + fVar10;
    fVar9 = fVar9 + -fVar2 * fVar11;
code_r0x0c694852:
    *(float *)(param_1 + 0x2c) = fVar9;
    break;
  case 8:
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return 0;
}


