// FUN_0c9181dc @ 0xc9181dc  (thumb)

void FUN_0c9181dc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [260];
  
  func_0x0c596e18(auStack_120,0,0x100);
  uStack_130 = 0;
  uStack_12c = 0;
  uStack_128 = 0;
  uStack_124 = 0;
  if (*(char *)(param_1 + 1) < 0) {
    FUN_0ca46938(&uStack_130,0x10,0x2ccdb90c,-(int)*(char *)(param_1 + 1));
  }
  else {
    FUN_0ca46938(&uStack_130,0x10,0x2ccf7db4);
  }
  uVar1 = *(byte *)((int)param_1 + 6) & 3;
  if (uVar1 == 3) {
    uVar2 = 0x2cceddb4;
  }
  else {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2ce08088);
  }
  FUN_0ca46938(auStack_120,0x100,0x2ccdb910,&uStack_130,*param_1,
               ((uint)*(byte *)((int)param_1 + 6) << 0x19) >> 0x1b,uVar2,
               *(undefined1 *)((int)param_1 + 5));
  FUN_0ca46938(param_2,param_3,0x2cc2c19c,0x2cc30b4c,auStack_120);
  return;
}


