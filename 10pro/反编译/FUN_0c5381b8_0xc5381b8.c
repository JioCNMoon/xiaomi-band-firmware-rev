// FUN_0c5381b8 @ 0xc5381b8  (thumb)

void FUN_0c5381b8(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  
  if (param_1 == 0) {
    uVar6 = 0x2cb3b368;
LAB_0c53833e:
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f324,uVar6);
    return;
  }
  pcVar7 = *(char **)(param_1 + 8);
  if (cRam20119999 == '\0') {
    cVar1 = *pcVar7;
  }
  else {
    FUN_0c537b04();
    cVar1 = *pcVar7;
  }
  if (cVar1 == '\x06') {
    iVar2 = *(int *)(pcVar7 + 4);
    if (((iVar2 != 0) && (iRam20119aa0 != 0)) && (iVar3 = FUN_0c9a38a0(), 0 < iVar3)) {
      iVar4 = 0;
      do {
        iVar5 = FUN_0c9a3914(iRam20119aa0,iVar4);
        if (((iVar5 != 0) && (*(int *)(iVar5 + 0x24) != 0)) &&
           (iVar5 = func_0x0c4c9518(*(int *)(iVar5 + 0x24) + 8,iVar2), iVar5 == 0)) {
          if (iVar4 < iVar3) {
            func_0x0c4c8960(iRam20119aa0,0x10);
            FUN_0c9d5c68(iVar2);
            FUN_0c9a3310(iRam20119aa0,iVar4,1);
            FUN_0c53e504(iVar2,0);
            FUN_0c5336c0(0);
            iVar2 = FUN_0c9a131c(iRam20119aa0);
            if (iVar2 != 0) {
              iVar2 = *(int *)(iVar2 + 0x24);
              func_0x0c4c91b0(uRam20119aa8,1);
              if ((iVar2 == 0) || (*(char *)(iVar2 + 0x92) == '\0')) {
                func_0x0c4c7c48(uRam20119aa8,0x1e0);
              }
              else {
                func_0x0c4c7c48(uRam20119aa8,0x196);
              }
              iVar2 = iRam20119aa0;
              *(int *)(iRam2011999c + 0x14) = *(int *)(iRam2011999c + 0x14) + -1;
              FUN_0c9a0c8c(iVar2);
              if (iVar3 < 4) {
                uVar6 = func_0x0c4c86e0(*(undefined4 *)(**(int **)(iRam20119aa0 + 0x68) + 0x28),0);
                uVar6 = func_0x0c4c86e0(uVar6,0);
                func_0x0c4c9570(uVar6,&UNK_0c5f8491);
              }
            }
          }
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar3 != iVar4);
    }
    iVar2 = FUN_0c9a131c(iRam20119aa0);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x24) != 0) {
        FUN_0c535b58(*(int *)(iVar2 + 0x24));
        return;
      }
      func_0x0c4c8960(uRam20119aa8,1);
      func_0x0c4c8960(uRam20119aa4,1);
      iVar2 = func_0x0c4c86e0(*(undefined4 *)(iVar2 + 0x28),0);
      if (iVar2 != 0) {
        iVar2 = func_0x0c4c86e0(iVar2,0);
        if (iVar2 != 0) {
          func_0x0c4c7d88(iVar2,0xff,0);
          func_0x0c4c8da0(iVar2,0xff,0);
          return;
        }
        FUN_0c130d20(3,0x2cbcc7e0,0x2cbcc7b4,0x2cd2f324);
        return;
      }
      FUN_0c130d20(3,0x2cbcc7c4,0x2cbcc7b4,0x2cd2f324);
      return;
    }
    uVar6 = 0x2cbcc960;
    goto LAB_0c53833e;
  }
  if (cVar1 == '\v') {
    func_0x0c4c8980(auStack_4c,0,0x2c);
    uStack_48 = 0x20005;
    (*pcRam200eb6e0)(auStack_4c);
    uStack_48._0_2_ = 4;
    (*pcRam200eb6e0)(auStack_4c);
    uStack_48._0_2_ = 2;
    (*pcRam200eb6e0)(auStack_4c);
    uStack_48 = CONCAT22(uStack_48._2_2_,1);
    (*pcRam200eb6e0)(auStack_4c);
    return;
  }
  if (cVar1 != '\x02') {
    return;
  }
  if (iRam20119aa0 == 0) {
    return;
  }
  iVar2 = func_0x0c4c8fb0();
  if (iVar2 == 0) {
    return;
  }
  iVar2 = FUN_0c9a13cc(iRam20119aa0);
  iVar3 = FUN_0c9a131c(iRam20119aa0);
  if (iVar2 == 0) {
    uVar6 = 0x2cbcca5c;
LAB_0c53841c:
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f30c,uVar6);
    return;
  }
  if (iVar3 == 0) {
    uVar6 = 0x2cbcc960;
    goto LAB_0c53841c;
  }
  if (*(int *)(iVar3 + 0x24) == 0) {
    uVar6 = 0x2cbcca68;
    goto LAB_0c53841c;
  }
  iVar4 = func_0x0c4c86e0(iVar2,0);
  if (iVar4 == 0) {
    uVar6 = 0x2cca6168;
  }
  else {
    iVar4 = func_0x0c4c86e0(iVar4,0);
    if (iVar4 != 0) {
      iVar4 = func_0x0c4c8ee8();
      if (iVar4 != 0) {
        func_0x0c4c90d0();
      }
      goto LAB_0c538236;
    }
    uVar6 = 0x2cb85898;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f39c,uVar6);
LAB_0c538236:
  func_0x0c4c8a30(iVar2);
  FUN_0c5373b0(iVar2,*(undefined4 *)(iVar3 + 0x24));
  FUN_0c536758(iVar2,*(undefined4 *)(iVar3 + 0x24),1);
  FUN_0c9a0c8c(iRam20119aa0);
  return;
}


