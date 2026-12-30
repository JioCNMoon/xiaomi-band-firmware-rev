// FUN_0c19f5ac @ 0xc19f5ac  (thumb)

undefined4 FUN_0c19f5ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (iRam200a1ac0 < 0) {
    iRam200a1ac0 = nuttx_audio_encode(0x2c673024,3,param_3,iRam200a1ac0,param_4);
  }
  if (iRam200a1acc < 0) {
    iRam200a1acc = nuttx_audio_encode(0x2c63c580,3,param_3,iRam200a1acc,param_4);
  }
  return 0;
}


