// FUN_0c14c4aa @ 0xc14c4aa  (thumb)

void FUN_0c14c4aa(int param_1,undefined4 *param_2,uint param_3,undefined2 param_4)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  *(undefined2 *)(param_1 + 0x28) = param_4;
  if (param_3 != 0) {
    if (param_3 < 4) {
      uStack_28 = param_2[1];
      uStack_2c = *param_2;
      uStack_24 = 0;
      FUN_0c14be7c(param_1 + 0x2c,&uStack_2c);
      return;
    }
    if (param_3 == 4) {
      *(undefined1 *)(param_1 + 0x5c) = 1;
    }
    return;
  }
  uVar6 = *(uint *)(param_1 + 0x30);
  uVar9 = *param_2;
  uVar8 = param_2[1];
  iVar7 = param_1 + 0x2c;
  if (uVar6 == 0) {
LAB_0c14c56c:
    uVar6 = 1;
    uVar4 = 0;
LAB_0c14c528:
    uVar3 = *(uint *)(param_1 + 0x34);
    if (uVar6 <= uVar3) goto LAB_0c14c52e;
  }
  else {
    uVar4 = uVar6 - 1;
    *(uint *)(param_1 + 0x30) = uVar4;
    if (uVar4 < 2) goto LAB_0c14c528;
    pfVar1 = (float *)FUN_0c173b54(iVar7,uVar6 - 3);
    pfVar2 = (float *)FUN_0c173b54(iVar7,uVar6 - 2);
    fVar10 = SQRT((pfVar2[1] - pfVar1[1]) * (pfVar2[1] - pfVar1[1]) +
                  (*pfVar2 - *pfVar1) * (*pfVar2 - *pfVar1));
    pfVar1[2] = fVar10;
    if (fVar10 == 1e-14 || fVar10 < 1e-14 != NAN(fVar10)) {
      pfVar1[2] = 1e+14;
      uVar6 = *(uint *)(param_1 + 0x30);
      if (uVar6 == 0) goto LAB_0c14c56c;
      uVar4 = uVar6 - 1;
      *(uint *)(param_1 + 0x30) = uVar4;
      goto LAB_0c14c528;
    }
    uVar4 = *(uint *)(param_1 + 0x30);
    uVar3 = *(uint *)(param_1 + 0x34);
    if (uVar4 + 1 <= uVar3) goto LAB_0c14c52e;
  }
  FUN_0c1739f8(iVar7,uVar3 << 1);
  uVar4 = *(uint *)(param_1 + 0x30);
LAB_0c14c52e:
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x2c) + uVar4 * 0xc);
  *puVar5 = uVar9;
  puVar5[1] = uVar8;
  puVar5[2] = 0;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  return;
}


