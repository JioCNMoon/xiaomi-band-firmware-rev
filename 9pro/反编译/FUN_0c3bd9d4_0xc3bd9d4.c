// FUN_0c3bd9d4 @ 0xc3bd9d4  (thumb)

void FUN_0c3bd9d4(int param_1,undefined4 param_2,ushort param_3,int param_4)

{
  int iVar1;
  int unaff_r5;
  int iVar2;
  int unaff_r6;
  
  if ((uint)param_3 < (param_4 - (param_1 >> 0x1f) & 0xffffU)) {
    iVar2 = (int)(short)((param_1 * unaff_r5) / (int)*(short *)(unaff_r6 + 0x30));
    iVar1 = param_1;
    if ((iVar2 <= param_1) && (iVar1 = iVar2, iVar2 + param_1 < 0 != SBORROW4(iVar2,-param_1))) {
      iVar1 = (int)(short)-param_1;
    }
    FUN_0c1c24bc();
    *(short *)(unaff_r6 + 0x48) = (short)iVar1;
  }
  return;
}


