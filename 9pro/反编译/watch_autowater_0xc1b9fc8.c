// watch_autowater @ 0xc1b9fc8  (thumb)

uint watch_autowater(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  bVar1 = *(byte *)(param_1 + 1);
  puVar2 = (undefined4 *)((uint)bVar1 << 0x1e);
  bVar3 = (int)puVar2 < 0;
  if (bVar3) {
    param_3 = 0;
    puVar2 = (undefined4 *)0x200bf38c;
  }
  if (bVar3) {
    *puVar2 = param_3;
  }
  return ((uint)bVar1 << 0x1e) >> 0x1f;
}


