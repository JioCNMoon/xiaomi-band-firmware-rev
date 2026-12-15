// FUN_0c40e290 @ 0xc40e290  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c40e320 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c40e290(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = *(int *)(param_1 + 0x14);
  uVar1 = (*(int *)(iVar2 + 0x10) + *(int *)(iVar2 + 0x14)) - 1;
  iVar3 = *(int *)(*(int *)(iVar2 + 4) + (uVar1 / 0x38) * 4);
  iVar2 = FUN_0ca9d940();
  if (iVar2 == 0) {
    iVar2 = FUN_0ca9d92c();
    if (iVar2 == 0) {
      uStack_30 = (undefined4)in_d1;
      uStack_2c = (uint)((ulonglong)in_d1 >> 0x20);
      iVar2 = FUN_0ca9d940(uStack_30,uStack_2c & 0x7fffffff,0xffffffff,0x7fefffff);
      if (iVar2 == 0) {
        iVar2 = FUN_0ca9d92c(uStack_30,uStack_2c & 0x7fffffff,0xffffffff,0x7fefffff);
        if (iVar2 == 0) {
          FUN_0c4079e8((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),uStack_30,
                       iVar3 + (uVar1 % 0x38) * 0x48);
          return 0;
        }
      }
    }
  }
  FUN_0c45f594(1,0x2cc1baf4,0x2cc1c108);
  return 1;
}


