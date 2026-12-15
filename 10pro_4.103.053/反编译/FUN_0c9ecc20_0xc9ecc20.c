// FUN_0c9ecc20 @ 0xc9ecc20  (thumb)

int FUN_0c9ecc20(int param_1,int param_2,uint param_3,undefined4 param_4,uint param_5,int param_6,
                char param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_90 [32];
  uint uStack_70;
  int iStack_6c;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0ca29c4c(param_2,auStack_90,1);
    if (iVar1 < 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf7018,0x2ce254e0,param_2,iVar1);
      return iVar1;
    }
    if ((int)((iStack_6c - param_6) - (uint)(uStack_70 < param_5)) <
        (int)(uint)(uStack_70 - param_5 < param_3)) {
      FUN_0ca4ef40(0xa03,0,0x2ccf703c,0x2ce254e0);
      return -0x22;
    }
    iVar1 = FUN_0ca58054(0x48);
    if (iVar1 == 0) {
      return -0xc;
    }
    FUN_0ca42574();
    uVar2 = FUN_0ca9dcb8(uStack_70 - param_5,(iStack_6c - param_6) - (uint)(uStack_70 < param_5),
                         param_3,0);
    *(short *)(iVar1 + 0x20) = (short)param_3;
    *(uint *)(iVar1 + 0x18) = param_5;
    *(int *)(iVar1 + 0x1c) = param_6;
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    iVar4 = iVar1 + 0x28;
    if ((param_7 == '\0') && (iVar3 = FUN_0ca28204(iVar4,param_2,0x403), -1 < iVar3)) {
      *(undefined1 *)(iVar1 + 0x23) = 1;
    }
    else {
      iVar3 = FUN_0ca28204(iVar4,param_2,0x401);
      if (iVar3 < 0) {
        FUN_0ca4ef40(0xa03,0,0x2cbd86dc,0x2ce254e0,param_2,iVar3);
        goto LAB_0c9eccf6;
      }
    }
    iVar3 = FUN_0c9ffce4(param_1,0x2ce254e8,0,iVar1);
    if (iVar3 < 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf7068,0x2ce254e0,-iVar3);
      FUN_0ca265b8(iVar4);
LAB_0c9eccf6:
      FUN_0ca67c64(iVar1);
      FUN_0ca57f88(iVar1);
      return iVar3;
    }
    iVar1 = 0;
  }
  return iVar1;
}


