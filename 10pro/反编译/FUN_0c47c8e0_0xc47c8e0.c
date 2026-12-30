// FUN_0c47c8e0 @ 0xc47c8e0  (thumb)

void FUN_0c47c8e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = *(int *)(param_1 + 0x84);
  iVar2 = *(int *)(iVar7 + 0x14);
  if (iVar2 == 0) {
    uVar1 = 0x2cba4678;
  }
  else if (iVar2 == 0x7f) {
    uVar1 = 0x2cba4688;
  }
  else if (iVar2 == 0x100) {
    uVar1 = 0x2cba1fb4;
  }
  else {
    if (iVar2 != 0x200) {
      iVar8 = param_1 + 0x88;
      uVar4 = 0;
      func_0x0c4c9520(iVar8,0,0xd2);
      iVar2 = *(int *)(iVar7 + 0x14);
      iVar6 = iVar8;
      do {
        iVar3 = iVar2 >> (uVar4 & 0xff);
        while (iVar3 << 0x1f < 0) {
          if (uVar4 == 6) {
            uVar1 = FUN_0c125c38(uRam2cd1a8b8);
            FUN_0c12a8bc(param_1 + 0x13c,0x1e,0x2cb417c4,uVar1);
            goto LAB_0c47c998;
          }
          uVar1 = FUN_0c125c38(*(undefined4 *)(uVar4 * 4 + 0x2cd1a8bc));
          FUN_0c12a8bc(iVar6,0x1e,0x2cb417c4,uVar1);
          iVar2 = *(int *)(iVar7 + 0x14);
          uVar4 = uVar4 + 1;
          iVar6 = iVar6 + 0x1e;
          iVar3 = iVar2 >> (uVar4 & 0xff);
        }
        uVar4 = uVar4 + 1;
        iVar6 = iVar6 + 0x1e;
      } while (uVar4 != 7);
LAB_0c47c998:
      func_0x0c4c8d60(*(undefined4 *)(param_1 + 0x160),0x2cb43478,iVar8,param_1 + 0xa6,
                      param_1 + 0xc4,param_1 + 0xe2,param_1 + 0x100,param_1 + 0x11e,param_1 + 0x13c)
      ;
      return;
    }
    uVar1 = 0x2cba1fc4;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x160);
  uVar1 = FUN_0c125c38(uVar1);
  func_0x0c4c8d60(uVar5,0x2cb417c4,uVar1);
  return;
}


