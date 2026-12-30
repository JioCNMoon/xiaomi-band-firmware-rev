// FUN_0c1a53c8 @ 0xc1a53c8  (thumb)

void FUN_0c1a53c8(ushort *param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if (param_2 == 1) {
    iVar1 = 0x201;
    if (param_3 == 0x302) {
      iVar1 = 0x202;
    }
    param_3 = (iVar1 - param_3) - 1 & 0xffff;
  }
  *param_1 = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
  return;
}


