// FUN_0c418958 @ 0xc418958  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c418958(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    uVar1 = transitionTimingFunction();
    textDecoration(unaff_r7 + 4,uVar1);
    uVar1 = _FUN_0c4189b0;
    uVar6 = *(undefined4 *)(unaff_r7 + 4);
    iVar2 = thumbColor(uVar6);
    iVar3 = totalAngle(uVar6);
    for (; iVar2 != iVar3; iVar2 = iVar2 + 0x10) {
      iVar4 = FUN_0c34f874(iVar2,uVar1);
      if (iVar4 != 0) {
        transitionTimingFunction(iVar2,uVar1);
        FUN_0c34f43c();
        iVar5 = func_0x0c434c78();
        if (iVar5 == 0) {
          return iVar4;
        }
      }
    }
  }
  return 0;
}


