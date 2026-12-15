// FUN_0c2d1724 @ 0xc2d1724  (thumb)

void FUN_0c2d1724(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *piRam200d31d0;
  piVar1 = piRam200d31d0;
  do {
    if (iVar3 == 0) {
LAB_0c2d1752:
      uVar2 = FUN_0c2c7418();
      FUN_0c2b21e8(0x2cbf1224,uVar2);
      FUN_0c2b21e8(0x2cbf1250,0x2cbf1240);
      if (*piRam200d31dc != 0) {
        FUN_0c2b21e8(0x2cbf1264);
        iVar3 = *piRam200d31dc;
        piVar1 = piRam200d31dc;
        while (iVar3 != 0) {
          iVar3 = FUN_0c2be474(iVar3,0x2cbf1270);
          if ((iVar3 == 0) || (*(char *)(*piVar1 + 4) == '\0')) {
            FUN_0c2b21e8(0x2cbf3794);
          }
          piVar1 = piVar1 + 1;
          iVar3 = *piVar1;
        }
        FUN_0ca46bb8(0x2ccef414);
      }
      if (*piRam200d31d0 != 0) {
        FUN_0c2b21e8(0x2cbf1278);
        iVar3 = *piRam200d31d0;
        piVar1 = piRam200d31d0;
        while (iVar3 != 0) {
          FUN_0c2b21e8(0x2cbf3794);
          piVar1 = piVar1 + 1;
          iVar3 = *piVar1;
        }
        FUN_0ca46bb8(0x2ccef414);
      }
      iVar3 = func_0x0c597140(0x2cbee9b0,*(undefined4 *)(iRam20101970 + 4));
      if (iVar3 == 0) {
        return;
      }
      uVar2 = FUN_0ca47eb0(1);
      FUN_0c2b0b78(uVar2,0xca47a89,0x2cbf1284,&stack0xfffffff4);
      return;
    }
    iVar3 = FUN_0c2be414(0x2cbbdb28);
    if (iVar3 != 0) {
      uVar2 = FUN_0ca47eb0(2);
      FUN_0c2b221c(uVar2,0x2cbf12d8);
      goto LAB_0c2d1752;
    }
    piVar1 = piVar1 + 1;
    iVar3 = *piVar1;
  } while( true );
}


