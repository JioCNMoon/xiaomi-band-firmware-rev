// FUN_0c4ff640 @ 0xc4ff640  (thumb)

int FUN_0c4ff640(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; (param_1 & 0xff000000) == 0; param_1 = param_1 << 8) {
    iVar1 = iVar1 + 8;
  }
  for (; -1 < (int)param_1; param_1 = param_1 << 1) {
    iVar1 = iVar1 + 1;
  }
  return 0x20 - iVar1;
}


