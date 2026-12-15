// lvx_reminder_notify_procedural_tasks_start_8 @ 0xc5bce10  (thumb)

undefined4 lvx_reminder_notify_procedural_tasks_start_8(int param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined4 auStack_24 [2];
  
  uVar4 = FUN_0c287898(0x2cdbc2ac,0,0,3,0);
  *(undefined4 *)(param_1 + 0xb4) = uVar4;
  uVar4 = FUN_0c287898(0x2ce0a7c8,0,0,2,0);
  *(undefined4 *)(param_1 + 0xb8) = uVar4;
  auStack_24[0] = 0;
  uVar4 = FUN_0c287824(0x2ce0a7b8,0,auStack_24,1,0);
  *(undefined4 *)(param_1 + 0xbc) = uVar4;
  auStack_24[0] = 0;
  uVar4 = FUN_0c287824(0x2ce0a7d0,0,auStack_24,1,0);
  *(undefined4 *)(param_1 + 0xc0) = uVar4;
  auStack_24[0] = 0;
  uVar4 = FUN_0c287824(0x2cdbc29c,0,auStack_24,1,0);
  *(undefined1 *)(param_1 + 0x14c) = 1;
  *(undefined4 *)(param_1 + 0xd4) = uVar4;
  uVar9 = FUN_0ca4fa14(0);
  *(undefined1 *)(param_1 + 0x14c) = 0;
  *(uint *)(param_1 + 0x150) = ((uint)uVar9 / 0x3c) * 0x3c;
  iVar5 = FUN_0c9c1e5c(0xc,(int)((ulonglong)uVar9 >> 0x20),(uint)uVar9 * -0x77777777);
  if (iVar5 != 0) {
    FUN_0c55ed30(iVar5,0x2cc2fa14,param_1 + 8);
  }
  iRam201041a0 = iVar5;
  FUN_0c5bc82c(param_1);
  iVar5 = FUN_0c5bcd68(param_1);
  if (iVar5 == 0) {
    FUN_0ca4ef40(6,0,0x2cc39234,0x2cc37ff0,*(undefined4 *)(param_1 + 0x40),
                 *(undefined2 *)(param_1 + 0x44));
    uVar2 = *(undefined1 *)(param_1 + 0x25);
    uVar3 = *(undefined2 *)(param_1 + 0x26);
    uVar1 = *(undefined2 *)(param_1 + 0x28);
    func_0x0c596e18(param_1 + 0xc,0,0x30);
    fVar7 = *(float *)(param_1 + 0x1a0);
    *(undefined1 *)(param_1 + 0x25) = uVar2;
    *(undefined1 *)(param_1 + 0x1f) = 7;
    *(undefined1 *)(param_1 + 0x39) = 6;
    *(undefined2 *)(param_1 + 0x26) = uVar3;
    *(undefined2 *)(param_1 + 0x28) = uVar1;
    if (0.0 < fVar7) {
      uVar6 = (uint)(0.0 < fVar7) * (int)fVar7 & 0xffff;
      if (0x3e < uVar6) {
        uVar6 = 0x3f;
      }
      fVar7 = fVar7 - (float)uVar6;
    }
    fVar8 = *(float *)(param_1 + 0x1a4);
    *(float *)(param_1 + 0x1a0) = fVar7;
    if (0.0 < fVar8) {
      uVar6 = (uint)(0.0 < fVar8) * (int)fVar8 & 0xffff;
      if (0x3e < uVar6) {
        uVar6 = 0x3f;
      }
      fVar8 = fVar8 - (float)uVar6;
    }
    fVar7 = *(float *)(param_1 + 0x1a8);
    *(float *)(param_1 + 0x1a4) = fVar8;
    if (0.0 < fVar7) {
      fVar7 = fVar7 - (float)((uint)(0.0 < fVar7) * (int)fVar7 & 0xffff);
    }
    *(float *)(param_1 + 0x1a8) = fVar7;
    if (*(uint *)(param_1 + 0x1ac) < 0x4000) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(uint *)(param_1 + 0x1ac) - 0x3fff;
    }
    *(int *)(param_1 + 0x1ac) = iVar5;
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


