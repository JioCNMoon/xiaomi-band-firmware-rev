//  @ 0xc2bb470  (thumb)

void FUN_0c2bb470(int param_1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if (*(char *)(puVar2 + 2) == '\x02') {
    func_0x0c06b0e8(6,0x2c6d6d30,0x2c6d6d1f,0x2c6d7145,*(undefined1 *)((int)puVar2 + 9),puVar2[1],
                    *(undefined1 *)((int)puVar2 + 10),*puVar2);
    uRam200cf798 = func_0x0c06b470(0);
    func_0x0c03b094(1,0x200cf760);
    FUN_0c2bb310(puVar2);
    uVar1 = uRam200cf798;
  }
  else {
    func_0x0c06b0e8(4,0x2c6d6cdd,0x2c68ad23,0x2c6d7145);
    uVar1 = CONCAT44(uRam200cf798._4_4_,(undefined4)uRam200cf798);
  }
  uRam200cf798._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200cf798._0_4_ = (undefined4)uVar1;
  return;
}


