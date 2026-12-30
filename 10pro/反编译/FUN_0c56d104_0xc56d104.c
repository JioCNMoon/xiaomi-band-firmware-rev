// FUN_0c56d104 @ 0xc56d104  (thumb)

void FUN_0c56d104(int param_1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar1 = uRam2011d150;
  if (puVar2 != (undefined4 *)0x0) {
    if (*(char *)(puVar2 + 2) == '\x03') {
      FUN_0c130d20(6,0x2cbdaa0c,0x2cbda9f8,0x2cd37cc8,*(undefined1 *)((int)puVar2 + 9),puVar2[1],
                   *puVar2);
      uVar1 = CONCAT44(uRam2011d150._4_4_,(undefined4)uRam2011d150);
      if (cRam2011d17c == '\x02') {
        FUN_0c5728c4(puVar2);
        uRam2011d150 = FUN_0c131664(0);
        FUN_0c141fe0(1,0x2011d140);
        uVar1 = uRam2011d150;
      }
    }
    else {
      FUN_0c130d20(4,0x2cbda9b4,0x2cbda944,0x2cd37cc8);
      uVar1 = CONCAT44(uRam2011d150._4_4_,(undefined4)uRam2011d150);
    }
  }
  uRam2011d150._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam2011d150._0_4_ = (undefined4)uVar1;
  return;
}


