// FUN_0c14ae1e @ 0xc14ae1e  (thumb)

int FUN_0c14ae1e(int param_1,int param_2)

{
  byte *pbVar1;
  ushort *puVar2;
  byte *pbVar3;
  
  pbVar1 = (byte *)(*(uint *)(param_1 + 4) & 0x7fffffff);
  if (*(char *)(param_1 + 7) < '\0') {
    puVar2 = (ushort *)(param_1 + 0xe);
    for (pbVar3 = (byte *)0x0; pbVar3 < pbVar1; pbVar3 = pbVar3 + 1) {
      puVar2 = puVar2 + 1;
      param_2 = param_2 * 0x107 + (uint)*puVar2;
    }
  }
  else {
    pbVar3 = (byte *)(param_1 + 0xf);
    while (pbVar3 + (-0xf - param_1) < pbVar1) {
      pbVar3 = pbVar3 + 1;
      param_2 = param_2 * 0x107 + (uint)*pbVar3;
    }
  }
  return param_2;
}


