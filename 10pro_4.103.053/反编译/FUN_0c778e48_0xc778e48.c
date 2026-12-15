// FUN_0c778e48 @ 0xc778e48  (thumb)

void FUN_0c778e48(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0ca9d35c((float)param_1 / 1000.0);
  FUN_0ca46938(param_2,0x14,0x2cbe26f0,1,uVar2);
  uVar1 = FUN_0ca41974(0x2cc8fb00);
  *(undefined4 *)(param_2 + 0x1c) = uVar1;
  uVar1 = FUN_0ca41974(0x2cc8fb18);
  *(undefined4 *)(param_2 + 0x24) = uVar1;
  return;
}


