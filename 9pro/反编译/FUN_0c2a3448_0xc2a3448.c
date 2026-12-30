// FUN_0c2a3448 @ 0xc2a3448  (thumb)

void FUN_0c2a3448(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (((*pcRam200cf228 != '\0') && (cRam200cf140 == '\x03')) &&
     (*(int *)(pcRam200cf228 + 0x1c) != 0)) {
    FUN_0c1bba44(*(int *)(pcRam200cf228 + 0x1c),1);
    FUN_0c1bafe2(*(undefined4 *)(pcRam200cf228 + 0x18),5,0,0xffffffdc);
  }
  uVar2 = *(undefined4 *)(pcRam200cf228 + 0x18);
  uVar1 = FUN_0c0645e0(0x2c6cfc75);
  vibrate_custom_timer_cb(uVar2,uVar1);
  FUN_0c1bbaba(*(undefined4 *)(pcRam200cf228 + 0x18),1);
  return;
}


