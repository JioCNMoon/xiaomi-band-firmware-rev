// FUN_0c65a964 @ 0xc65a964  (thumb)

undefined4 FUN_0c65a964(uint param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  iVar4 = 0;
  while( true ) {
    iVar2 = iVar4 * 8;
    iVar1 = iVar4 * 8;
    iVar4 = iVar4 + 1;
    if (*(byte *)(iVar2 + 0x2cd4e2b0) == param_1) break;
    if (iVar4 == 0x47) {
      return 0;
    }
  }
  if (*(char *)(iVar1 + 0x2cd4e2b1) != '\x01') {
    return 0;
  }
  pbVar3 = *(byte **)(iVar1 + 0x2cd4e2b4);
  if (pbVar3 != (byte *)0x0) {
    *param_2 = pbVar3 + 1;
    *param_3 = (uint)*pbVar3;
    return 1;
  }
  return 0;
}


