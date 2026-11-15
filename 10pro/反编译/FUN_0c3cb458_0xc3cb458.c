// FUN_0c3cb458 @ 0xc3cb458  (FUN_0c3a2658)

void FUN_0c3cb458(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined1 auStack_58 [8];
  uint uStack_50;
  
  func_0x0c130d20(6,0x2cb7d1c4,0x2cb7ce68,param_1);
  iVar1 = iRam2010b920;
  func_0x0c4c8980(auStack_58,0,0x40);
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  func_0x0c141fe0(0,&uStack_68);
  uStack_50 = uStack_68;
  if (param_1 == 2) {
    auStack_58[0] = 3;
    func_0x0c39d828(0);
    puVar3 = (uint *)func_0x0c39d68c();
    uVar2 = *puVar3;
    if ((uVar2 == 0) && (iVar1 != 0)) {
      uVar6 = *(undefined4 *)(iVar1 + 0x28);
      uStack_68 = uVar2;
      uStack_64 = uVar2;
      uStack_60 = uVar2;
      uStack_5c = uVar2;
      func_0x0c141fe0(0,&uStack_68);
      uVar2 = (uint)((ulonglong)uStack_68 * 1000000000);
      uVar6 = func_0x0c4c94b8(uVar6,uStack_60,uVar2 + uStack_60,
                              uStack_64 * 1000000000 +
                              (int)((ulonglong)uStack_68 * 1000000000 >> 0x20) +
                              ((int)uStack_60 >> 0x1f) + (uint)CARRY4(uVar2,uStack_60),0,8);
      func_0x0c130d20(6,0x2cb7d1d4,0x2cb7ce68,uVar6);
    }
  }
  else if (param_1 == 3) {
    auStack_58[0] = 4;
    func_0x0c39d828(1);
  }
  else if (param_1 == 1) {
    auStack_58[0] = 5;
  }
  uVar5 = (uint)uRam2cd46440;
  uVar2 = func_0x0c2297a0(*(undefined4 *)(iVar1 + 0x2c),auStack_58,uVar5);
  if (uVar2 != uVar5) {
    puVar4 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb7d1e4,0x2cb7ce68,0xffffffff,*puVar4,*(undefined4 *)(iVar1 + 0x2c));
  }
  return;
}


