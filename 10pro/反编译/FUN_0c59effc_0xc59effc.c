// FUN_0c59effc @ 0xc59effc  (thumb)

void FUN_0c59effc(int param_1)

{
  byte bVar1;
  char *pcVar2;
  byte *pbVar3;
  
  pbVar3 = *(byte **)(param_1 + 0x18);
  if ((pbVar3 != (byte *)0x0) && (*pbVar3 - 3 < 3)) {
    pcVar2 = (char *)FUN_0c59e700();
    bVar1 = *pbVar3;
    if (((bVar1 == 5) && (pcVar2[5] == '\x01')) ||
       (((*pcVar2 == '\x01' && ((byte)pcVar2[1] - 1 < 3)) &&
        (((pcVar2[6] == '\x01' && (bVar1 == 3)) || ((pcVar2[8] == '\x01' && (bVar1 == 4)))))))) {
      sport_set_algo_start_cfg(pbVar3);
      return;
    }
  }
  return;
}


