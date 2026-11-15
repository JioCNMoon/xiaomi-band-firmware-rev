/* lv_dropdown @ 0xc3f220c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int lv_dropdown(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  uint uVar2;
  
  uVar2 = *(uint *)(unaff_r4 + 0x54);
  func_0x0c130d74(6,uRam0c3f2254,_DAT_0c3f224c,_DAT_0c3f2250,param_4,uVar2);
  iVar1 = func_0x0c176974();
  *(int *)((param_1 >> (param_2 & 0xff)) + param_4 + (uint)(0xb7 < uVar2) + 0xa0) = iVar1;
  if (iVar1 != 0) {
    iVar1 = func_0x0c1764e4(iVar1,uRam0c3f225c,uRam0c3f2258);
    return -(uint)(iVar1 == 0);
  }
  return -1;
}

