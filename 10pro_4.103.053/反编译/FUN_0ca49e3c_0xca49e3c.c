// FUN_0ca49e3c @ 0xca49e3c  (thumb)

uint FUN_0ca49e3c(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *unaff_r4;
  
  if ((param_1 == (uint *)0x0) || (uVar1 = param_1[6], unaff_r4 = param_1, (int)uVar1 < 0)) {
LAB_0ca49e76:
    uVar1 = FUN_0ca3dfe4(0x2ccfd440,0x59,0);
    param_1 = unaff_r4;
  }
  else {
    while (uVar1 = FUN_0ca2a76c(uVar1,param_2,param_3), (int)uVar1 < 0) {
      piVar2 = (int *)FUN_0ca40254();
      iVar3 = *piVar2;
      if (iVar3 < 1) {
        FUN_0ca3dfe4(0x2ccfd440,0x6e,0);
        goto LAB_0ca49e76;
      }
      if (iVar3 != 4) {
        return -iVar3;
      }
      uVar1 = param_1[6];
    }
  }
  uVar4 = *param_1;
  *param_1 = uVar4 + uVar1;
  param_1[1] = param_1[1] + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar4,uVar1);
  return uVar1;
}


