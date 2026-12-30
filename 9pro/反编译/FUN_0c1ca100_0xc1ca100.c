// FUN_0c1ca100 @ 0xc1ca100  (thumb)

void FUN_0c1ca100(byte *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (byte *)0x0) goto LAB_0c1ca112;
  uVar1 = 0x2e4;
  while( true ) {
    param_1 = (byte *)FUN_0c064b8a(0x2c68194c,uVar1,0);
LAB_0c1ca112:
    if (*param_1 - 0x15 < 0x9d) break;
    uVar1 = 0x2e6;
  }
  return;
}


