// FUN_0c9de7e4 @ 0xc9de7e4  (thumb)

void FUN_0c9de7e4(uint param_1,int param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0x200ed4e1;
  if (param_2 != 0) {
    iVar1 = 0x200ed4dd;
  }
  if (((param_3 == 5) && (param_4 == 5)) && (param_5 == '\x05')) {
    uVar2 = 3;
  }
  else {
    uVar2 = param_3 - 4U & 0xff;
  }
  uRam402001ec = (*(byte *)(iVar1 + uVar2) & 7) << 4 | param_1 | uRam402001ec & 0xffffff8e;
  return;
}


