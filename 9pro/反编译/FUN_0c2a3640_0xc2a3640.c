// FUN_0c2a3640 @ 0xc2a3640  (thumb)

void FUN_0c2a3640(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(byte *)(param_1 + 2) & 0x7f) == uRam200c8b68) {
    FUN_0c1bba44(*param_1,0x10,uRam200c8b68,*(byte *)(param_1 + 2) & 0x7f,param_4);
    if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
      FUN_0c3dca68(*(undefined4 *)param_1[3],10);
    }
  }
  return;
}


