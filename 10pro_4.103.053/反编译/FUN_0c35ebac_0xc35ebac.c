// FUN_0c35ebac @ 0xc35ebac  (thumb)

int FUN_0c35ebac(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_118;
  undefined2 uStack_114;
  undefined1 auStack_111 [224];
  undefined4 uStack_31;
  undefined4 uStack_2d;
  undefined4 uStack_29;
  undefined4 uStack_25;
  undefined1 uStack_21;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  if (param_2 != (undefined4 *)0x0) {
    uStack_118 = *param_2;
    uStack_114 = *(undefined2 *)(param_2 + 1);
    FUN_0ca4ecfc(auStack_111,(int)param_2 + 7,0x40);
    uStack_31 = param_2[0x23];
    uStack_2d = param_2[0x24];
    uStack_29 = param_2[0x25];
    uStack_25 = param_2[0x26];
    uStack_21 = *(undefined1 *)((int)param_2 + 0x89);
    uStack_18 = param_2[0x27];
    uStack_14 = *(undefined1 *)((int)param_2 + 0x8a);
    iVar1 = FUN_0cb8b9b0(&uStack_118);
    if (iVar1 != 0) {
      iVar2 = FUN_0c367338(3);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfe854,0x2cda0840,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}


