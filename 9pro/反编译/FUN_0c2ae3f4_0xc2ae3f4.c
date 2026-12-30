// FUN_0c2ae3f4 @ 0xc2ae3f4  (thumb)

void FUN_0c2ae3f4(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_168 [348];
  undefined4 uStack_c;
  
  puVar2 = (undefined1 *)0xaf004905;
  if (param_4 != 0) {
    uStack_c = 0xaf004905;
    register0x00000054 = (BADSPACEBASE *)auStack_168;
    puVar2 = (undefined1 *)0x200c930e;
    param_2 = 2 - *(byte *)(param_1 + 0x10) & 0xff;
    param_4 = 2 - (uint)*(byte *)(param_1 + 0x12);
  }
  puVar1 = (uint *)((int)register0x00000054 + 8);
  *puVar2 = (char)param_2;
  puVar2[1] = (char)param_4;
  *(uint *)register0x00000054 = param_2;
  FUN_0c06b0e8(3,0x2c6d32fc,0x2c6d32ef,0x2c6d4c40);
  *(uint *)register0x00000054 = (uint)(byte)puVar2[1];
  FUN_0c06b0e8(3,0x2c6d331d,0x2c6d32ef,0x2c6d4c40);
  func_0x0c4349c0(puVar1,0,0x150);
  *puVar1 = 0xa0f08;
  FUN_0c44f53e(puVar1);
  FUN_0c45d47c(puVar2);
  FUN_0c2ae2f0(3);
  bg_img_opa(0x30001,1);
  bg_img_opa(0x30001,3,1);
  return;
}


