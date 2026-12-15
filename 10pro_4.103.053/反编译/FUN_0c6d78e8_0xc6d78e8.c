// FUN_0c6d78e8 @ 0xc6d78e8  (thumb)

void FUN_0c6d78e8(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)func_0x0c597408();
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc6f35c,0x2cdd2a4c);
  }
  else {
    if (puVar1[2] != 0) {
      uVar4 = 0x2cdd2a4c;
      FUN_0ca4ef40(6,0,0x2cc6ef18,0x2cc6f35c,0x2cdd2a4c);
      puVar3 = (undefined4 *)puVar1[2];
      if (puVar1 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc6f35c,0x2cdd29f8);
      }
      else {
        if (puVar3 == (undefined4 *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc6ed84,0x2cc6f35c,0x2cdd29f8);
          return;
        }
        FUN_0ca4ef40(6,0,0x2cc6ed9c,0x2cc6f35c,0x2cdd29f8);
        FUN_0c6d848c(*puVar1);
        puVar1[5] = 1;
        pcVar2 = *(code **)(puVar1[7] + 0x10);
        (*pcVar2)(puVar1[7],pcVar2,*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar4,unaff_r4,unaff_r5);
        (**(code **)(puVar1[7] + 0x2c))();
        *(undefined1 *)(puVar1 + 4) = 1;
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc6ee08,0x2cc6f35c,0x2cdd2a4c);
  }
  return;
}


