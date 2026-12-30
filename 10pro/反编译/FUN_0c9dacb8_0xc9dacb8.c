// FUN_0c9dacb8 @ 0xc9dacb8  (thumb)

int FUN_0c9dacb8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 in_r3;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  FUN_0c130d20(6,0x2ccb5cc8,0x2ccb5a34,0x2cdbf940,in_r3);
  iVar1 = func_0x0ca00c98(0x200eb90c);
  if (iVar1 == 0) {
    iVar1 = 0;
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    do {
      iVar2 = func_0x0ca00fb8(0x200eb90c,iVar1);
      iVar1 = func_0x0ca00c98(iVar1);
      if (*(char *)(iVar1 + 0x52) == '\0') {
        uVar7 = uVar7 + 1 & 0xff;
      }
      iVar1 = iVar2;
    } while (iVar2 != 0);
    iVar1 = uVar7 << 6;
  }
  iVar1 = func_0x0ca008e0(iVar1);
  if (iVar1 != 0) {
    iVar2 = func_0x0ca00c98(0x200eb90c);
    if (iVar2 != 0) {
      uVar8 = 0;
      do {
        while( true ) {
          iVar3 = func_0x0ca00fb8(0x200eb90c,iVar2);
          puVar4 = (undefined4 *)func_0x0ca00c98(iVar2);
          iVar2 = iVar3;
          if (*(char *)((int)puVar4 + 0x52) == '\0') break;
          if (iVar3 == 0) goto LAB_0c9dad30;
        }
        puVar9 = (undefined4 *)(iVar1 + uVar8 * 8);
        uVar5 = *puVar4;
        uVar6 = puVar4[1];
        *puVar9 = uVar5;
        puVar9[1] = uVar6;
        uVar8 = uVar8 + 1 & 0xff;
        FUN_0c9da140(uVar5,uVar6);
      } while (iVar3 != 0);
    }
LAB_0c9dad30:
    uRam20140334 = (undefined1)uVar7;
    uRam20140318 = 4;
    iRam20140330 = iVar1;
    FUN_0c981584(0x20,0x20140318,1);
    func_0x0ca008d0(iVar1);
    iVar1 = 1;
  }
  return iVar1;
}


