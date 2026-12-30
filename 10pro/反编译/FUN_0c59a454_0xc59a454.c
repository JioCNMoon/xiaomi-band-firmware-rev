// FUN_0c59a454 @ 0xc59a454  (thumb)

void FUN_0c59a454(int param_1)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  longlong lVar8;
  uint uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0c130d20(3,0x2cb8b68c,0x2cbe3f14,0x2cd3c92c);
    return;
  }
  iVar3 = *(int *)(param_1 + 0x18);
  if (*(char *)(iVar3 + 1) == '\x03') {
    uStack_60 = 0;
    uStack_5c = 0;
    iStack_58 = 0;
    uStack_54 = 0;
    func_0x0c4c8980(&uStack_4c,0,0x2c);
    iStack_38 = *(ushort *)(iVar3 + 0x10) - 0x76c;
    uStack_44 = (uint)*(byte *)(iVar3 + 0x14);
    iStack_3c = *(byte *)(iVar3 + 0x12) - 1;
    uStack_40 = (uint)*(byte *)(iVar3 + 0x13);
    uStack_48 = (uint)*(byte *)(iVar3 + 0x15);
    if (*(char *)(iVar3 + 0x16) != '\0') {
      uStack_4c = (uint)*(byte *)(iVar3 + 0x17);
    }
    lVar8 = FUN_0c134b3c(&uStack_4c);
    uVar4 = (uint)*(byte *)(iVar3 + 0x18);
    if (uVar4 != 0) {
      uVar4 = (uint)*(ushort *)(iVar3 + 0x1a);
    }
    cVar6 = *(char *)(iVar3 + 0x1c);
    cVar1 = cRam2011ee18;
    if (cVar6 != '\0') {
      cVar1 = *(char *)(iVar3 + 0x20);
      if (*(char *)(iVar3 + 0x21) != '\0') {
        cVar1 = *(char *)(iVar3 + 0x22) + cVar1;
      }
      iVar3 = (int)cVar1;
      iVar7 = (uint)lVar8 + iVar3 * -900;
      iVar5 = ((int)((ulonglong)lVar8 >> 0x20) - (iVar3 * 900 >> 0x1f)) -
              (uint)((uint)lVar8 < (uint)(iVar3 * 900));
      lVar8 = CONCAT44(iVar5,iVar7);
      if ((cRam200dbc10 == '\0') && (lVar8 = CONCAT44(iVar5,iVar7), cRam2011ee18 == iVar3)) {
        cVar6 = '\0';
        cVar1 = cRam2011ee18;
        lVar8 = CONCAT44(iVar5,iVar7);
      }
    }
    cRam2011ee18 = cVar1;
    FUN_0c141fe0(0,&uStack_60);
    iVar3 = (int)lVar8 * 1000 + (uVar4 - (uStack_60 * 1000 + iStack_58 / 1000000));
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if ((((cRam200dbc10 != '\0') || (lVar8 != CONCAT44(uStack_5c,uStack_60))) || (0x28 < iVar3)) ||
       (cVar6 != '\0')) {
      lVar8 = FUN_0c9e4a84();
      lVar8 = lVar8 - CONCAT44(uRam2011ee9c,uRam2011ee98);
      iVar5 = (int)((ulonglong)lVar8 >> 0x20);
      lVar2 = lVar8 + (ulonglong)(uint)-(iVar5 >> 0x1f);
      iVar7 = (int)((ulonglong)lVar2 >> 0x20);
      uVar4 = (uint)lVar2 >> 1 | iVar7 * -0x80000000;
      iVar7 = iVar7 >> 1;
      FUN_0c130d20(6,0x2cbe41c8,0x2cbe3f14,0x2cd3c92c,iVar3);
      if ((int)(uint)((uint)lVar8 < 1000) <= iVar5) {
        uVar4 = 200;
        iVar7 = 0;
      }
      uRam200dbc18 = uVar4;
      iRam200dbc1c = iVar7;
      if (cRam200dbc10 != '\0') {
        cRam200dbc10 = 0;
        return;
      }
    }
  }
  return;
}


