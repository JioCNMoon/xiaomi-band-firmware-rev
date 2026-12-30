// FUN_0c099a74 @ 0xc099a74  (thumb)

undefined4
FUN_0c099a74(int param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,undefined4 param_6
            )

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar11;
  
  if (((*(uint *)(param_1 + 0x2c) & 3) == 0) && (param_2 != 0)) {
    if ((int)(*(uint *)(param_1 + 0x2c) << 0x1d) < 0) {
      FUN_0c09996e();
    }
    iVar5 = *(int *)(param_1 + 4);
    uVar1 = *(uint *)(iVar5 + 0x140);
    uVar7 = *(uint *)(iVar5 + 0x144);
    iVar2 = uVar1 + param_3;
    iVar8 = uVar7 + param_4 + CARRY4(uVar1,param_3);
    if (CARRY4(uVar7,param_4) || CARRY4(uVar7 + param_4,(uint)CARRY4(uVar1,param_3))) {
      iVar2 = -1;
      iVar8 = -1;
    }
    *(int *)(param_1 + 0x40) = iVar2;
    *(int *)(param_1 + 0x44) = iVar8;
    *(undefined4 *)(param_1 + 0x48) = param_5;
    *(undefined4 *)(param_1 + 0x4c) = param_6;
    *(int *)(param_1 + 0x30) = param_2;
    uVar1 = *(uint *)(iVar5 + 0x138);
    iVar2 = *(int *)(iVar5 + 0x13c);
    *(uint *)(iVar5 + 0x138) = uVar1 + 1;
    *(uint *)(iVar5 + 0x13c) = iVar2 + (uint)(0xfffffffe < uVar1);
    *(uint *)(param_1 + 0x50) = uVar1;
    *(int *)(param_1 + 0x54) = iVar2;
    iVar5 = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    iVar2 = *(int *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x3c) = 0;
    piVar9 = (int *)(iVar2 + 0x130);
    iVar8 = param_1 + 0x34;
    uVar1 = 0;
    for (uVar7 = *(int *)(iVar2 + 0x134) + 1; piVar6 = piVar9, piVar10 = piVar9, 1 < uVar7;
        uVar7 = uVar7 >> 1) {
      uVar1 = uVar7 & 1 | uVar1 << 1;
      iVar5 = iVar5 + 1;
    }
    for (; piVar3 = piVar6, iVar5 != 0; iVar5 = iVar5 + -1) {
      piVar6 = (int *)*piVar3;
      if ((uVar1 & 1) != 0) {
        piVar6 = piVar6 + 1;
      }
      uVar1 = uVar1 >> 1;
      piVar10 = piVar3;
    }
    *(int *)(param_1 + 0x3c) = *piVar10;
    *piVar3 = iVar8;
    *(int *)(iVar2 + 0x134) = *(int *)(iVar2 + 0x134) + 1;
    while (*(int *)(param_1 + 0x3c) != 0) {
      uVar11 = FUN_0c097058(iVar8);
      if ((int)uVar11 == 0) break;
      FUN_0c096ffe(piVar9,(int)((ulonglong)uVar11 >> 0x20),iVar8);
    }
    uVar1 = *(uint *)(param_1 + 0x2c);
    if (((uVar1 & 4) == 0) && (*(uint *)(param_1 + 0x2c) = uVar1 | 4, (int)(uVar1 << 0x1c) < 0)) {
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + 1;
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0xffffffea;
  }
  return uVar4;
}


