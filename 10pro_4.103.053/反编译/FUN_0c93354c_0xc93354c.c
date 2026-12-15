// FUN_0c93354c @ 0xc93354c  (thumb)

int FUN_0c93354c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if ((param_1 == (undefined4 *)0x0) || (iVar4 = param_1[4], iVar4 == 0)) {
    FUN_0ca4ef40(3,0,0x2cce16f4);
  }
  else {
    uVar3 = *(uint *)(iVar4 + 4);
    iVar1 = iVar4;
    while (uVar3 != 0) {
      if (*(int *)(iVar1 + 8) == 0) break;
      if ((uVar3 & 0xfff) != 0) {
        FUN_0ca4ef40(3,0,0x2cce1754,*(undefined4 *)(iVar1 + 0xc));
        return 0;
      }
      iVar2 = *(int *)(iVar1 + 0x14);
      if (iVar2 == 0) {
        if ((code *)*param_1 != (code *)0x0) {
          (*(code *)*param_1)(param_1[1]);
          iVar4 = param_1[4];
          if (iVar4 == 0) {
            return 0;
          }
        }
        do {
          iVar1 = FUN_0c934160(iVar4,param_1[2],param_1[3]);
          if (iVar1 == 0) {
            FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce17d0);
            return 0;
          }
          FUN_0ca4ef40(6,0,0x2cce1684,0x2cce17d0);
          iVar4 = *(int *)(iVar4 + 0x14);
        } while (iVar4 != 0);
        return iVar1;
      }
      if (*(uint *)(iVar2 + 4) <= uVar3 + *(int *)(iVar1 + 8)) {
        FUN_0ca4ef40(3,0,0x2cce1790,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar2 + 0xc));
        return 0;
      }
      iVar1 = iVar2;
      uVar3 = *(uint *)(iVar2 + 4);
    }
    FUN_0ca4ef40(3,0,0x2cce171c,*(undefined4 *)(iVar1 + 0xc));
  }
  return 0;
}


