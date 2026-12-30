// FUN_0c1c6c60 @ 0xc1c6c60  (thumb)

int FUN_0c1c6c60(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  uint unaff_r9;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    iVar1 = FUN_0c67e40c();
    iVar1 = unaff_r4 * iVar1;
  }
  else if (param_4 < 0x453) {
    uVar2 = (unaff_r9 & 0xfffff | 0x100000) << (param_4 - 0x413U & 0xff) |
            param_3 << (param_4 - 0x433U & 0xff) | param_3 >> (0x20 - (param_4 - 0x413U) & 0xff);
    if ((int)unaff_r9 < 0) {
      uVar2 = -uVar2;
    }
    iVar1 = unaff_r4 * uVar2;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


