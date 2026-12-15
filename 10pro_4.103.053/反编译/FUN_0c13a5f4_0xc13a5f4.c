// FUN_0c13a5f4 @ 0xc13a5f4  (thumb)

undefined4 FUN_0c13a5f4(byte *param_1,undefined4 param_2)

{
  uint uVar1;
  code *pcVar2;
  
  uVar1 = (uint)(*param_1 >> 4);
  *(undefined1 *)((*param_1 & 0xf) + uVar1 * 2 + 0x200ce0b6) = 1;
  uRam200ce0b5 = 1;
  pcVar2 = *(code **)(uVar1 * 0x14 + 0x20127114);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)((uint)param_1 & 0xff);
  }
  return param_2;
}


