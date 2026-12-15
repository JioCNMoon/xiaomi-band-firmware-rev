// FUN_0ca53bec @ 0xca53bec  (thumb)

undefined4 FUN_0ca53bec(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(iRam200b8060 + 0x74);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar2;
  }
  if (param_1 < 8) {
    uVar1 = 0;
    puVar2[param_1 + 0x5a] = param_2;
  }
  else {
    uVar1 = 0xffffffde;
  }
  return uVar1;
}


