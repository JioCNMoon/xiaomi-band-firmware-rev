// FUN_0c647e58 @ 0xc647e58  (thumb)

void FUN_0c647e58(int param_1)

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
  
  if (*(int *)(param_1 + 0x118) == 0) {
    FUN_0ca4ef40(3,0,0x2cc44718,0x2cc53114,0x2cdc9c80);
    return;
  }
  iVar3 = *(int *)(param_1 + 0x114);
  if (*(char *)(iVar3 + 1) == '\x03') {
    uStack_60 = 0;
    uStack_5c = 0;
    iStack_58 = 0;
    uStack_54 = 0;
    func_0x0c596e18(&uStack_4c,0,0x2c);
    iStack_38 = *(ushort *)(iVar3 + 0x10) - 0x76c;
    uStack_44 = (uint)*(byte *)(iVar3 + 0x14);
    iStack_3c = *(byte *)(iVar3 + 0x12) - 1;
    uStack_40 = (uint)*(byte *)(iVar3 + 0x13);
    uStack_48 = (uint)*(byte *)(iVar3 + 0x15);
    if (*(char *)(iVar3 + 0x16) != '\0') {
      uStack_4c = (uint)*(byte *)(iVar3 + 0x17);
    }
    lVar8 = FUN_0ca532bc(&uStack_4c);
    uVar4 = (uint)*(byte *)(iVar3 + 0x18);
    if (uVar4 != 0) {
      uVar4 = (uint)*(ushort *)(iVar3 + 0x1a);
    }
    cVar6 = *(char *)(iVar3 + 0x1c);
    cVar1 = cRam20106930;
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
      if ((cRam200da080 == '\0') && (lVar8 = CONCAT44(iVar5,iVar7), cRam20106930 == iVar3)) {
        cVar6 = '\0';
        cVar1 = cRam20106930;
        lVar8 = CONCAT44(iVar5,iVar7);
      }
    }
    cRam20106930 = cVar1;
    FUN_0ca61a5c(1,&uStack_60);
    iVar3 = (int)lVar8 * 1000 + (uVar4 - (uStack_60 * 1000 + iStack_58 / 1000000));
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if ((((cRam200da080 != '\0') || (lVar8 != CONCAT44(uStack_5c,uStack_60))) || (0x28 < iVar3)) ||
       (cVar6 != '\0')) {
      lVar8 = FUN_0c8fad8c();
      lVar8 = lVar8 - CONCAT44(uRam20106954,uRam20106950);
      iVar5 = (int)((ulonglong)lVar8 >> 0x20);
      lVar2 = lVar8 + (ulonglong)(uint)-(iVar5 >> 0x1f);
      iVar7 = (int)((ulonglong)lVar2 >> 0x20);
      uVar4 = (uint)lVar2 >> 1 | iVar7 * -0x80000000;
      iVar7 = iVar7 >> 1;
      FUN_0ca4ef40(6,0,0x2cc53190,0x2cc53114,0x2cdc9c80,iVar3,uVar4,iVar7);
      if ((int)(uint)((uint)lVar8 < 1000) <= iVar5) {
        uVar4 = 200;
        iVar7 = 0;
      }
      uRam200da088 = uVar4;
      iRam200da08c = iVar7;
      if (cRam200da080 != '\0') {
        cRam200da080 = 0;
        return;
      }
    }
  }
  return;
}


