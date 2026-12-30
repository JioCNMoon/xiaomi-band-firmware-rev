// FUN_0c4ad730 @ 0xc4ad730  (thumb)

void FUN_0c4ad730(uint param_1,int param_2,int param_3,int param_4,char param_5)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0x200aed34;
  if (param_2 == 0) {
    iVar2 = 0x200aed30;
  }
  if (((param_3 == 5) && (param_4 == 5)) && (param_5 == '\x05')) {
    uVar1 = 3;
  }
  else {
    uVar1 = param_3 - 4U & 0xff;
  }
  uRam402001ec = param_1 | (*(byte *)(iVar2 + uVar1) & 7) << 4 | uRam402001ec & 0xffffff8e;
  return;
}


