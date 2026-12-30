// FUN_0c0e7cc0 @ 0xc0e7cc0  (thumb)

undefined1 FUN_0c0e7cc0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  char cVar6;
  uint *puVar7;
  int iVar8;
  undefined1 auStack_50 [36];
  
  iVar5 = (int)(char)((char)param_3 + -1);
  do {
    cVar6 = (char)iVar5;
    if (iVar5 << 0x18 < 0) break;
    iVar5 = iVar5 + -1;
  } while (*(int *)(param_2 + 4 + iVar5 * 4) == 0);
  cVar6 = cVar6 + '\x01';
  iVar5 = (int)cVar6;
  if (iVar5 != 0) {
    sVar4 = 0;
    for (uVar1 = *(uint *)(param_2 + (iVar5 + 0x3fffffff) * 4); uVar1 != 0; uVar1 = uVar1 >> 1) {
      sVar4 = sVar4 + 1;
    }
    iVar5 = (int)(short)(sVar4 + (cVar6 + -1) * 0x20);
  }
  if (pcRam200bad8c != (code *)0x0) {
    iVar8 = 0x40;
    puVar7 = (uint *)(param_3 * 4 + param_1 + -4);
    do {
      iVar2 = (*pcRam200bad8c)(param_1,(short)param_3 * 4);
      if (iVar2 == 0) {
        return 0;
      }
      *puVar7 = *puVar7 & 0xffffffffU >>
                          ((int)(short)((short)param_3 * 0x20 - (short)iVar5) & 0xffU);
      iVar2 = unsubscribe_eventbus(param_1,param_3);
      if (iVar2 == 0) {
        iVar2 = FUN_0c44ecc4(auStack_50,param_2,param_1);
        iVar3 = unsubscribe_eventbus(auStack_50,param_3);
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        if (iVar3 == 0) {
          cVar6 = (char)iVar2 * -2 + '\x01';
        }
        else {
          cVar6 = (char)iVar2 * -2;
        }
        if (cVar6 == '\x01') {
          return 1;
        }
      }
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return 0;
}


