// FUN_0c6ef43c @ 0xc6ef43c  (thumb)

int FUN_0c6ef43c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined1 auStack_48 [28];
  int iStack_2c;
  undefined1 uStack_28;
  
  FUN_0ca4ef40(6,0,0x2ccc3234,0x2ccc2e70,0x2cdfb0c8);
  iVar1 = func_0x0c597308(0x200eb140);
  if (iVar1 == 0) {
    iVar1 = 0;
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    do {
      iVar2 = func_0x0c597628(0x200eb140,iVar1);
      iVar1 = func_0x0c597308(iVar1);
      if (*(char *)(iVar1 + 0x67) == '\0') {
        uVar7 = uVar7 + 1 & 0xff;
      }
      iVar1 = iVar2;
    } while (iVar2 != 0);
    iVar1 = uVar7 << 6;
  }
  iVar1 = func_0x0c596660(iVar1);
  if (iVar1 != 0) {
    iVar2 = func_0x0c597308(0x200eb140);
    if (iVar2 != 0) {
      uVar8 = 0;
      do {
        while( true ) {
          iVar3 = func_0x0c597628(0x200eb140,iVar2);
          puVar4 = (undefined4 *)func_0x0c597308(iVar2);
          iVar2 = iVar3;
          if (*(char *)((int)puVar4 + 0x67) == '\0') break;
          if (iVar3 == 0) goto LAB_0c8a2dc2;
        }
        puVar9 = (undefined4 *)(iVar1 + uVar8 * 8);
        uVar5 = *puVar4;
        uVar6 = puVar4[1];
        *puVar9 = uVar5;
        puVar9[1] = uVar6;
        uVar8 = uVar8 + 1 & 0xff;
        FUN_0c8a2104(uVar5,uVar6);
      } while (iVar3 != 0);
    }
LAB_0c8a2dc2:
    func_0x0c596e18(auStack_48,0,0x28);
    auStack_48[0] = 4;
    uStack_28 = (undefined1)uVar7;
    iStack_2c = iVar1;
    FUN_0c8f7474(0x22,auStack_48,1);
    func_0x0c596b38(iVar1);
    iVar1 = 1;
  }
  return iVar1;
}


