// FUN_0ca648b4 @ 0xca648b4  (thumb)

int FUN_0ca648b4(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
                undefined1 *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char cStack_a4;
  char cStack_a3;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [32];
  undefined1 auStack_74 [4];
  uint uStack_70;
  undefined1 auStack_54 [28];
  uint uStack_38;
  ushort uStack_2a;
  ushort uStack_28;
  
  uVar3 = 0;
  (**(code **)(param_1 + 0x10))();
  iVar1 = (**(code **)(param_1 + 0xc))(param_1,&cStack_a4,2,*(code **)(param_1 + 0xc),uVar3);
  if (iVar1 == 2) {
    (**(code **)(param_1 + 0x10))(param_1,*(code **)(param_1 + 0x10),param_3,param_4,0);
    *param_6 = 0;
    if ((cStack_a4 == 'Z') && (cStack_a3 == 'V')) {
      *param_6 = 1;
      return -0x8a;
    }
    iVar1 = (**(code **)(param_1 + 0xc))(param_1,auStack_54,0x34);
    if (iVar1 == 0x34) {
      iVar1 = FUN_0ca4ed90(auStack_54,0x2cbbf088,4);
      if (iVar1 != 0) {
        return -0x16;
      }
      uVar2 = (uint)uStack_2a * (uStack_28 - 1);
      iVar1 = (**(code **)(param_1 + 0x10))
                        (param_1,*(code **)(param_1 + 0x10),uVar2 + uStack_38 + param_3,
                         param_4 + (uint)CARRY4(uStack_38,param_3) +
                         ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uStack_38 + param_3),0);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = (**(code **)(param_1 + 0xc))(param_1,auStack_74,0x20);
      if (iVar1 == 0x20) {
        iVar1 = (**(code **)(param_1 + 0x10))
                          (param_1,*(code **)(param_1 + 0x10),uStack_70 + param_3,
                           param_4 + (uint)CARRY4(uStack_70,param_3),0);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = (**(code **)(param_1 + 0xc))(param_1,&iStack_a0,0xc);
        if (iVar1 == 0xc) {
          if (iStack_98 != 0x434f5245) {
            return -0x16;
          }
          if (iStack_a0 != 0x20) {
            return -0x16;
          }
          if (iStack_9c != 0xb0) {
            return -0x16;
          }
          iVar1 = (**(code **)(param_1 + 0xc))(param_1,auStack_94);
          if (iStack_a0 == iVar1) {
            iVar1 = FUN_0ca4eea8(auStack_94,0x2cbee9cc,6);
            if (iVar1 != 0) {
              return -0x16;
            }
            iVar1 = (**(code **)(param_1 + 0xc))(param_1,param_5,0xb0);
            if (iVar1 == 0xb0) {
              if (*(int *)(param_5 + 0xa8) == 0) {
                return -0x16;
              }
              return 0;
            }
            goto joined_r0x0ca649f8;
          }
        }
      }
    }
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  else {
joined_r0x0ca649f8:
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return -5;
}


