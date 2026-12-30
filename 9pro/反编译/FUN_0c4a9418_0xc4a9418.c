// FUN_0c4a9418 @ 0xc4a9418  (thumb)

undefined4 FUN_0c4a9418(ushort param_1,uint param_2,int param_3)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  ushort uVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = 0;
  iVar7 = 0;
  func_0x0c4349d0();
  bVar2 = false;
  puVar5 = (ushort *)0x200e9e38;
  do {
    if ((0x40000 << iVar7 & param_2) != 0) {
      uVar1 = *puVar5;
      if (param_3 == 0) {
        uVar4 = uVar1 & ~param_1;
        *puVar5 = uVar4;
        if (uVar1 == 0) goto LAB_0c4a9454;
      }
      else {
        *puVar5 = uVar1 | param_1;
        uVar4 = uVar1;
      }
      if (uVar4 == 0) {
        bVar2 = true;
        uVar6 = uVar6 | 0x40000 << iVar7;
      }
    }
LAB_0c4a9454:
    puVar5 = puVar5 + 1;
    if (iVar7 != 0) {
      uVar3 = func_0x0c4347c8();
      if ((bVar2) && (uVar3 = func_0x0c4349e0(uVar6,param_3), uVar6 != 0)) {
        if ((iRam200afb14 == 0) && (4 < bRam200b0e6c)) {
          FUN_0c06e82c(iVar7 * 1000);
        }
        else {
          func_0x0c4347b0(iVar7 << 4);
        }
        return 0;
      }
      return uVar3;
    }
    iVar7 = 1;
  } while( true );
}


