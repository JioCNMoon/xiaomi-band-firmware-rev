// FUN_0c9a8498 @ 0xc9a8498  (thumb)

undefined4 FUN_0c9a8498(uint param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c99c990(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x74000;
    *(undefined2 *)((int)puVar1 + 9) = 0x821;
    *(undefined1 *)((int)puVar1 + 0xb) = 4;
    puVar1[1] = 1;
    puVar1[3] = param_1 >> 8 & 0xff | (param_1 & 0xff) << 8 | (param_2 & 0xff) << 0x10 |
                param_3 << 0x18;
    FUN_0c9a9d2c();
    return 0;
  }
  return 3;
}


