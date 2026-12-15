// FUN_0c69f088 @ 0xc69f088  (thumb)

void FUN_0c69f088(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (piRam20108b58 == (int *)0x0) {
    return;
  }
  if (*piRam20108b58 == 0) {
    return;
  }
  iVar2 = func_0x0c595db0(param_2);
  if (iVar2 == 0) {
    return;
  }
  if (piRam20108b58 == (int *)0x0) {
    uVar5 = 0x2cc52434;
  }
  else {
    if (piRam20108b58[4] != 0) {
      iVar3 = *piRam20108b58;
      if (iVar3 == 0) {
        return;
      }
      if (*(char *)((int)piRam20108b58 + 0xe) == '\0') {
        return;
      }
      if (*(char *)(iVar2 + 8) != '\0') {
        if (*(char *)(iVar3 + 0x10) == '\0') {
          *(undefined1 *)((int)piRam20108b58 + 0xd) = 0;
        }
        if (*(int *)(iVar3 + 0x34) != 0) {
          func_0x0c597748();
          *(undefined4 *)(*piRam20108b58 + 0x34) = 0;
        }
        if (piRam20108b58 == (int *)0x0) {
          uVar5 = 0x2cc52434;
        }
        else {
          if (piRam20108b58[4] != 0) {
            iVar2 = *piRam20108b58;
            if (iVar2 != 0) {
              cVar1 = *(char *)(iVar2 + 0x10);
              *(undefined1 *)(iVar2 + 0x10) = 4;
              if (cVar1 != '\x04') {
                if (cVar1 == '\x04') {
                  FUN_0c8a9ea4(0x2cc65748);
                }
                (**(code **)(piRam20108b58[4] + 0xc))();
                (**(code **)(piRam20108b58[4] + 0x18))(piRam20108b58[4],1);
                func_0x0c596148(piRam20108b58[1]);
                func_0x0c596470(piRam20108b58[1]);
              }
              if (piRam20108b58 == (int *)0x0) {
                FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf418,0x2cc52434);
              }
              else {
                iVar2 = *piRam20108b58;
                if (iVar2 != 0) {
                  func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x24),1);
                  func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x14),1);
                  func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x28),1);
                  func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x18),1);
                  func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x20),1);
                  func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x48),1);
                  func_0x0c5966a0(*(undefined4 *)(iVar2 + 0x24),0xffffff,0);
                  func_0x0c596868(*(undefined4 *)(iVar2 + 0x24),0xff,0);
                  uVar4 = *(undefined4 *)(iVar2 + 0x24);
                  uVar5 = FUN_0ca41974(0x2cc65824);
                  func_0x0c595c20(uVar4,uVar5);
                  func_0x0c596288(*(undefined4 *)(iVar2 + 0x24),0x130,0);
                  func_0x0c596ca0(*(undefined4 *)(iVar2 + 0x24),3);
                  func_0x0c597290(*(undefined4 *)(iVar2 + 0x24),2,0,0x133);
                  func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x24),1);
                  if ((char)piRam20108b58[5] == '\0') {
                    FUN_0c69dea4(iVar2,1);
                  }
                  else {
                    FUN_0c69dc00(iVar2,piRam20108b58 + 5);
                  }
                  if (*(int *)(iVar2 + 0x4c) != 0) {
                    FUN_0c87eca4();
                    func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x4c),1);
                  }
                  if (*(int *)(iVar2 + 0x50) != 0) {
                    func_0x0c596cf0(*(int *)(iVar2 + 0x50),1);
                  }
                }
              }
              FUN_0ca4ef40(6,0,0x2ccc50d0,0x2cc8ce00,0x2cdfb6b8,0x2cc65748,unaff_r4,unaff_r5,
                           unaff_r7,in_lr);
              uRam20116ecc = 0;
              uRam20116ec9 = 3;
              uRam20116ec8 = 1;
              return;
            }
            return;
          }
          uVar5 = 0x2cc6581c;
        }
        FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf428,uVar5);
        return;
      }
      if (*(int *)(iVar3 + 0x34) == 0) {
        if ((1 < *(byte *)(iVar3 + 0x10) - 1) && (*(byte *)(iVar3 + 0x10) != 4)) {
          return;
        }
        FUN_0c69e8c8(0,1);
        FUN_0c69e5d8();
                    /* WARNING: Could not recover jumptable at 0x0c69f120. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(piRam20108b58[4] + 0x20))(piRam20108b58[4],0);
        return;
      }
      return;
    }
    uVar5 = 0x2cc6581c;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf3b0,uVar5);
  return;
}


