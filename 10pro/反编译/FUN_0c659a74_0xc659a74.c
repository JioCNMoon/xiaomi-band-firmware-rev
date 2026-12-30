// FUN_0c659a74 @ 0xc659a74  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c659a74(void)

{
  int iVar1;
  
  if (cRam2012758c == '\0') {
    return;
  }
  iVar1 = FUN_0c65ab04();
  FUN_0c65634c(*(undefined4 *)(iVar1 + 4));
  if (*(int *)(iRam2012760c + 0x38) != 0) {
    uRam20127574 = 0x412;
    uRam20127578 = 0;
    uRam2012757c = 0;
    FUN_0c65a450(*(undefined4 *)(iRam2012760c + 0x3c));
    FUN_0c6561b0(*(undefined4 *)(_FUN_0c659b18 + 0x2a0));
    FUN_0c65a2cc();
    FUN_0c65a2e8();
    if (iRam201275a0 != 0) {
      FUN_0c656650();
      FUN_0c6566bc(iRam201275a0);
      iRam201275a0 = 0;
    }
    FUN_0c65a198();
    uRam20127590 = 0;
    FUN_0c656004(0x20127588);
    uRam20127588 = 0;
    if (iRam20127594 != 0) {
      resample_en();
    }
    FUN_0c6562c4(0x20127598);
    FUN_0c6560fc(0x20127590,0,0xc);
  }
  iVar1 = FUN_0c65ab04();
  FUN_0c6563a4(*(undefined4 *)(iVar1 + 4));
  FUN_0c65aa60();
  cRam2012758c = 0;
  return;
}


