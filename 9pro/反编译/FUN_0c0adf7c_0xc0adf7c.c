// FUN_0c0adf7c @ 0xc0adf7c  (thumb)

int FUN_0c0adf7c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 auStack_24 [12];
  
  FUN_0c0a616c(auStack_24);
  iVar1 = FUN_0c0a6c00(auStack_24,0x2c626190,0);
  if (((iVar1 == 0) &&
      (iVar1 = FUN_0c0a617c(auStack_24,*(int *)(param_1 + 0x40) + 0x2d4), iVar1 == 0)) &&
     (iVar1 = lv_freetype_init(auStack_24,param_2), iVar1 == 0)) {
    *param_3 = 0x30;
  }
  FUN_0c0a6b70(auStack_24);
  return iVar1;
}


