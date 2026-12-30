// FUN_0c0268c0 @ 0xc0268c0  (thumb)

void FUN_0c0268c0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  FUN_0c028e34(0xd,(int)&uStack_c + 2,param_3,param_4,param_1);
  uVar2 = (uStack_c >> 0x10) << 0x13;
  bVar1 = (byte)(uVar2 >> 0x18);
  bRam200b278a = bVar1 >> 2;
  if ((int)((uStack_c >> 0x10) << 0x12) < 0) {
    bRam200b278a = -(bVar1 >> 2);
  }
  else if (uVar2 >> 0x1a == 0) {
    bRam200b278a = 9;
  }
  bRam200b278b = bRam200b278a;
  return;
}


