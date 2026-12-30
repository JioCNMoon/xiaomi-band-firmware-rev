// FUN_0c670e90 @ 0xc670e90  (thumb)

void FUN_0c670e90(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  
  cVar2 = cRam201288ad;
  if (cRam201288ad != '\0') {
    uVar8 = (uint)uRam2012886e;
    iVar5 = 0x20128848;
    uVar11 = 0;
    cVar6 = '\0';
    uVar10 = 0;
    cVar7 = '\0';
LAB_0c670ee0:
    do {
      uVar4 = uVar10;
      if (*(char *)(iVar5 + 0xd4) == '\0') {
        uVar3 = (ushort)*(byte *)(iVar5 + 0xd1) +
                *(short *)((uint)*(byte *)(iVar5 + 0xd0) * 4 + 0x20128904);
        uVar4 = (uint)uVar3;
        iVar9 = (uVar4 - uVar10) + uVar11;
        if (cVar7 != '\0') {
          if (uVar10 < uVar4) {
            if (iVar9 < 0x10) {
              cVar6 = cVar6 + '\x01';
              *(undefined1 *)(iVar5 + 0xd2) = *(undefined1 *)(param_1 + iVar9);
              *(undefined1 *)(iVar5 + 0xd4) = 1;
              iVar5 = iVar5 + 5;
              cVar7 = cVar7 + '\x01';
              if (cVar2 == cVar6) break;
              goto LAB_0c670ee0;
            }
            iVar5 = FUN_0c66f468(uVar3 >> 2 & 0xfffc);
          }
          else {
            iVar5 = FUN_0c66f468(uVar3 >> 2);
          }
          if (iVar5 != 0) {
            FUN_0c670c0c(3);
          }
          if (cVar6 != cRam201288ad) {
            return;
          }
          break;
        }
        cVar7 = '\x01';
        uVar11 = uVar4 + (uVar8 & 0x3f) * -4 & 0xff;
        uVar1 = *(undefined1 *)(param_1 + uVar11);
        *(undefined1 *)(iVar5 + 0xd4) = 1;
        *(undefined1 *)(iVar5 + 0xd2) = uVar1;
      }
      cVar6 = cVar6 + '\x01';
      iVar5 = iVar5 + 5;
      uVar10 = uVar4;
    } while (cVar2 != cVar6);
  }
  FUN_0c66f8b8();
  FUN_0c670c0c(0);
  return;
}


