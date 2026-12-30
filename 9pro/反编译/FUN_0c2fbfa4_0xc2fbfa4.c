// FUN_0c2fbfa4 @ 0xc2fbfa4  (thumb)

int FUN_0c2fbfa4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = 0;
  iVar1 = FUN_0c03acec();
  if (iRam200ace00 == iVar1) {
    *param_1 = uRam200ace04;
    uRam200ace04 = 0;
    iVar2 = FUN_0c069e8c(0x200acdf4);
    if (iVar2 < 0) {
      uRam200ace04 = *param_1;
    }
  }
  return iVar2;
}


