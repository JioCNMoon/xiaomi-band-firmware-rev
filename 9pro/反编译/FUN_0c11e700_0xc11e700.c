// FUN_0c11e700 @ 0xc11e700  (thumb)

int FUN_0c11e700(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  
  for (iVar2 = 0; (param_2 != 0 && (iVar2 != 4)); iVar2 = iVar2 + 1) {
    bVar1 = (byte)param_2 & 0x7f;
    if (0x7f < param_2) {
      bVar1 = bVar1 | 0x80;
    }
    *(byte *)(param_1 + iVar2) = bVar1;
    param_2 = param_2 >> 7;
  }
  return iVar2;
}


