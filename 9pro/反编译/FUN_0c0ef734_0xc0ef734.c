// FUN_0c0ef734 @ 0xc0ef734  (thumb)

void FUN_0c0ef734(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0c071170(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = param_1;
    *puVar2 = puRam200a160c;
    puVar2[1] = 0x200a160c;
    puVar1 = (undefined4 *)((int)puRam200a160c + 4);
    puRam200a160c = puVar2;
    *puVar1 = puVar2;
  }
  return;
}


