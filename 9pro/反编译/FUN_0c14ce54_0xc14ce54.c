// FUN_0c14ce54 @ 0xc14ce54  (thumb)

int FUN_0c14ce54(undefined4 param_1,ushort *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_4 + 0xf);
  do {
    if (pbVar1 == (byte *)(param_4 + param_3 + 0xf)) {
      return 0;
    }
    param_2 = param_2 + 1;
    pbVar1 = pbVar1 + 1;
  } while ((uint)*param_2 - (uint)*pbVar1 == 0);
  return (uint)*param_2 - (uint)*pbVar1;
}


