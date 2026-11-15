// FUN_0c0242fc @ 0xc0242fc  (FUN_0c3a2658)

undefined4 FUN_0c0242fc(int param_1,undefined4 *param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 *extraout_r1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if ((int)((uint)*(byte *)((int)param_2 + 0xb) << 0x1e) < 0) {
    func_0x0c028c48(0x11,0x2009e2e4,param_1,param_4,param_4);
    param_3 = 0x2009e2c0;
    func_0x0c02933c(0x200b056f,0x294);
    param_2 = extraout_r1;
  }
  if ((param_4 == 0) || (iVar1 = func_0x0c0242dc(*param_2), (iVar1 - 1U & param_4) != 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar3 = 0;
    while ((uVar3 < param_4 &&
           (iVar4 = *(int *)(param_1 * 4 + 0x200b08b8), *(int *)(iVar4 + 4) << 0x1e < 0))) {
      if (*(int *)(iVar4 + 0xc) << 0x1e < 0) {
        if (iVar1 == 1) {
          uVar5 = (uint)*(byte *)(param_3 + uVar3);
        }
        else if (iVar1 == 2) {
          uVar5 = (uint)*(ushort *)(param_3 + uVar3);
        }
        else {
          uVar5 = *(uint *)(param_3 + uVar3);
        }
        *(uint *)(iVar4 + 8) = uVar5;
        uVar3 = uVar3 + iVar1;
      }
    }
    if (uVar3 < param_4) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    do {
      uVar6 = func_0x0c02405c(param_1,uVar2);
      uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    } while ((int)uVar6 != 0);
  }
  return uVar2;
}


