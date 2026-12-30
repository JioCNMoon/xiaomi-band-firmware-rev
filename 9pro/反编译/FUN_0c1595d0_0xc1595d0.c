// FUN_0c1595d0 @ 0xc1595d0  (thumb)

int FUN_0c1595d0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int extraout_r1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x40);
  if (param_2 == 0x2f) {
    if (*(char *)(iVar2 + 0x6c) == '\x01') {
      uVar1 = 0x2c661b90;
LAB_0c1595e6:
      iVar2 = common_ecb(param_1,uVar1);
      return iVar2;
    }
LAB_0c15961a:
    if (param_3 == -0x35) {
      uVar1 = 2;
      goto LAB_0c15963e;
    }
    if (param_3 + 0x34 < 0 == SCARRY4(param_3,0x34)) goto LAB_0c159634;
LAB_0c159626:
    if (param_3 == -0x4f) {
      uVar1 = 6;
      goto LAB_0c15963e;
    }
    param_3 = param_3 + 0x3d;
    if (param_3 == 0) {
      uVar1 = 5;
      goto LAB_0c15963e;
    }
  }
  else {
    if (((param_2 == 0x4f) || (param_2 == 0x3c)) &&
       ((int)((uint)*(byte *)(iVar2 + 0x6e) << 0x1f) < 0)) {
      uVar1 = 0x2c661baf;
      goto LAB_0c1595e6;
    }
    if ((param_2 != 0x29) && (param_2 != 0x47)) goto LAB_0c15961a;
    if ((param_3 == -0x2d) || (param_3 == -0x35)) {
      uVar1 = 0x2c661bd4;
      goto LAB_0c1595e6;
    }
    if (param_3 + 0x34 < 0 != SCARRY4(param_3,0x34)) goto LAB_0c159626;
  }
  do {
    FUN_0c064b80();
    param_2 = extraout_r1;
LAB_0c159634:
    param_3 = param_3 + 0x2d;
  } while (param_3 != 0);
  uVar1 = 1;
LAB_0c15963e:
  iVar2 = FUN_0c1593a0(param_1,iVar2,param_2,uVar1);
  return iVar2 >> 0x1f;
}


