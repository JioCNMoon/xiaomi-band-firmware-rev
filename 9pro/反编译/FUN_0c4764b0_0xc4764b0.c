// FUN_0c4764b0 @ 0xc4764b0  (thumb)

void FUN_0c4764b0(void)

{
  char cVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  byte bVar5;
  
  for (bVar5 = 0; uVar4 = (uint)bVar5, uVar4 < bRam200bc1fa; bVar5 = bVar5 + 1) {
    iVar2 = uVar4 * 0x1a;
    if (((*(char *)(iVar2 + 0x200bc518) != '\x01') && (*(char *)(iVar2 + 0x200bc516) == '\0')) &&
       (*(short *)(iVar2 + 0x200bc514) != 0x410)) {
      cVar1 = (char)*(short *)(iVar2 + 0x200bc514);
      iVar2 = FUN_0c10f31c(cVar1);
      if (iVar2 == 0) {
        if (uRam200bc50c < bRam200bc500) {
          puVar3 = (ushort *)0x200bc500;
          bRam200bc500 = 0;
          iVar2 = 0;
          do {
            puVar3 = puVar3 + 1;
            if (cVar1 == (char)*puVar3) {
              *(ushort *)(iVar2 * 2 + 0x200bc502) = *puVar3 | 0x100;
              break;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 != 3);
        }
        else {
          iVar2 = FUN_0c10f354(cVar1);
          if (iVar2 == 0) break;
        }
      }
    }
  }
  if (bRam200bc1fa == uVar4) {
    FUN_0c1114bc(7);
  }
  return;
}


