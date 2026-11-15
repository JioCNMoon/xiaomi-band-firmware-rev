// Truncated_Page_Complete @ 0xc38c088  (FUN_0c3a2658)

void Truncated_Page_Complete(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  
  func_0x0c38e6f8();
  uVar1 = (uint)*(byte *)(param_1 + 0x67e);
  uVar3 = (uint)*(byte *)(param_1 + 0x67d);
  iVar6 = *(int *)(param_1 + 0x854);
  *(undefined4 *)(param_1 + 0x756) = *(undefined4 *)(param_1 + 0x66c);
  *(byte *)(param_1 + 0x75a) = *(byte *)(param_1 + 0x67e) & 0x7f | *(byte *)(param_1 + 0x67d) << 7;
  *(int *)(param_1 + 0x75b) = iVar6;
  if (uVar3 == 0) {
    iVar5 = *(int *)(param_1 + 0x75f);
    *(int *)(param_1 + 0x85c) = *(int *)(param_1 + 0x85c) + iVar6;
    *(int *)(param_1 + 0x858) = *(int *)(param_1 + 0x858) + iVar5;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x75f);
    if (uVar3 == 1) {
      *(undefined8 *)(param_1 + 0x858) = 0;
    }
  }
  uVar4 = *(uint *)(param_1 + 0x714);
  if (uVar4 != 0) {
    fVar9 = ((float)*(uint *)(param_1 + 0x710) * 1000.0) / (float)uVar4;
    uVar4 = (uint)(0.0 < fVar9) * (int)fVar9 & 0xffff;
  }
  uVar7 = *(undefined4 *)(param_1 + 0x752);
  *(short *)(param_1 + 0x763) = (short)uVar4;
  func_0x0c130d20(6,0x2cb75e44,0x2cb71b50,iVar5,iVar6,uVar3,uVar1,uVar7);
  iVar6 = func_0x0c36741c(param_1 + 8,param_1 + 0x752,0x13);
  if (iVar6 != 0x13) {
    uVar8 = *(undefined4 *)(param_1 + 0x658);
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb75510,0x2cb71b50,uVar8,*puVar2,uVar3,uVar1,uVar7);
  }
  *(undefined4 *)(param_1 + 0x854) = 0;
  *(undefined2 *)(param_1 + 0x752) = 0;
  *(undefined2 *)(param_1 + 0x754) = 0;
  return;
}


