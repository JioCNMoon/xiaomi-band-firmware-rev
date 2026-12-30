// FUN_0c0b48d4 @ 0xc0b48d4  (thumb)

int FUN_0c0b48d4(uint *param_1,byte *param_2,uint *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  if ((byte *)*param_1 != param_2) {
    *param_3 = (uint)*(byte *)*param_1;
    iVar1 = FUN_0c0a6e2a(param_1,param_2,param_3 + 1,param_4 | 0xa0,param_4);
    if (iVar1 == 0) {
      uVar2 = *param_1;
      param_3[2] = uVar2;
      *param_1 = uVar2 + param_3[1];
      return 0;
    }
    if (iVar1 != -0x62) {
      return iVar1 + -0x2180;
    }
  }
  return 0;
}


