// FUN_0c073770 @ 0xc073770  (FUN_0c3a2658)

undefined4 FUN_0c073770(byte *param_1,undefined4 param_2)

{
  uint uVar1;
  code *pcVar2;
  
  uVar1 = (uint)(*param_1 >> 4);
  *(undefined1 *)((*param_1 & 0xf) + uVar1 * 2 + 0x200c7996) = 1;
  uRam200c7995 = 1;
  pcVar2 = *(code **)(uVar1 * 0x14 + 0x200fe1ac);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)((uint)param_1 & 0xff);
  }
  return param_2;
}


