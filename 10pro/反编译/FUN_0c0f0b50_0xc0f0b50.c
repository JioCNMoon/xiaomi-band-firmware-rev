// FUN_0c0f0b50 @ 0xc0f0b50  (thumb)

int FUN_0c0f0b50(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_24 [4];
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar3 = *(int *)(param_1 + 0x18);
  iVar2 = iVar3 + 0x8064;
  iVar1 = lv_cache_entry_dec_ref(iVar2);
  if (-1 < iVar1) {
    acStack_24[0] = *(char *)(iVar3 + 0x8060) + '0';
    acStack_24[1] = 0x3a;
    acStack_24[2] = 0;
    iVar1 = FUN_0c0f6924(acStack_24,&uStack_1c,&iStack_20);
    if ((iVar1 == 0) || (iVar1 = FUN_0c0f073c(), -1 < iVar1)) {
      iVar1 = 0;
      *param_2 = 0xebe8e9;
      param_2[1] = 0xff;
      param_2[2] = (uint)*(ushort *)(iStack_20 + 0xc) * (uint)*(ushort *)(iStack_20 + 10);
      iVar3 = *(int *)(iStack_20 + 0x20);
      param_2[6] = uStack_1c;
      param_2[4] = iVar3 + -2;
      param_2[8] = uStack_1c;
      param_2[5] = 0;
      param_2[7] = 0;
      param_2[9] = 0;
    }
    FUN_0c12697c(iVar2);
  }
  return iVar1;
}


