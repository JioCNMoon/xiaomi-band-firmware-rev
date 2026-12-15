// FUN_0c360aa8 @ 0xc360aa8  (thumb)

int FUN_0c360aa8(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 - 3U < 0x37) && (param_1 << 0x1f < 0)) && (param_3 < 0x20)) {
    if (param_2 != 0) {
      param_2 = param_2 + 4;
    }
    iVar1 = FUN_0cb928d8(param_1,param_2);
    if (iVar1 != 0) {
      iVar2 = FUN_0c367338(3);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cbff0f4,0x2cda1184,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}


