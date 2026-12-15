// FUN_0c6dd850 @ 0xc6dd850  (thumb)

void FUN_0c6dd850(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_660 [64];
  undefined1 auStack_620 [396];
  undefined1 uStack_494;
  undefined1 auStack_410 [1004];
  
  iVar5 = bRam200dda34 - 0xff;
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  uVar6 = iVar5 << 1 | 1;
  uRam20109581 = 1;
  if (uVar6 != uRam20109420) {
    uRam20109420 = uVar6;
    FUN_0c54c84c(0x2cc70664);
  }
  uVar6 = (uint)*(ushort *)(param_1 + 4);
  pcVar7 = *(char **)(param_1 + 8);
  FUN_0ca4ef40(6,0,0x2cc70d08,0x2cc6f468,0x2cdd3204,uVar6);
  func_0x0c596e18(auStack_660,0,0x40);
  iVar5 = FUN_0c6e283c(auStack_660,0x40);
  FUN_0c6e1e6c();
  if (uVar6 == 0) {
    FUN_0c6e29a0();
    if (iVar5 == 0) {
      FUN_0ca4ef40(4,0,0x2cc70d88,0x2cc6f468,0x2cdd3204,auStack_660);
      FUN_0c6e29a0();
    }
  }
  else {
    if (iVar5 == 0) {
      uVar8 = 0;
      uVar9 = 0;
      bVar2 = false;
LAB_0c6dda1e:
      do {
        FUN_0c6dc040(pcVar7);
        if ((*(int *)(pcVar7 + 4) == 0) || (*(int *)(pcVar7 + 8) == 0)) {
          FUN_0ca4ef40(3,0,0x2cc70d2c,0x2cc6f468,0x2cdd3264);
        }
        else {
          iVar5 = func_0x0c597140(auStack_660);
          if (iVar5 == 0) {
            bVar2 = true;
          }
          uVar4 = FUN_0c6db580(*(undefined4 *)(pcVar7 + 4));
          uVar8 = uVar4 & 0xff | uVar8;
          FUN_0c6dcc80(auStack_620,pcVar7);
          if ((1 < *(ushort *)(pcVar7 + 0x3c)) && (**(char **)(*(int *)(pcVar7 + 0x40) + 4) != '\0')
             ) {
            uStack_494 = FUN_0c6d9fc4();
          }
          iVar5 = *(int *)(pcVar7 + 4);
          if (iVar5 == 0) {
            FUN_0c6e1ec8(0,auStack_620);
LAB_0c6dda72:
            cVar1 = *pcVar7;
          }
          else {
            iVar3 = func_0x0c597140(iVar5,0x2cc6fb04);
            if ((iVar3 != 0) && (iVar5 = func_0x0c597140(iVar5,0x2cc6fa54), iVar5 != 0)) {
              FUN_0c6e1ec8(*(undefined4 *)(pcVar7 + 4),auStack_620);
              goto LAB_0c6dda72;
            }
            FUN_0c6e2088(auStack_620);
            cVar1 = *pcVar7;
          }
          if (cVar1 == '\x01') {
            FUN_0c6dc3c8(auStack_410,pcVar7);
            uVar9 = uVar9 + 1;
            FUN_0c6e29e4(*(undefined4 *)(pcVar7 + 4),auStack_410);
            pcVar7 = pcVar7 + 0x48;
            if (uVar6 == uVar9) break;
            goto LAB_0c6dda1e;
          }
        }
        uVar9 = uVar9 + 1;
        pcVar7 = pcVar7 + 0x48;
      } while (uVar6 != uVar9);
      if (!bVar2) {
        FUN_0ca4ef40(4,0,0x2cc70d88,0x2cc6f468,0x2cdd3204,auStack_660);
        FUN_0c6e29a0();
      }
    }
    else {
      uVar9 = 0;
      uVar8 = 0;
LAB_0c6dd8fe:
      do {
        FUN_0c6dc040(pcVar7);
        if ((*(int *)(pcVar7 + 4) == 0) || (*(int *)(pcVar7 + 8) == 0)) {
          FUN_0ca4ef40(3,0,0x2cc70d2c,0x2cc6f468,0x2cdd3264);
        }
        else {
          uVar4 = FUN_0c6db580();
          uVar8 = uVar4 & 0xff | uVar8;
          FUN_0c6dcc80(auStack_620,pcVar7);
          if ((1 < *(ushort *)(pcVar7 + 0x3c)) && (**(char **)(*(int *)(pcVar7 + 0x40) + 4) != '\0')
             ) {
            uStack_494 = FUN_0c6d9fc4();
          }
          iVar5 = *(int *)(pcVar7 + 4);
          if (iVar5 == 0) {
            FUN_0c6e1ec8(0,auStack_620);
LAB_0c6dd948:
            cVar1 = *pcVar7;
          }
          else {
            iVar3 = func_0x0c597140(iVar5,0x2cc6fb04);
            if ((iVar3 != 0) && (iVar5 = func_0x0c597140(iVar5,0x2cc6fa54), iVar5 != 0)) {
              FUN_0c6e1ec8(*(undefined4 *)(pcVar7 + 4),auStack_620);
              goto LAB_0c6dd948;
            }
            FUN_0c6e2088(auStack_620);
            cVar1 = *pcVar7;
          }
          if (cVar1 == '\x01') {
            FUN_0c6dc3c8(auStack_410,pcVar7);
            uVar9 = uVar9 + 1;
            FUN_0c6e29e4(*(undefined4 *)(pcVar7 + 4),auStack_410);
            pcVar7 = pcVar7 + 0x48;
            if (uVar6 == uVar9) break;
            goto LAB_0c6dd8fe;
          }
        }
        uVar9 = uVar9 + 1;
        pcVar7 = pcVar7 + 0x48;
      } while (uVar6 != uVar9);
    }
    iVar5 = FUN_0c6e28ec();
    if (iVar5 == 0) {
      FUN_0c6dcb58();
    }
    if (uVar8 != 0) {
      uVar6 = FUN_0c54c948(0x2cc6fb48,0);
      if (uVar8 != uVar6) {
        FUN_0ca4ef40(6,0,0x2cc70d58,0x2cc6f468,0x2cdd3204,uVar6,uVar8);
        FUN_0c6dbe3c(uVar8,0);
      }
      goto LAB_0c6dd9b6;
    }
  }
  FUN_0c54bedc(0x2cc6fb48);
LAB_0c6dd9b6:
  FUN_0c6d99a8(0);
  iVar5 = bRam200dda34 - 0xff;
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  uRam20109581 = 0;
  if (uRam20109420 != iVar5 * 2) {
    uRam20109420 = iVar5 << 1;
    FUN_0c54c84c(0x2cc70664);
  }
  return;
}


