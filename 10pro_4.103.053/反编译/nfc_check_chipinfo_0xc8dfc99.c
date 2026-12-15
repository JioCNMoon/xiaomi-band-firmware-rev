// nfc_check_chipinfo @ 0xc8dfc99  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nfc_check_chipinfo(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int iVar6;
  int iStack_28;
  int iStack_24;
  
  iVar2 = func_0x0c1a00b4(param_1,1,_DAT_0c8dfd6c);
  if (*(char *)(iVar2 + 0xc) != '\0') {
    func_0x0c19fbac(param_1,_DAT_0c8dfd74);
  }
  func_0x0c19d650(param_1,1);
  iVar3 = func_0x0c19d3ac(param_1);
  if (iVar3 != 2) {
    bVar1 = true;
    iVar6 = 2;
    do {
      iVar4 = func_0x0c19d6c0(param_1,iVar6);
      if (iVar4 == 3) {
        uVar5 = func_0x0c1a0ca0(param_1,iVar6,&iStack_28);
        iVar4 = func_0x0c596b00(iVar2,uVar5,iStack_28,&iStack_24);
        func_0x0c19d3c4(param_1,0xfffffffe);
      }
      else {
        uVar5 = func_0x0c1a0230();
        iVar4 = func_0x0c596b00(iVar2,uVar5,iStack_28,&iStack_24);
      }
      if (bVar1) {
        if (iStack_24 == iStack_28) {
          bVar1 = iVar4 == 0;
        }
        else {
          bVar1 = false;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar3 != iVar6);
    if (!bVar1) {
      func_0x0c19e0bc(param_1);
      func_0x0c19e154(param_1,_DAT_0c8dfd70);
      func_0x0c19e0f0(param_1,extraout_r1,iVar4,0);
      return 3;
    }
  }
  return 1;
}


