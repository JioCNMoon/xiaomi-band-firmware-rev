// FUN_0c3e41c4 @ 0xc3e41c4  (thumb)

void FUN_0c3e41c4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c6b6098();
  FUN_0c130d20(6,0x2cb80010,0x2cb7ffb0,uVar1);
  uVar1 = FUN_0c6b5898(1);
  *(undefined4 *)(param_1 + 0x70) = uVar1;
  FUN_0c6b57c8(uVar1,&UNK_0c4a44d1);
  FUN_0c6b5830(*(undefined4 *)(param_1 + 0x70),&UNK_0c4a5f9d);
  store_demo(param_1,0x2cd4643c,0,0,0);
  store_demo(param_1,0x2ccdb8c8,0,0,0);
  store_demo(param_1,0x2cd1133c,0,0,0);
  uRam2010bd03 = 1;
  return;
}


