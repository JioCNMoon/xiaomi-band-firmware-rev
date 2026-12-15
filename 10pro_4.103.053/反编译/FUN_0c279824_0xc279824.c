// FUN_0c279824 @ 0xc279824  (thumb)

int FUN_0c279824(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r1;
  uint uVar2;
  uint uStack_48;
  undefined1 auStack_44 [32];
  
  if (((int)(*param_2 << 0x1f) < 0) && (uVar2 = param_2[1], uVar2 != 0)) {
    iVar1 = FUN_0ca5401c(0x36);
    uVar2 = (uVar2 - 1) + iVar1 & -iVar1;
    if (uVar2 < 0x3000) {
      uVar2 = 0x3000;
    }
    iVar1 = FUN_0ca45004(auStack_44);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca45074(auStack_44,uVar2);
      if (iVar1 == 0) goto LAB_0c279858;
      FUN_0ca3dfe4(0x2cbe504c,0xae,0);
    }
  }
  else {
    if ((*param_2 & 2) == 0) {
      iVar1 = FUN_0ca45480(param_1,0,param_3,param_4);
      return -iVar1;
    }
    iVar1 = FUN_0ca45004(auStack_44);
    if (iVar1 == 0) {
LAB_0c279858:
      if ((int)(*param_2 << 0x1e) < 0) {
        FUN_0ca450cc(auStack_44,&uStack_48);
        uStack_48 = param_2[2];
        FUN_0ca450a0(auStack_44,&uStack_48);
      }
      iVar1 = FUN_0ca45480(param_1,auStack_44,param_3,param_4);
      FUN_0ca45040(auStack_44);
      return -iVar1;
    }
  }
  FUN_0ca3dfe4(0x2cbe504c,0xa9,0);
  *(uint **)(extraout_r1 * 2) = param_2;
  return *(int *)(iRam200b8060 + 0x34);
}


