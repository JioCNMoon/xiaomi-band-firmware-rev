// FUN_0c31b948 @ 0xc31b948  (thumb)

int FUN_0c31b948(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 auStack_94 [4];
  undefined1 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 uStack_84;
  
  if (param_2 < 4) {
    uStack_84 = (undefined1)param_2;
    uStack_90 = 2;
    uStack_8c = param_1;
    iVar1 = FUN_0c31b82c(auStack_94);
    if ((-1 < iVar1) && (param_3 != (undefined4 *)0x0)) {
      *param_3 = uStack_88;
    }
    return iVar1;
  }
  return -0x16;
}


