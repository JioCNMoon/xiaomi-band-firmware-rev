// FUN_0c129f0c @ 0xc129f0c  (thumb)

uint FUN_0c129f0c(uint param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  int iStack_e8;
  undefined4 auStack_dc [16];
  undefined1 auStack_9c [96];
  uint *puStack_3c;
  undefined4 uStack_38;
  
  if (param_1 < 4) {
    return 1;
  }
  uVar10 = FUN_0c124180(0x2cb29db8,0x39,0);
  puVar7 = (uint *)((ulonglong)uVar10 >> 0x20);
  iVar2 = FUN_0c135444();
  if (puVar7 != (uint *)0x0) {
    uVar8 = *(byte *)(iVar2 + 0x38) & 1;
    if ((*(byte *)(iVar2 + 0x38) & 1) != 0) {
      uVar8 = 1;
    }
    *puVar7 = uVar8;
  }
  if ((int)uVar10 == 0) {
    bVar1 = *(byte *)(iVar2 + 0x38);
    *(byte *)(iVar2 + 0x38) = bVar1 & 0xfe;
    if ((int)((uint)bVar1 << 0x1d) < 0) {
      *(byte *)(iVar2 + 0x38) = bVar1 & 0xfa;
      uVar4 = FUN_0c129a34(0xffffffff);
      iStack_e8 = 0;
      uStack_38 = 0;
      puStack_3c = puVar7;
      do {
        uVar8 = FUN_0c1468c4(uVar4,auStack_dc,0x10,iStack_e8);
        if ((int)uVar8 < 1) {
          return uVar8;
        }
        uVar9 = 0;
        iVar2 = 0;
        puVar3 = auStack_dc;
        do {
          iVar5 = FUN_0c12a8bc(auStack_9c + iVar2,0x59 - iVar2,0x2cb29dec,10,*puVar3);
          iVar2 = iVar2 + iVar5;
          if ((uVar8 - 1 == uVar9) ||
             (uVar6 = iVar2 * -0x45d1745d + 0xba2e8b8, (uVar6 >> 3 | iVar2 * 0x60000000) < 0x2e8ba2f
             )) {
            uVar6 = FUN_0c130d20(1,0x2cb29df4,0x2ccc07ec,uVar4,auStack_9c);
            iVar2 = 0;
          }
          uVar9 = uVar9 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar8 != uVar9);
        iStack_e8 = iStack_e8 + uVar8;
      } while (uVar8 == 0x10);
      return uVar6;
    }
  }
  else {
    if ((int)uVar10 != 1) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      *puVar3 = 0x16;
      return 0xffffffff;
    }
    *(byte *)(iVar2 + 0x38) = *(byte *)(iVar2 + 0x38) | 1;
  }
  return 0;
}


