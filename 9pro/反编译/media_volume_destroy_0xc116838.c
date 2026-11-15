// media_volume_destroy @ 0xc116838  (thumb)

void media_volume_destroy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c111f08(uRam200a1958,param_3,param_2,0x200a191c,param_4);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined1 *)(param_1 + 0x16) = 1;
  return;
}


