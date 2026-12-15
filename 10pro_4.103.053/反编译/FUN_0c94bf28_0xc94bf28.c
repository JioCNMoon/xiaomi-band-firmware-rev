// FUN_0c94bf28 @ 0xc94bf28  (thumb)

int FUN_0c94bf28(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = *(int *)(param_1 + 0x3c);
  if (*(int *)(param_1 + 0x160) == 0) {
    FUN_0ca4ef40(3,0,0x2cce7070,0x2ce0cfc4,0x2cbd6e68);
    iVar6 = -0xc;
  }
  else {
    if (*(int *)(iVar6 + 0x48) == 0) {
      FUN_0ca4ef40(3,0,0x2cce7094,0x2ce0cfc4,0x2cbd6e68);
    }
    else if (*(int *)(iVar6 + 0x3c) == 0) {
      FUN_0ca4ef40(3,0,0x2cce70cc,0x2ce0cfc4,0x2cbd6e68);
    }
    else {
      if (*(code **)(iVar6 + 0x50) != (code *)0x0) {
        iVar1 = (**(code **)(iVar6 + 0x50))(iVar6,0);
        if (iVar1 < 0) {
LAB_0c94c046:
          FUN_0ca4ef40(3,0,0x2cce7134,0x2ce0cfc4,0x2cbd6e68,iVar1);
          return iVar1;
        }
        do {
          iVar3 = (**(code **)(iVar6 + 0x48))(*(undefined4 *)(param_1 + 0x3c));
          if (iVar3 != 0) {
LAB_0c94c002:
            iVar4 = *(int *)(param_1 + 0x15c);
            iVar3 = *(int *)(param_1 + 0x154);
            bVar7 = *(uint *)(param_1 + 0x158) < *(uint *)(param_1 + 0x150);
            if (((int)((iVar4 - iVar3) - (uint)bVar7) < 0 ==
                 (SBORROW4(iVar4,iVar3) != SBORROW4(iVar4 - iVar3,(uint)bVar7))) &&
               (*(int *)(param_1 + 0x144) == *(int *)(param_1 + 0x148))) {
              return iVar1;
            }
            FUN_0c957670(*(undefined4 *)(param_1 + 0x110));
            (**(code **)(iVar6 + 0x50))(*(undefined4 *)(param_1 + 0x3c),1);
            return iVar1;
          }
          uVar5 = *(int *)(param_1 + 0x144) - *(int *)(param_1 + 0x148);
          if (*(uint *)(param_1 + 0x164) <= uVar5) {
            uVar5 = *(uint *)(param_1 + 0x164);
          }
          if (uVar5 == 0) {
            iVar1 = FUN_0c94bde4(param_1);
            if (iVar1 < 0) {
              FUN_0ca4ef40(3,0,0x2cce7168,0x2ce0cfc4,0x2cbd6e68,iVar1);
              return iVar1;
            }
            if (iVar1 == 0) goto LAB_0c94c002;
            uVar5 = *(int *)(param_1 + 0x144) - *(int *)(param_1 + 0x148);
            if (*(uint *)(param_1 + 0x164) <= uVar5) {
              uVar5 = *(uint *)(param_1 + 0x164);
            }
            if (uVar5 == 0) {
              FUN_0ca4ef40(3,0,0x2cce7190,0x2ce0cfc4,0x2cbd6e68);
              goto LAB_0c94c002;
            }
          }
          func_0x0c596e18(*(undefined4 *)(param_1 + 0x160),0);
          if (*(int *)(param_1 + 0x160) == 0) {
            FUN_0ca3dfe4(0x2cbc18d8,0x152);
            goto LAB_0c94c046;
          }
          uVar2 = FUN_0ca42108(param_1 + 0x13c,*(undefined4 *)(param_1 + 0x148),
                               *(int *)(param_1 + 0x160),uVar5);
          *(uint *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + uVar2;
          if (uVar5 != uVar2) {
            FUN_0ca4ef40(3,0,0x2cce71b0,0x2ce0cfc4,0x2cbd6e68,uVar2,uVar5);
            return -5;
          }
          iVar1 = (**(code **)(iVar6 + 0x3c))
                            (*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x160),uVar5)
          ;
          if (iVar1 < 0) {
            FUN_0ca4ef40(3,0,0x2cce71e0,0x2ce0cfc4,0x2cbd6e68,iVar1);
            return iVar1;
          }
          FUN_0c94bde4(param_1);
        } while( true );
      }
      FUN_0ca4ef40(3,0,0x2cce70fc,0x2ce0cfc4,0x2cbd6e68);
    }
    iVar6 = -0x19;
  }
  return iVar6;
}


