// FUN_0c0fbed0 @ 0xc0fbed0  (thumb)

int FUN_0c0fbed0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [4];
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  char acStack_94 [4];
  undefined4 uStack_90;
  
  func_0x0c4c8980(param_3,0,0x68);
  iVar4 = *(int *)(param_1 + 0x18);
  iVar1 = lv_cache_entry_dec_ref(iVar4);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_0c104ed0(iVar4 + 0xd0,param_2,acStack_94);
  if (iVar1 < 0) goto LAB_0c0fc01c;
  iVar1 = FUN_0c104f0c(iVar4 + 0xd0,param_2,0,auStack_c0,0x28);
  uVar5 = uStack_bc;
  switch(iVar1) {
  case -0x54:
    iVar1 = -0xe;
    goto LAB_0c0fc01c;
  default:
    if (iVar1 < 0) goto LAB_0c0fc01c;
    uStack_c4 = 1000000000;
    uVar7 = FUN_0c67e7f8(uStack_b0,uStack_ac,1000000000,0);
    uStack_c8 = 1000000000;
    uVar8 = FUN_0c67e7f8(uStack_a8,uStack_a4,1000000000,0);
    uVar2 = 1000000000;
    uVar9 = FUN_0c67e7f8(uStack_a0,uStack_9c,1000000000,0);
    uVar6 = uStack_b8;
    break;
  case -0x3d:
    uVar6 = 0;
    uVar2 = 0;
    uVar9 = 0;
    uVar5 = 0x1ff;
    func_0x0c4c8980(auStack_c0,0,0x28);
    uVar8 = 0;
    uVar7 = 0;
    uStack_bc = 0x1ff;
    uStack_c8 = 0;
    uStack_c4 = 0;
    uStack_b4 = uVar2;
    break;
  case -0x27:
  case -0x24:
  case -0x1c:
  case -0x1b:
  case -0x16:
  case -0x15:
  case -0x14:
  case -0x11:
  case -0xc:
  case -9:
  case -5:
  case -2:
    goto LAB_0c0fc01c;
  }
  uStack_d0 = (undefined4)((ulonglong)uVar7 >> 0x20);
  *(int *)(param_3 + 0x28) = (int)uVar7;
  *(undefined8 *)(param_3 + 0x48) = uVar9;
  *(undefined4 *)(param_3 + 0x2c) = uStack_d0;
  *(undefined4 *)(param_3 + 0x10) = uVar6;
  *(undefined4 *)(param_3 + 0x14) = uStack_b4;
  *(undefined4 *)(param_3 + 0x30) = uStack_c4;
  *(undefined8 *)(param_3 + 0x38) = uVar8;
  *(uint *)(param_3 + 8) = uVar5;
  *(undefined4 *)(param_3 + 0x40) = uStack_c8;
  *(undefined4 *)(param_3 + 0x50) = uVar2;
  uVar3 = (uint)*(short *)(iVar4 + 0xa0);
  iVar1 = uVar3 + *(uint *)(param_3 + 0x20);
  *(short *)(param_3 + 0x58) = *(short *)(iVar4 + 0xa0);
  uVar7 = FUN_0c67e758(iVar1 + -1,
                       (*(int *)(param_3 + 0x24) +
                       ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,*(uint *)(param_3 + 0x20))) -
                       (uint)(iVar1 == 0),uVar3,(int)uVar3 >> 0x1f);
  *(undefined8 *)(param_3 + 0x60) = uVar7;
  if (acStack_94[0] == '\x01') {
    *(undefined4 *)(param_3 + 0x20) = uStack_90;
    *(undefined4 *)(param_3 + 0x24) = 0;
    *(uint *)(param_3 + 8) = uVar5 | 0x8000;
  }
  else {
    *(undefined4 *)(param_3 + 0x20) = 0;
    *(undefined4 *)(param_3 + 0x24) = 0;
    *(uint *)(param_3 + 8) = uVar5 | 0x4000;
  }
  iVar1 = 0;
LAB_0c0fc01c:
  FUN_0c12697c(iVar4);
  return iVar1;
}


