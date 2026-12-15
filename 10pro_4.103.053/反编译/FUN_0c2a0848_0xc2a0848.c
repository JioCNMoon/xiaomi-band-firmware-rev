// FUN_0c2a0848 @ 0xc2a0848  (thumb)

int FUN_0c2a0848(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  iVar3 = *(int *)(param_1 + 0xbfc);
  iVar5 = *(int *)(param_1 + 0x18);
  iVar8 = *(int *)(param_1 + 0x11c);
  if (*(int *)(param_1 + 0xbf8) == 0 && iVar3 == 0) {
LAB_0c2a0910:
    uVar2 = 0x2cbe93ec;
    if ((int)((uint)*(byte *)(param_1 + 0x65c) << 0x1e) < 0) {
      uVar2 = 0x2cbe93e4;
    }
  }
  else {
    if (param_2 == 0) {
      if (iVar3 < 0) {
        iVar3 = FUN_0c2b76e0(param_1,iVar5 + 0x240,0x2cbe93f4,*(undefined4 *)(iVar5 + 0x29c));
        if (iVar3 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x19;
          return 0;
        }
        return iVar3;
      }
    }
    else if (iVar3 < (int)(uint)(*(int *)(param_1 + 0xbf8) == 0)) goto LAB_0c2a0910;
    if (*(int *)(iVar5 + 0x1f8) != 0) {
      iVar7 = 0;
      FUN_0c2b662c(param_1,1);
      iVar3 = (**(code **)(iVar5 + 0x1f8))
                        (*(undefined4 *)(iVar5 + 0x1fc),*(code **)(iVar5 + 0x1f8),
                         *(undefined4 *)(param_1 + 0xbf8),*(undefined4 *)(param_1 + 0xbfc),0);
      FUN_0c2b662c(param_1,0);
      if (iVar3 != 0) {
        if (iVar3 != 2) {
          FUN_0c29cd8c(param_1,0x2cbe93fc);
          return 0x1f;
        }
        uVar1 = *(uint *)(param_1 + 0xbf8);
        iVar3 = *(int *)(param_1 + 0xbfc);
        uVar4 = 0;
        do {
          uVar6 = *(uint *)(param_1 + 0x468);
          if ((int)(uint)(uVar6 < uVar1 - uVar4) <= (int)-((iVar3 - iVar7) - (uint)(uVar1 < uVar4)))
          {
            uVar6 = FUN_0c2ca5c4();
          }
          uVar1 = (**(code **)(param_1 + 0xc08))
                            (*(undefined4 *)(param_1 + 0x838),1,uVar6,
                             *(undefined4 *)(param_1 + 0xc0c));
          bVar9 = CARRY4(uVar1,uVar4);
          uVar4 = uVar1 + uVar4;
          iVar7 = iVar7 + (uint)bVar9;
          if ((uVar1 == 0) || (uVar6 < uVar1)) {
            FUN_0c29cd8c(param_1,0x2cbe9414);
            return 0x1f;
          }
          uVar1 = *(uint *)(param_1 + 0xbf8);
          iVar3 = *(int *)(param_1 + 0xbfc);
        } while ((int)((iVar7 - iVar3) - (uint)(uVar4 < uVar1)) < 0 !=
                 (SBORROW4(iVar7,iVar3) != SBORROW4(iVar7 - iVar3,(uint)(uVar4 < uVar1))));
      }
    }
    uVar1 = *(uint *)(param_1 + 0xc00);
    if ((int)(uint)(uVar1 == 0) <= *(int *)(param_1 + 0xc04)) {
      iVar3 = uVar1 - *(uint *)(param_1 + 0xbf8);
      *(int *)(param_1 + 0xc00) = iVar3;
      iVar7 = (*(int *)(param_1 + 0xc04) - *(int *)(param_1 + 0xbfc)) -
              (uint)(uVar1 < *(uint *)(param_1 + 0xbf8));
      *(int *)(param_1 + 0xc04) = iVar7;
      if (iVar7 < (int)(uint)(iVar3 == 0)) {
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c29ce60(param_1,0x2cbe9428);
        }
        FUN_0c2c0550(param_1,0xffffffff,0xffffffff,0xffffffff,0,0xffffffff);
        *(undefined1 *)(iVar8 + 8) = 2;
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
        return 0;
      }
    }
    uVar2 = 0x2cbe93e4;
  }
  iVar3 = FUN_0c2b76e0(param_1,iVar5 + 0x240,uVar2,*(undefined4 *)(iVar5 + 0x29c));
  if (iVar3 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x21;
  }
  return iVar3;
}


