// event_test_wrap_invoke_event @ 0xc3bd160  (FUN_0c3a2658)

void event_test_wrap_invoke_event(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  uint uStack_3c;
  ushort uStack_36;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined1 uStack_26;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  uVar9 = (uint)(0.0 < *(float *)(param_1 + 0x130)) * (int)*(float *)(param_1 + 0x130);
  uVar10 = 0x14d;
  if (*(uint *)(param_1 + 0x13c) < 0x14e) {
    uVar10 = *(uint *)(param_1 + 0x13c);
  }
  *(uint *)(param_1 + 0x14) = uVar10;
  uVar10 = (uint)(0.0 < *(float *)(param_1 + 0x134)) * (int)*(float *)(param_1 + 0x134);
  uVar4 = (undefined2)uVar9;
  uVar5 = (undefined2)uVar10;
  if (0x2f < (uVar9 & 0xffff)) {
    uVar4 = 0x30;
  }
  if (0xf < (uVar10 & 0xffff)) {
    uVar5 = 0x10;
  }
  *(ushort *)(param_1 + 0x20) =
       (ushort)(0.0 < *(float *)(param_1 + 0x138)) * (short)(int)*(float *)(param_1 + 0x138);
  *(undefined2 *)(param_1 + 0x1a) = uVar4;
  *(undefined2 *)(param_1 + 0x28) = uVar5;
  iVar2 = func_0x0c39d68c();
  uVar1 = *(undefined1 *)(iVar2 + 4);
  *(undefined1 *)(param_1 + 0x1d) = uVar1;
  func_0x0c4c8980(auStack_40,0,0x28);
  uVar8 = *(undefined4 *)(param_1 + 0x120);
  uStack_20 = *(undefined4 *)(param_1 + 0x78);
  auStack_40[0] = 1;
  uStack_34 = CONCAT13(*(undefined1 *)(param_1 + 0x1f),
                       CONCAT12(*(undefined1 *)(param_1 + 0x1e),
                                CONCAT11(uVar1,*(undefined1 *)(param_1 + 0x1c))));
  uVar9 = (uint)*(byte *)(param_1 + 0x22);
  uStack_30 = *(undefined4 *)(param_1 + 0x20);
  uStack_26 = *(undefined1 *)(param_1 + 0x2a);
  uStack_28 = *(undefined2 *)(param_1 + 0x28);
  uStack_2c = *(undefined4 *)(param_1 + 0x24);
  uStack_1c = *(undefined1 *)(param_1 + 0x34);
  uStack_36 = *(ushort *)(param_1 + 0x1a);
  uVar6 = (uint)uStack_36;
  uStack_3c = (uint)*(ushort *)(param_1 + 0x14);
  uStack_44 = uVar8;
  func_0x0c130d20(7,0x2cb7ae04,0x2cb79628,uStack_3c,uVar6,uVar8,uVar9);
  uVar7 = (uint)uRam2cd46488;
  uVar10 = func_0x0c2297a0(*(undefined4 *)(param_1 + 0xa8),&uStack_44,uVar7);
  if (uVar10 != uVar7) {
    puVar3 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb7ae40,0x2cb79628,*puVar3,uVar6,uVar8,uVar9);
  }
  return;
}


