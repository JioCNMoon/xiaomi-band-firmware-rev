// SDAP_CloseSearchReq @ 0xcb4ba05  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SDAP_CloseSearchReq(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 auStack_28 [2];
  undefined1 auStack_20 [6];
  byte bStack_1a;
  byte bStack_19;
  
  uVar3 = _DAT_0cb4ba70;
  uVar2 = _DAT_0cb4ba6c;
  uVar1 = _DAT_0cb4ba68;
  bStack_19 = 1;
  bStack_1a = 1;
  puVar5 = auStack_20;
  uVar4 = _DAT_0cb4ba68;
  do {
    while( true ) {
      while (uVar4 == uVar2) {
        *(undefined4 *)(puVar5 + -8) = param_1;
        loadavg(param_1);
        puVar5 = puVar5 + -8;
        uVar4 = uVar3;
      }
      if (uVar2 <= uVar4) break;
      if (uVar4 == uVar1) {
        uVar4 = uVar3;
        if (((bStack_19 | bStack_1a) & 1) == 0) {
          uVar4 = uVar2;
        }
      }
      else if (uVar4 == uVar3) {
        *(undefined4 *)(puVar5 + -8) = param_1;
        loadavg(param_1);
        puVar5 = puVar5 + -8;
        uVar4 = _DAT_0cb4ba74;
      }
    }
  } while (uVar4 != _DAT_0cb4ba74);
  return;
}


