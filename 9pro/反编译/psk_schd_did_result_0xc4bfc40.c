// psk_schd_did_result @ 0xc4bfc40  (thumb)

int psk_schd_did_result(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar5 = 0;
  for (uVar4 = 0; uVar4 < uRam200edda8; uVar4 = uVar4 + 1) {
    iVar1 = *(int *)(iRam200edda4 + uVar4 * 8);
    if ((iVar1 != 0) && (pcVar2 = *(code **)(iVar1 + 0xc), pcVar2 != (code *)0x0)) {
      iVar1 = (*pcVar2)(param_1);
      if (iVar1 < 1) {
        if (iVar1 != 0) {
          iVar3 = iVar1;
        }
      }
      else {
        iVar5 = iVar5 + iVar1;
      }
    }
  }
  if (iVar3 == 0) {
    iVar3 = iVar5;
  }
  return iVar3;
}


