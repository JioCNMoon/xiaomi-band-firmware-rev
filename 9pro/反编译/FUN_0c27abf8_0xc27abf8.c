// FUN_0c27abf8 @ 0xc27abf8  (thumb)

int FUN_0c27abf8(byte *param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = 0x1505;
  pbVar1 = param_1;
  while( true ) {
    if (*pbVar1 == 0) break;
    iVar2 = iVar2 * 0x21 + (uint)*pbVar1;
    pbVar1 = pbVar1 + 1;
  }
  *param_2 = (int)(pbVar1 + 1) - (int)param_1;
  return iVar2;
}


