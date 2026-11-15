// stop_manual_delay_timer @ 0xc426d44  (FUN_0c3a2658)

void stop_manual_delay_timer(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  uint uStack_d0;
  int iStack_cc;
  undefined1 auStack_bc [12];
  undefined4 uStack_b0;
  int iStack_ac;
  int iStack_a4;
  undefined1 auStack_90 [128];
  
  func_0x0c4c8980(auStack_90,0,0x80);
  func_0x0c141fe0(0,&uStack_d0);
  uVar3 = param_2 * 0x15180;
  bVar4 = CARRY4(uVar3,uStack_d0);
  uStack_d0 = uVar3 + uStack_d0;
  iStack_cc = iStack_cc + ((int)uVar3 >> 0x1f) + (uint)bVar4;
  const_object_test_onRegister(uStack_d0,iStack_cc,auStack_bc);
  iVar1 = func_0x0c4c85b0(auStack_90);
  uVar2 = func_0x0c125c38(uRam2cd1da24);
  func_0x0c12a8bc(auStack_90 + iVar1,0x80 - iVar1,uVar2,iStack_ac + 1,uStack_b0);
  iVar1 = func_0x0c4c85b0(auStack_90);
  uVar2 = func_0x0c125c38(*(undefined4 *)(iStack_a4 * 4 + 0x2cd1a8d4));
  func_0x0c12a8bc(auStack_90 + iVar1,0x80 - iVar1,0x2cb4c0ac,uVar2);
  getOwnPropertyDescriptors(param_1,auStack_90);
  func_0x0c4c8960(param_1,2);
  return;
}


