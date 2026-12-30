// FUN_0c5f8e54 @ 0xc5f8e54  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5f8e54(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r9;
  
  *(int *)(unaff_r7 + 8) = unaff_r8;
  *(char *)(unaff_r7 + 0xc) = (char)unaff_r8;
  func_0x0c4c8db0(unaff_r7 + 8);
  iVar1 = xcE();
  if (iVar1 == 1) {
    FUN_0c130d20(6,0x2cc00c7c,0x20125324,*unaff_r9);
    iVar1 = FUN_0c110a98(0x20125324,1,0x1b6);
    *unaff_r6 = iVar1;
    if (iVar1 < 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc00b20,0x20125324,*puVar3);
    }
    else {
      iVar2 = FUN_0c10ff2c(iVar1,unaff_r7 + 0x70);
      if (iVar2 < 0) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc0087c,iVar1,*puVar3);
        *unaff_r5 = unaff_r8;
      }
      else {
        iVar1 = *(int *)(unaff_r7 + 0x90);
        *unaff_r5 = iVar1;
        if (iVar1 != 0) {
          FUN_0c130d20(6,0x2cc00ca0);
          if ((*(char *)(_FUN_0c5f917c + 0x14) != '\0') &&
             (iVar1 = FUN_0c6531b4(0x201253a4,4), iVar1 != 0)) {
            FUN_0c130d20(3,0x2cc00674,4);
          }
        }
      }
    }
  }
  else {
    FUN_0c130d20(3,0x2cc00c48,0x20125324,iVar1);
  }
  return;
}


