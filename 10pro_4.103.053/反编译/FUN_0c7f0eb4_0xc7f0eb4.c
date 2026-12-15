// FUN_0c7f0eb4 @ 0xc7f0eb4  (thumb)

void FUN_0c7f0eb4(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c27e970(uRam200fdf10,0x20113490,0xc7f07f9);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cca60d4,0x2cc85440,0x2cde9150);
  }
  uRam2011342e = 0;
  uRam20113429 = 0;
  uRam2011342d = 0;
  uRam2011342c = 0;
  uRam20113420 = 0;
  uRam2011342a = 0;
  FUN_0c2809d0(uRam200fdf10,0x20113430);
  FUN_0c2809d0(uRam200fdf10,0x201133c0);
  FUN_0c8f7330(0x10,0xc7f046d,0,0);
  FUN_0c8f7330(0xb,0xc7f0329,0);
  puVar2 = (undefined4 *)ps_record_2(1,0x18);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = 0xc7f058d;
    *puVar2 = 0x20117cac;
    puVar2[1] = puRam20117cb0;
    *puRam20117cb0 = puVar2;
    puRam20117cb0 = puVar2;
  }
  return;
}


