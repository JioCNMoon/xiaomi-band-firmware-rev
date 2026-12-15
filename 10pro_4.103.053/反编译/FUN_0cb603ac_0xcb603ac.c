// FUN_0cb603ac @ 0xcb603ac  (thumb)

void FUN_0cb603ac(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    FUN_0cbb5f88(uRam2014f4e4);
    for (iVar1 = iRam2014f4f0; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
      if (iVar2 == *(int *)(iVar1 + 0x10)) {
        FUN_0cb5fd00(0x2014f4f0,iVar1);
        FUN_0cbb5fa0(uRam2014f4e4);
        FUN_0cbb616c(*(undefined4 *)(iVar1 + 0x10));
        FUN_0cbb5f4c(iVar1 + -8);
        goto LAB_0cb603f6;
      }
    }
    FUN_0cbb5fa0(uRam2014f4e4);
LAB_0cb603f6:
    *param_1 = 0;
  }
  return;
}


