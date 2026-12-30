// FUN_0c129f28 @ 0xc129f28  (thumb)

uint FUN_0c129f28(int param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iStack_e0;
  undefined4 auStack_d4 [16];
  undefined1 auStack_94 [96];
  uint *puStack_34;
  undefined4 uStack_30;
  
  iVar2 = FUN_0c135444();
  if (param_2 != (uint *)0x0) {
    uVar7 = *(byte *)(iVar2 + 0x38) & 1;
    if ((*(byte *)(iVar2 + 0x38) & 1) != 0) {
      uVar7 = 1;
    }
    *param_2 = uVar7;
  }
  if (param_1 == 0) {
    bVar1 = *(byte *)(iVar2 + 0x38);
    *(byte *)(iVar2 + 0x38) = bVar1 & 0xfe;
    if ((int)((uint)bVar1 << 0x1d) < 0) {
      *(byte *)(iVar2 + 0x38) = bVar1 & 0xfa;
      uVar4 = FUN_0c129a34(0xffffffff);
      iStack_e0 = 0;
      uStack_30 = 0;
      puStack_34 = param_2;
      do {
        uVar7 = FUN_0c1468c4(uVar4,auStack_d4,0x10,iStack_e0);
        if ((int)uVar7 < 1) {
          return uVar7;
        }
        uVar8 = 0;
        iVar2 = 0;
        puVar3 = auStack_d4;
        do {
          iVar5 = FUN_0c12a8bc(auStack_94 + iVar2,0x59 - iVar2,0x2cb29dec,10,*puVar3);
          iVar2 = iVar2 + iVar5;
          if ((uVar7 - 1 == uVar8) ||
             (uVar6 = iVar2 * -0x45d1745d + 0xba2e8b8, (uVar6 >> 3 | iVar2 * 0x60000000) < 0x2e8ba2f
             )) {
            uVar6 = FUN_0c130d20(1,0x2cb29df4,0x2ccc07ec,uVar4,auStack_94);
            iVar2 = 0;
          }
          uVar8 = uVar8 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar7 != uVar8);
        iStack_e0 = iStack_e0 + uVar7;
      } while (uVar7 == 0x10);
      return uVar6;
    }
  }
  else {
    if (param_1 != 1) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      *puVar3 = 0x16;
      return 0xffffffff;
    }
    *(byte *)(iVar2 + 0x38) = *(byte *)(iVar2 + 0x38) | 1;
  }
  return 0;
}


