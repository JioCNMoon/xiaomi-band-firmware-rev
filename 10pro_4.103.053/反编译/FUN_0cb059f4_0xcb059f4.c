// FUN_0cb059f4 @ 0xcb059f4  (thumb)

void FUN_0cb059f4(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)cRam2ce47c6c;
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c561638(4,0x2ce1b051,0x2ce19e99,iVar2,0x2ce1b051,param_2);
    return;
  }
  uVar1 = FUN_0cb0613c();
  FUN_0c561638(4,0x2ce1b051,0x2ce1b057,iVar2,0x2ce1b051,uVar1);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = 0;
  param_1[0x1f] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  (*(code *)0x2767f5)(param_1 + 4,0,0x60);
  return;
}


