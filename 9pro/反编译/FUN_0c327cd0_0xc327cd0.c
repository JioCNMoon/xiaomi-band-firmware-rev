//  @ 0xc327cd0  (thumb)

void FUN_0c327cd0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = iRam200d5160;
  if (pcRam200d51dc != (code *)0x0) {
    uVar4 = 0;
    iVar2 = iRam200d5160;
    while (iVar2 != 0) {
      piVar1 = (int *)(iVar2 + 8);
      iVar2 = *(int *)(iVar2 + -8);
      if (*piVar1 << 0x1f < 0) {
        uVar4 = uVar4 + 1 & 0xff;
      }
    }
    iVar2 = 0;
    if (uVar4 != 0) {
      iVar2 = func_0x0c071170(uVar4 * 0x50);
      func_0x0c4349c0(iVar2,0,uVar4 * 0x50);
      iVar6 = iVar2;
      for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + -8)) {
        if (*(int *)(iVar5 + 8) << 0x1f < 0) {
          iVar3 = func_0x0c315f84(iVar5);
          if ((iVar3 == 0) || (*(int *)(iVar3 + 0x14) == 0)) {
            uVar4 = uVar4 - 1 & 0xff;
          }
          else {
            func_0x0c30f108(iVar3,iVar6);
            func_0x0c4349f0(iVar6 + 8,*(undefined4 *)(iVar3 + 0x14),0x3e);
            func_0x0c4349f0(iVar6 + 0x46,iVar5,8);
            iVar6 = iVar6 + 0x50;
          }
        }
      }
    }
    (*pcRam200d51dc)(iVar2,uVar4);
    func_0x0c070790(iVar2);
  }
  return;
}


