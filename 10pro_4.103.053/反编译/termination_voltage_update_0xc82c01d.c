// termination_voltage_update @ 0xc82c01d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void termination_voltage_update(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  uint uVar5;
  uint uStack_48;
  int iStack_44;
  undefined1 auStack_40 [36];
  
  puVar1 = _DAT_0c82c0fc;
  if (param_1 == 0) {
    return;
  }
  if (param_2 != 0) {
    uStack_48 = 0;
    iStack_44 = 0;
    func_0x0ca4fa14(&uStack_48);
    uVar5 = (uint)(*(float *)(*(int *)*puVar1 + param_3 * 0x48 + 0x24) * fRam0c82c0ec);
    bVar4 = CARRY4(uStack_48,uVar5);
    uStack_48 = uStack_48 + uVar5;
    iStack_44 = iStack_44 + ((int)uVar5 >> 0x1f) + (uint)bVar4;
    iVar2 = func_0x0ca52fa8(&uStack_48);
    func_0x0c596e18(auStack_40,0,0x20);
    func_0x0ca468b8(auStack_40,_DAT_0c82c0f0,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4));
    uVar3 = func_0x0ca41974(*(int *)*puVar1 + param_3 * 0x48 + 0x28);
    func_0x0c5f77bc(param_2,uVar3);
    func_0x0c5f78b4(param_2,auStack_40);
    uVar3 = func_0x0c5f7a38(param_2);
    if (param_3 == *_DAT_0c82c0f4) {
      func_0x0c88e5a8(uVar3,1);
    }
    func_0x0c5964a8(uVar3,_DAT_0c82c0f8);
    func_0x0c595e50(uVar3,_DAT_0c82c0f8,7,param_3);
  }
  return;
}


