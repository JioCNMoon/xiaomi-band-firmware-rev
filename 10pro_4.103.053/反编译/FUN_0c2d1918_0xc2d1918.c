// FUN_0c2d1918 @ 0xc2d1918  (thumb)

void FUN_0c2d1918(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 auStack_30 [4];
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  
  auStack_30[0] = uRam2cd98e60;
  auStack_30[1] = uRam2cd98e64;
  auStack_30[2] = uRam2cd98e68;
  auStack_30[3] = uRam2cd98e6c;
  uStack_20 = uRam2cd98e70;
  puStack_1c = (undefined1 *)uRam2cd98e74;
  if (param_3 != 0) {
    iVar1 = FUN_0c2be414(param_3,auStack_30[param_2]);
    if (iVar1 != 0) {
      puStack_1c = &stack0xfffffff8;
      if (*(char *)(*(int *)(param_1 + 0x2c0) + 0xd) != '\0') {
        FUN_0c2d1ac8(*(int *)(param_1 + 0x2c0),0x2cbf1a70,0x2cbf1634);
      }
      return;
    }
    iVar1 = FUN_0c2be414(param_3,0x2ccfddb8);
    if (iVar1 != 0) {
      puStack_1c = &stack0xfffffff8;
      FUN_0c2d1ac8(*(undefined4 *)(param_1 + 0x2c0),0x2cbf1a78,0x2cbf1670);
      return;
    }
  }
  return;
}


