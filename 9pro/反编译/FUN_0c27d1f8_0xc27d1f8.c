// FUN_0c27d1f8 @ 0xc27d1f8  (thumb)

void FUN_0c27d1f8(int param_1)

{
  undefined1 auStack_18 [12];
  
  uRam200a9cb0 = (uint)*(byte *)(*(int *)(param_1 + 0x18) + 8);
  FUN_0c06b0e8(6,0x2c6bdef3,0x2c624167,0x2c6c03c8,uRam200a9cb0);
  if (uRam200a9cb0 == 1) {
    uRam200cdcec = num_connects(auStack_18);
    FUN_0c06b0e8(6,0x2c6bdf16,0x2c624167,0x2c6c03c8,uRam200cdcec);
  }
  return;
}


