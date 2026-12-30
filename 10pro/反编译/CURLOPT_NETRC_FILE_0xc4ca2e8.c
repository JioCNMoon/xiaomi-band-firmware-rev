// CURLOPT_NETRC_FILE @ 0xc4ca2e8  (thumb)

void CURLOPT_NETRC_FILE(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  
  uVar3 = CURLOPT_APPEND();
  func_0x0c4c8980(param_3,0,0x2c);
  iVar4 = 0;
  do {
    iVar2 = iVar4 * 8;
    iVar1 = iVar4 * 8;
    iVar4 = iVar4 + 1;
    if (*(ushort *)(iVar2 + 0x2cd27a98) == param_1) {
      pcVar5 = *(code **)(iVar1 + 0x2cd27a9c);
      if (pcVar5 == (code *)0x0) {
        return;
      }
      (*pcVar5)(uVar3,param_3);
      return;
    }
  } while (iVar4 != 0x68);
  return;
}


