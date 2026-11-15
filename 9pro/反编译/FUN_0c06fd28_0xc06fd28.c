//  @ 0xc06fd28  (thumb)

undefined4 FUN_0c06fd28(int param_1,int param_2,undefined4 param_3,uint *param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  undefined8 uVar9;
  undefined4 uVar8;
  
  uVar9 = CONCAT44(param_2,param_1);
  if (((param_1 == 0) || (param_2 == 0)) || (param_4 == (uint *)0x0)) {
    param_3 = 0;
    uVar9 = FUN_0c064b8a(0x2c5e5b16,0x98);
  }
  *(int *)((int)uVar9 + 0x20) = (int)((ulonglong)uVar9 >> 0x20);
  *(undefined4 *)((int)uVar9 + 0x24) = param_3;
  if (cRam200b1ab0 != '\0') {
    bVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
      bVar7 = (byte)uVar8;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (cRam200b1aa1 != '\0') {
      func_0x0c45beb8(0);
    }
    puRam200b1aa8 = &UNK_0c0ebe3d;
    uVar2 = (uint)((ulonglong)*param_4 * 1000000);
    uVar6 = (int)param_4[2] / 1000;
    uVar3 = uVar2 + uVar6;
    uVar4 = uVar3 * 0x10;
    iRam200b1aac = param_1;
    iVar5 = func_0x0c486a24(uVar4 + 999,
                            ((param_4[1] * 1000000 + (int)((ulonglong)*param_4 * 1000000 >> 0x20) +
                             ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar2,uVar6)) * 0x10 |
                            uVar3 >> 0x1c) + (uint)(0xfffffc18 < uVar4),1000,0);
    func_0x0c497ef4(uRam200b1aa4,iVar5 + 1);
    uRam200b1ab8 = func_0x0c497d3c();
    cRam200b1aa1 = '\x01';
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar7);
    }
  }
  return 0;
}


