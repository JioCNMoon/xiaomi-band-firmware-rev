// CURLOPT_PROXY @ 0xc4c75f4  (thumb)

void CURLOPT_PROXY(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  
  func_0x0c4c8980(param_3,0,0x2c);
  iVar3 = 0;
  do {
    iVar2 = iVar3 * 8;
    iVar1 = iVar3 * 8;
    iVar3 = iVar3 + 1;
    if (*(ushort *)(iVar2 + 0x2cd27a98) == param_1) {
      pcVar4 = *(code **)(iVar1 + 0x2cd27a9c);
      if (pcVar4 == (code *)0x0) {
        return;
      }
      (*pcVar4)(param_2,param_3);
      return;
    }
  } while (iVar3 != 0x68);
  return;
}


