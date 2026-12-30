// FUN_0c3cc2d0 @ 0xc3cc2d0  (thumb)

void FUN_0c3cc2d0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  
  if ((cRam200ca379 != '\0') && (uRam200ca370 != uRam200ca374)) {
    cVar1 = cRam200ca478;
    if (cRam200ca478 != '\0') {
      FUN_0c2e79b0();
      if (uRam200ca374 != uRam200ca370) {
        if (uRam200ca374 < uRam200ca370) {
          iVar3 = 0;
          puVar4 = (uint *)0x2c751820;
          do {
            uVar5 = *puVar4;
            if (uRam200ca374 <= uVar5) {
              if (uRam200ca374 < uVar5) {
                if (uVar5 < uRam200ca370) {
                  uVar5 = uVar5 - uRam200ca374;
                }
                else {
                  uVar5 = uRam200ca370 - uRam200ca374;
                }
                goto LAB_0c3cc31e;
              }
              if (iVar3 != 0x57) {
                uVar5 = *(uint *)((iVar3 + 1) * 4 + 0x2c751820);
                if (uVar5 < uRam200ca370) {
                  uVar5 = uVar5 - uRam200ca374;
                }
                else {
                  uVar5 = uRam200ca370 - uRam200ca374;
                }
                goto LAB_0c3cc31e;
              }
            }
            iVar3 = iVar3 + 1;
            puVar4 = puVar4 + 1;
          } while (iVar3 != 0x58);
        }
        else {
          iVar3 = 0x57;
          do {
            uVar2 = *(uint *)(iVar3 * 4 + 0x2c751820);
            if (uVar2 <= uRam200ca374) {
              if (uVar2 < uRam200ca374) {
                uVar5 = uRam200ca370;
                if (uRam200ca370 < uVar2) {
                  uVar5 = uVar2;
                }
                uVar5 = uRam200ca374 - uVar5;
                goto LAB_0c3cc31e;
              }
              if (iVar3 != 0) {
                uVar2 = *(uint *)((iVar3 + -1) * 4 + 0x2c751820);
                uVar5 = uRam200ca370;
                if (uRam200ca370 < uVar2) {
                  uVar5 = uVar2;
                }
                uVar5 = uRam200ca374 - uVar5;
                goto LAB_0c3cc31e;
              }
            }
            bVar6 = iVar3 != 0;
            iVar3 = iVar3 + -1;
          } while (bVar6);
        }
      }
      uVar5 = 0;
LAB_0c3cc31e:
      uVar2 = uRam200ca370 - uRam200ca374;
      if ((int)uVar2 < 0) {
        uVar2 = -uVar2;
      }
      if (uVar5 < uVar2) {
        if ((int)uRam200ca370 <= (int)uRam200ca374) {
          uVar5 = -uVar5;
        }
        FUN_0c3cc174(uRam200ca374 + uVar5,0);
        return;
      }
      cVar1 = '\0';
    }
    FUN_0c3cc174(uRam200ca370,cVar1);
  }
  FUN_0c3cc2a0();
  return;
}


