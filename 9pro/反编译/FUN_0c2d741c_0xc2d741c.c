// FUN_0c2d741c @ 0xc2d741c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2d7448) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d741c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  
  iVar2 = iRam00000012;
  uVar1 = uRam0000000e;
  if (param_1 != 0) {
    if (unaff_r4 == 0) {
      uVar3 = 0x2c68ec59;
      if (iRam00000012 == 0) {
        uVar3 = 0x2c6af372;
      }
      FUN_0c06b0e8(6,_FUN_0c2d74c0,0x2c68b4ac,0x2c6e49e5,uVar3);
      if (iVar2 == 0) {
        FUN_0c1d8710(uVar1,&UNK_0c26f575);
        pl_PL(uVar1,0);
      }
      else {
        FUN_0c1f041c(uVar1);
      }
    }
    return;
  }
  uRam200ab9f0 = 0;
  FUN_0c06b0e8(3,0x2c6e281c,0x2c68b4ac,0x2c6e4c58,10);
  return;
}


