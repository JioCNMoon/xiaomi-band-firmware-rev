// FUN_0c402bf2 @ 0xc402bf2  (thumb)

uint FUN_0c402bf2(void)

{
  byte bVar1;
  undefined4 uVar2;
  uint unaff_r4;
  uint unaff_r5;
  undefined8 uVar3;
  
  uVar2 = FUN_0c486028();
  uVar3 = FUN_0c48d444(uVar2);
  bVar1 = FUN_0c486688((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  if (unaff_r4 < bVar1) {
    unaff_r5 = (unaff_r4 + 1 + unaff_r5) - (uint)bVar1 & 0xff;
  }
  if (unaff_r4 < unaff_r5) {
    unaff_r4 = unaff_r5;
  }
  return unaff_r4;
}


