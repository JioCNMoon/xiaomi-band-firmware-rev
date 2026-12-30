// FUN_0c0e5904 @ 0xc0e5904  (thumb)

void FUN_0c0e5904(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (puVar4[3] != 0x6e6f7465) {
    puVar4[3] = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0xc) = 0x6e6f7465;
  }
  if (*(int *)(param_1 + 0x10) == 2) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar9 & 0xff);
    }
    return;
  }
  if ((param_2 != 0) && (uVar5 = *(uint *)(param_1 + 0xc), param_3 < uVar5)) {
    puVar6 = *(uint **)(param_1 + 4);
    uVar2 = *puVar6;
    if (uVar2 < puVar6[2]) {
      uVar2 = uVar2 + uVar5;
    }
    uVar7 = *puVar6;
    if (uVar7 < puVar6[1]) {
      uVar7 = uVar7 + uVar5;
    }
    if (uVar7 - puVar6[1] < uVar2 - puVar6[2]) {
      puVar6[2] = puVar6[1];
      uVar5 = *(uint *)(param_1 + 0xc);
      puVar6 = *(uint **)(param_1 + 4);
    }
    uVar2 = *puVar6;
    uVar9 = uVar9 & 0xff;
    if (uVar2 < puVar6[1]) {
      uVar2 = uVar2 + uVar5;
    }
    uVar7 = param_3 + 3 & 0xfffffffc;
    if ((puVar6[1] + uVar5) - uVar2 <= uVar7) {
      if (*(int *)(param_1 + 0x10) == 0) goto LAB_0c0e5ac0;
      do {
        uVar2 = puVar6[1];
        if (puVar6[3] == 0x6e6f7465) {
          if (uVar2 < uVar5) {
            uVar8 = (uint)*(byte *)(*(int *)(param_1 + 8) + uVar2);
            uVar3 = uVar8 + 3 & 0xfffffffc;
            if ((uVar3 == 0) || (uVar5 < uVar3)) {
              FUN_0c130d20(1,0x2cb24a44,0x2ccbe550,uVar2,*puVar6,puVar6[2],uVar5,uVar8);
              (*(undefined4 **)(param_1 + 4))[1] = **(undefined4 **)(param_1 + 4);
              (*(undefined4 **)(param_1 + 4))[2] = **(undefined4 **)(param_1 + 4);
              puVar6 = *(uint **)(param_1 + 4);
            }
            else {
              uVar2 = uVar2 + uVar3;
              if (uVar5 <= uVar2) {
                uVar2 = uVar2 - uVar5;
              }
              puVar6[1] = uVar2;
              puVar6 = *(uint **)(param_1 + 4);
              uVar5 = *puVar6;
              if (uVar5 < puVar6[2]) {
                uVar5 = uVar5 + *(int *)(param_1 + 0xc);
              }
              uVar2 = *puVar6;
              if (uVar2 < puVar6[1]) {
                uVar2 = uVar2 + *(int *)(param_1 + 0xc);
              }
              if (uVar2 - puVar6[1] <= uVar5 - puVar6[2]) {
                puVar6[2] = puVar6[1];
                puVar6 = *(uint **)(param_1 + 4);
              }
            }
          }
          else {
            puVar6[1] = *puVar6;
            (*(undefined4 **)(param_1 + 4))[2] = **(undefined4 **)(param_1 + 4);
            puVar6 = *(uint **)(param_1 + 4);
          }
        }
        else {
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc) = 0x6e6f7465;
          puVar6 = *(uint **)(param_1 + 4);
        }
        uVar2 = *puVar6;
        uVar5 = *(uint *)(param_1 + 0xc);
        if (uVar2 < puVar6[1]) {
          uVar2 = uVar2 + uVar5;
        }
      } while ((puVar6[1] + uVar5) - uVar2 <= uVar7);
    }
    uVar8 = *puVar6;
    uVar2 = uVar5 - uVar8;
    if (param_3 <= uVar5 - uVar8) {
      uVar2 = param_3;
    }
    func_0x0c4c8db0(*(int *)(param_1 + 8) + uVar8,param_2,uVar2);
    func_0x0c4c8db0(*(undefined4 *)(param_1 + 8),param_2 + uVar2,param_3 - uVar2);
    uVar7 = uVar7 + uVar8;
    if (*(uint *)(param_1 + 0xc) <= uVar7) {
      uVar7 = uVar7 - *(uint *)(param_1 + 0xc);
    }
    **(uint **)(param_1 + 4) = uVar7;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar9);
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      uVar5 = **(uint **)(param_1 + 4);
      uVar9 = (*(uint **)(param_1 + 4))[2];
      if (uVar5 < uVar9) {
        uVar5 = uVar5 + *(int *)(param_1 + 0xc);
      }
      if (*(uint *)(param_1 + 0x14) <= uVar5 - uVar9) {
        FUN_0c110b44(param_1 + 0x1c,1);
        if (*(int *)(param_1 + 0x1c) != 0) {
          uVar5 = **(uint **)(param_1 + 4);
          uVar9 = (*(uint **)(param_1 + 4))[2];
          if (uVar5 < uVar9) {
            uVar5 = uVar5 + *(int *)(param_1 + 0xc);
          }
          if (uVar9 != uVar5) {
            FUN_0c14a18c(param_1 + 0x30,&UNK_0c1a5789,600000,0,&UNK_0c1a5789,param_1);
            return;
          }
        }
        J03n(param_1 + 0x30);
      }
    }
    return;
  }
  FUN_0c124180(0x2cb24a18,0x341,0);
LAB_0c0e5ac0:
  *(undefined4 *)(param_1 + 0x10) = 2;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar9);
  }
  return;
}


