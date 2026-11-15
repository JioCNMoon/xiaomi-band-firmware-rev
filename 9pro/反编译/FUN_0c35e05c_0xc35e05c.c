//  @ 0xc35e05c  (thumb)

undefined4 FUN_0c35e05c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  ushort uVar5;
  uint uVar6;
  int unaff_r6;
  
  uVar6 = (uint)*(ushort *)((int)param_1 + 0xe);
  switch(uVar6 & 7) {
  case 0:
    FUN_0c35d808(param_2,0);
    uVar4 = FUN_0c35b848(param_2);
    return uVar4;
  case 1:
    uVar4 = 0;
    goto code_r0x0c35e094;
  case 2:
    uVar4 = 1;
code_r0x0c35e094:
    uVar4 = FUN_0c35d878(param_2,uVar4);
    return uVar4;
  case 3:
    iVar2 = FUN_0c35d892(param_2);
    if (iVar2 != 0) {
      unaff_r6 = FUN_0c35d7e8(param_1);
      do {
        iVar2 = FUN_0c34f4f0(param_1);
        if (unaff_r6 == iVar2) {
          uVar4 = func_0x0c426f68(param_2);
          return uVar4;
        }
        uVar5 = *(ushort *)(unaff_r6 + 0xe) & 0x400;
        if ((*(ushort *)(unaff_r6 + 0xe) & 0x400) == 0) {
          uVar4 = 0x6f2;
LAB_0c35e0d2:
          func_0x0c064b8a(0x2c7071bf,uVar4,uVar5);
        }
        uVar4 = FUN_0c34f43c(unaff_r6);
        uVar1 = transitionDuration(unaff_r6);
        FUN_0c35d808(param_2,5);
        iVar2 = FUN_0c35d2f0(param_2,uVar4,uVar1);
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = FUN_0c35e05c(unaff_r6 + 0x10,param_2);
        unaff_r6 = unaff_r6 + 0x20;
      } while (iVar2 != 0);
    }
    break;
  case 4:
    iVar2 = FUN_0c35d8b8(param_2);
    if (iVar2 != 0) {
      iVar2 = thumbColor(param_1);
      while( true ) {
        iVar3 = totalAngle(param_1);
        if (iVar2 == iVar3) {
          uVar4 = func_0x0c426f28(param_2);
          return uVar4;
        }
        iVar3 = FUN_0c35e05c(iVar2,param_2);
        if (iVar3 == 0) break;
        iVar2 = iVar2 + 0x10;
      }
    }
    break;
  case 5:
    uVar4 = FUN_0c34f43c();
    uVar1 = transitionDuration(param_1);
    FUN_0c35d808(param_2,5);
    uVar4 = FUN_0c35d2f0(param_2,uVar4,uVar1);
    return uVar4;
  default:
    if ((uVar6 & 7) != 6) {
      uVar5 = 0;
      uVar4 = 0x706;
      goto LAB_0c35e0d2;
    }
    if (-1 < (int)(uVar6 << 0x16)) {
      if ((int)(uVar6 << 0x1a) < 0) {
        uVar4 = FUN_0c35d8e0(param_2,*param_1);
        return uVar4;
      }
      if (-1 < (int)(uVar6 << 0x19)) {
        uVar4 = *param_1;
        uVar1 = param_1[1];
        if (-1 < (int)(uVar6 << 0x18)) {
          FUN_0c35d808(param_2);
          uVar4 = FUN_0c35b7d0(param_2,extraout_r1_01,uVar4,uVar1);
          return uVar4;
        }
        FUN_0c35d808(param_2);
        uVar4 = FUN_0c35b78e(param_2,extraout_r1_00,uVar4,uVar1);
        return uVar4;
      }
      uVar4 = *param_1;
      FUN_0c35d808(param_2);
      uVar4 = FUN_0c35b764(param_2,uVar4);
      return uVar4;
    }
    uVar4 = *param_1;
    uVar6 = param_1[1];
    FUN_0c35d808(param_2);
    if ((~uVar6 & 0x7ff00000) != 0) {
      uVar4 = FUN_0c35d9b0(param_2,extraout_r1,uVar4,uVar6);
      return uVar4;
    }
  }
  return 0;
}


