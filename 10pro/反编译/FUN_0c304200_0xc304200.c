// FUN_0c304200 @ 0xc304200  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c304200(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *unaff_r4;
  
  FUN_0c130d20();
  iVar2 = FUN_0c31a854(0x2cb579e8);
  if (iVar2 < 1) {
    FUN_0c130ab8();
  }
  iVar2 = FUN_0c30379c();
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb57a20);
  }
  cVar1 = FUN_0c31afe0(0x2cb57940,0);
  unaff_r4[1] = cVar1;
  if ((cVar1 != '\0') && (iVar2 = FUN_0c3037d0(), iVar2 != 0)) {
    FUN_0c130d20(3,0x2ccbbf4c,0x2cb578d0);
  }
  FUN_0c31af80(0x2cb57a38,0);
  iVar2 = FUN_0c31aaac(0x2cb57a38);
  *(int *)(unaff_r4 + 0x10) = iVar2;
  if (-1 < iVar2) {
    iVar2 = FUN_0c2f276c(iVar2,1,&UNK_0c3c3ea1,0);
    *(int *)(unaff_r4 + 0x14) = iVar2;
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2ccbbf4c,_FUN_0c304244);
    }
    FUN_0c130d20(1,0x2cb57a94,unaff_r4[2],*unaff_r4);
    return;
  }
  puVar3 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cb57a58,*puVar3);
  return;
}


