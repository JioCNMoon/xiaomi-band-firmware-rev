// FUN_0c51b608 @ 0xc51b608  (thumb)

void FUN_0c51b608(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c4c1a00(param_3,param_4,uRam20103f48);
  puVar1 = (undefined4 *)uVar2;
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  FUN_0c4c1044(*puVar1,(int)((ulonglong)uVar2 >> 0x20),puVar1[2],puVar1[3]);
  if ((int)((uint)*(byte *)(puVar1 + 4) << 0x1f) < 0) {
    FUN_0c9c1eac(puVar1[6],puVar1[4] & 0xfffffffe);
  }
  FUN_0c9c1e9c(puVar1,0x20);
  return;
}


