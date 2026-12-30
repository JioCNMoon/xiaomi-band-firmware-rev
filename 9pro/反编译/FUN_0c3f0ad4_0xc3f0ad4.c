// FUN_0c3f0ad4 @ 0xc3f0ad4  (thumb)

float FUN_0c3f0ad4(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  
  if (param_2 == (uint *)0x0) {
    return -1.0;
  }
  uVar7 = *param_2;
  iVar8 = uVar7 - 1;
  if (0 < iVar8) {
    iVar3 = (uVar7 + 0x3ffffffe) * 4;
    iVar4 = iVar8;
    do {
      puVar2 = (undefined4 *)(param_2[2] + iVar3);
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + -1;
      iVar3 = iVar3 + -4;
      *(undefined4 *)(param_2[2] + iVar1) = *puVar2;
    } while (iVar4 != 0);
  }
  *(undefined4 *)param_2[2] = param_1;
  if (*(float *)(param_2[2] + (uVar7 - param_2[1]) * 4 + -4) == 0.0) {
    return 0.0;
  }
  func_0x0c4349f0(param_2[3],param_2[2],uVar7 << 2);
  FUN_0c3f0a2c(param_2[3],uVar7);
  uVar5 = uVar7 & 1;
  if ((int)uVar7 < 0) {
    uVar5 = -uVar5;
  }
  if (uVar5 != 1) {
    pfVar6 = (float *)(param_2[3] + ((int)uVar7 / 2) * 4);
    return (pfVar6[-1] + *pfVar6) * 0.5;
  }
  return *(float *)(param_2[3] + (iVar8 / 2) * 4);
}


