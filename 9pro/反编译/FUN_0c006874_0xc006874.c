// FUN_0c006874 @ 0xc006874  (thumb)

undefined4 FUN_0c006874(int param_1,undefined4 *param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 *extraout_r1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if ((int)((uint)*(byte *)((int)param_2 + 0xb) << 0x1e) < 0) {
    BreamLtoData_Init(0x11,0x200804b5,param_1,param_4,param_4);
    param_3 = 0x20080491;
    func_0x0c00b744(0x20080898,0x294);
    param_2 = extraout_r1;
  }
  if ((param_4 == 0) || (iVar1 = FUN_0c006854(*param_2), (iVar1 - 1U & param_4) != 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar3 = 0;
    while ((uVar3 < param_4 &&
           (iVar4 = *(int *)(param_1 * 4 + 0x20081228), *(int *)(iVar4 + 4) << 0x1e < 0))) {
      if (*(int *)(iVar4 + 0xc) << 0x1e < 0) {
        if (iVar1 == 1) {
          uVar5 = (uint)*(byte *)(param_3 + uVar3);
        }
        else if (iVar1 == 2) {
          uVar5 = (uint)(ushort)*(uint *)(param_3 + uVar3);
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
      uVar6 = FUN_0c0065d4(param_1,uVar2);
      uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    } while ((int)uVar6 != 0);
  }
  return uVar2;
}


