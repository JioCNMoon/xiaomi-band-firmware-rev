// FUN_0c2520e4 @ 0xc2520e4  (thumb)

void FUN_0c2520e4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (*param_1 == 0x16000b) {
    FUN_0c24f0a4();
    FUN_0c1f01be(*puRam200cd058,uRam200cd1fc);
    if (puRam200cd058 == (undefined4 *)0x0) {
      uVar2 = 0x2c75d60e;
    }
    else {
      iVar3 = 0;
      puVar4 = (undefined4 *)0x200cd1a8;
      do {
        iVar1 = iVar3 + 2;
        if (puRam200cd058[iVar1] == 0) {
          uVar2 = 0x2c6aabf7;
          goto LAB_0c25210a;
        }
        iVar3 = iVar3 + 1;
        FUN_0c1f6ab8(puRam200cd058[iVar1],*puVar4);
        puVar4 = puVar4 + 1;
      } while (iVar3 != 7);
      if (puRam200cd058[1] != 0) {
        vibrate_custom_timer_cb(puRam200cd058[1],uRam200cd208);
        FUN_0c251ee8();
        return;
      }
      uVar2 = 0x2c6acf55;
    }
LAB_0c25210a:
    FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6afc19,uVar2);
  }
  return;
}


