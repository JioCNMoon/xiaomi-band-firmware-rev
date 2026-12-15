// termination_voltage_update @ 0xc82c01c  (thumb)

void termination_voltage_update(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uVar4;
  uint uStack_48;
  int iStack_44;
  undefined1 auStack_40 [36];
  
  if (param_1 != 0) {
    if (param_2 != 0) {
      uStack_48 = 0;
      iStack_44 = 0;
      FUN_0ca4fa14(&uStack_48);
      uVar4 = (uint)(*(float *)(*piRam20115784 + param_3 * 0x48 + 0x24) * 3600.0);
      bVar3 = CARRY4(uStack_48,uVar4);
      uStack_48 = uStack_48 + uVar4;
      iStack_44 = iStack_44 + ((int)uVar4 >> 0x1f) + (uint)bVar3;
      iVar1 = FUN_0ca52fa8(&uStack_48);
      func_0x0c596e18(auStack_40,0,0x20);
      FUN_0ca468b8(auStack_40,0x2cc651a8,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
      uVar2 = FUN_0ca41974(*piRam20115784 + param_3 * 0x48 + 0x28);
      FUN_0c5f77bc(param_2,uVar2);
      FUN_0c5f78b4(param_2,auStack_40);
      uVar2 = FUN_0c5f7a38(param_2);
      if (param_3 == iRam2011577c) {
        FUN_0c88e5a8(uVar2,1);
      }
      func_0x0c5964a8(uVar2,0xc82bcfd);
      func_0x0c595e50(uVar2,0xc82bcfd,7,param_3);
    }
    return;
  }
  return;
}


