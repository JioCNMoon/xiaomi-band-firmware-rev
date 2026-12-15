// FUN_0c82c4f0 @ 0xc82c4f0  (thumb)

void FUN_0c82c4f0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_22c;
  char acStack_228 [256];
  uint auStack_128 [65];
  
  if (iRam20115830 == 0) {
    return;
  }
  if (iRam20115834 == 0) {
    return;
  }
  if (*(char *)(iRam20115830 + 0x93) == '\0') {
    if (*(char *)(iRam20115830 + 0x9a) == '\0') {
      if (*(char *)(iRam20115830 + 0x99) == '\0') {
        return;
      }
      FUN_0ca4ef40(6,0,0x2ccb2420,0x2ccb1358,0x2cded134);
      if (iRam201157a0 != 0) {
        (**(code **)(iRam201157a0 + 0xfc))(iRam201157a0,iRam20115830 + 8);
      }
      if (*(int *)(iRam20115830 + 0xc4) == 0) {
        return;
      }
      iVar3 = *(int *)(*(int *)(iRam20115830 + 0xc4) + 0x80);
      if (iVar3 == 0) {
        return;
      }
      if (iRam201157a0 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c82c6ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iRam201157a0 + 0x114))(iRam201157a0,iRam20115834,iVar3 + 0x10);
      return;
    }
    FUN_0ca4ef40(6,0,0x2ccb23cc,0x2ccb1358,0x2cded134);
    if ((iRam201157a0 != 0) &&
       ((**(code **)(iRam201157a0 + 0xf8))(iRam201157a0,iRam20115830 + 8), iRam201157a0 != 0)) {
      (**(code **)(iRam201157a0 + 0x94))(iRam201157a0,iRam20115834,0,1);
    }
    FUN_0c8d34a8(iRam20115830 + 8);
    if ((iRam20115830 == 0) || (*(char *)(iRam20115830 + 0x9a) == '\0')) {
      FUN_0ca4ef40(6,0,0x2ccb23e8,0x2ccb1358,0x2cded110);
      return;
    }
    if (*(int *)(iRam20115830 + 0xc4) != 0) {
      auStack_128[0] = 0;
      iVar3 = FUN_0c824c88(iRam20115830,*(int *)(iRam20115830 + 0xc4),auStack_128);
      if (iRam201157a0 == 0) {
        return;
      }
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      (**(code **)(iRam201157a0 + 0x6c))(iRam201157a0,iRam20115834,iVar3,auStack_128[0]);
      return;
    }
    uVar4 = 0x2cded110;
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccb22d8,0x2ccb1358,0x2cded134);
    if ((iRam201157a0 != 0) &&
       ((**(code **)(iRam201157a0 + 0xf4))(iRam201157a0,iRam20115830 + 8), iRam201157a0 != 0)) {
      (**(code **)(iRam201157a0 + 0x94))(iRam201157a0,iRam20115834,1);
    }
    FUN_0c8d34a8(iRam20115830 + 8);
    func_0x0c596e18(acStack_228,0,0x100);
    func_0x0c596e18(auStack_128,0,0x100);
    if (((iRam201157a0 == 0) || (iVar3 = (**(code **)(iRam201157a0 + 0xdc))(), iVar3 == 0)) ||
       (*(char *)(iVar3 + 0x93) == '\0')) {
      FUN_0ca4ef40(6,0,0x2ccb22f4,0x2ccb1358,0x2cded124);
      return;
    }
    iVar5 = *(int *)(iVar3 + 0xc4);
    if (iVar5 != 0) {
      uVar6 = (uint)*(byte *)(iVar3 + 0x88);
      if (2 < uVar6) {
        FUN_0ca4ef40(3,0,0x2ccb2350,0x2ccb1358,0x2cded124,uVar6);
        return;
      }
      uVar1 = *(uint *)(iVar5 + 0x34);
      if ((uVar1 == 0) || (*(int *)(iVar5 + 0x30) == 0)) {
        uVar1 = *(uint *)(iVar5 + 0x2c);
        if ((uVar1 != 0) && (*(int *)(iVar5 + 0x28) != 0)) {
          uVar7 = *(uint *)(iVar5 + 0x24);
          if (uVar1 <= uVar7) goto LAB_0c82c812;
          FUN_0ca46938(acStack_228,0x100,0x2ccb23c0,*(undefined4 *)(uVar6 * 4 + 0x2cded210),
                       iVar3 + 8,0x2ccb23b8,*(undefined4 *)(*(int *)(iVar5 + 0x28) + uVar7 * 4));
        }
      }
      else {
        uVar7 = *(uint *)(iVar5 + 0x24);
        if (uVar1 <= uVar7) {
LAB_0c82c812:
          FUN_0ca4ef40(3,0,0x2ccb237c,0x2ccb1358,0x2cded124,uVar7,uVar1);
          return;
        }
        FUN_0ca46938(acStack_228,0x100,0x2ccb23ac,*(undefined4 *)(uVar6 * 4 + 0x2cded210),iVar3 + 8,
                     0x2ccb23b8,*(undefined4 *)(*(int *)(iVar5 + 0x30) + uVar7 * 0x14 + 4),
                     0x2cc88768);
        iVar2 = *(int *)(*(int *)(iVar5 + 0x30) + *(int *)(iVar5 + 0x24) * 0x14 + 8);
        if (iVar2 != 0) {
          FUN_0ca46938(auStack_128,0x100,0x2ccb23ac,
                       *(undefined4 *)((uint)*(byte *)(iVar3 + 0x88) * 4 + 0x2cded210),iVar3 + 8,
                       0x2ccb23b8,iVar2,0x2cc88768);
        }
      }
      if (*(char *)(iVar5 + 0x1c) != '\0') {
        uStack_22c = 0;
        iVar3 = FUN_0c824c88(iVar3,iVar5,&uStack_22c);
        if (iRam201157a0 != 0) {
          if (iVar3 != 0) {
            iVar3 = 1;
          }
          (**(code **)(iRam201157a0 + 0x6c))(iRam201157a0,iRam20115834,iVar3,uStack_22c);
        }
      }
      if (acStack_228[0] != '\0') {
        FUN_0c907730(acStack_228);
      }
      if ((auStack_128[0] & 0xff) == 0) {
        return;
      }
      FUN_0c907730(auStack_128);
      return;
    }
    uVar4 = 0x2cded124;
  }
  FUN_0ca4ef40(6,0,0x2ccb232c,0x2ccb1358,uVar4);
  return;
}


