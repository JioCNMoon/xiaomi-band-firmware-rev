// FUN_0c41b0a8 @ 0xc41b0a8  (thumb)

undefined4 * FUN_0c41b0a8(uint param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0xc,param_1 >> 0x11);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cdac02c;
    uVar2 = *(undefined4 *)(param_1 + 8);
    puVar1[1] = *(undefined4 *)(param_1 + 4);
    puVar1[2] = uVar2;
  }
  return puVar1;
}


