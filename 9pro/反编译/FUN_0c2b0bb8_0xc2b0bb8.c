//  @ 0xc2b0bb8  (thumb)

void FUN_0c2b0bb8(int param_1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if (*(char *)(puVar2 + 2) == '\x03') {
    func_0x0c06b0e8(6,0x2c6d4174,0x2c6d4163,0x2c6d4f7e,*(undefined1 *)((int)puVar2 + 9),puVar2[1],
                    *puVar2);
    uVar1 = CONCAT44(uRam200cf588._4_4_,(undefined4)uRam200cf588);
    if (cRam200cf434 == '\x02') {
      FUN_0c2b0ac0(puVar2);
      uRam200cf588 = func_0x0c06b470(0);
      func_0x0c03b094(1,0x200cf570);
      uVar1 = uRam200cf588;
    }
    else if (cRam200cf434 == '\x01') {
      FUN_0c2ae190(puVar2);
      uVar1 = CONCAT44(uRam200cf588._4_4_,(undefined4)uRam200cf588);
    }
  }
  else {
    func_0x0c06b0e8(4,0x2c6d4122,0x2c68b163,0x2c6d4f7e);
    uVar1 = CONCAT44(uRam200cf588._4_4_,(undefined4)uRam200cf588);
  }
  uRam200cf588._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200cf588._0_4_ = (undefined4)uVar1;
  return;
}


