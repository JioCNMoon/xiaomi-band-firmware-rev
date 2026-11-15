// update_tz_label @ 0xc18c844  (thumb)

void update_tz_label(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  undefined8 uVar7;
  
  uVar7 = create_worldclock_list();
  *(undefined8 *)(param_1 + 0x48) = uVar7;
  iVar3 = *(int *)(param_1 + 0x44);
  iVar5 = *(int *)(iVar3 + 0x10) + (uint)*(ushort *)(iVar3 + 0x154);
  *(int *)(param_1 + 0x50) = iVar5;
  fVar6 = (float)*(uint *)(iVar3 + 0x14) + (float)*(ushort *)(iVar3 + 0x156);
  *(float *)(param_1 + 0x58) = fVar6;
  uVar1 = (ushort)*(byte *)(iVar3 + 0x1a) + *(short *)(iVar3 + 0x15a);
  uVar2 = (uint)uVar1;
  *(ushort *)(param_1 + 0x5e) = uVar1;
  uVar1 = *(short *)(iVar3 + 0x158) + *(short *)(iVar3 + 0x18);
  uVar4 = (uint)uVar1;
  *(ushort *)(param_1 + 0x5c) = uVar1;
  uVar7 = func_0x0c486028(fVar6);
  func_0x0c06b0e8(7,0x2c6723ea,0x2c6711dc,iVar5,uVar7,uVar2,uVar4);
  FUN_0c186e0e(param_1);
  FUN_0c187aaa(0x2c67308c,*(undefined4 *)(param_1 + 0x14),param_1 + 0x48);
  return;
}


