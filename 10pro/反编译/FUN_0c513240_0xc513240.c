// FUN_0c513240 @ 0xc513240  (thumb)

undefined4 FUN_0c513240(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cbb9164,0x2cb7aa24,0x2cd2cc14);
    uVar1 = 0xffffffff;
  }
  else {
    uVar2 = *(uint *)(*(int *)(param_2 + 8) + 0x10);
    FUN_0c130d20(6,0x2cbc369c,0x2cb7aa24,0x2cd2cc14,uVar2);
    FUN_0c512fac(param_1,uVar2 & 0xff);
    if (iRam20117920 != 0) {
      func_0x0c4c80f0();
      func_0x0c4c82c0(iRam20117920);
    }
    uVar1 = 0;
  }
  return uVar1;
}


