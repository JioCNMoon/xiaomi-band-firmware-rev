// FUN_0c26ac80 @ 0xc26ac80  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c26ac80(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined1 auStack_2c [8];
  int iStack_24;
  
  func_0x0c4349c0(auStack_2c,0,0x14);
  puStack_38 = &UNK_0c2eb765;
  puStack_34 = &UNK_0c2e7cc1;
  puStack_30 = &UNK_0c2e7ce1;
  iStack_24 = param_2;
  FUN_0c3be8d0(param_1,&puStack_38);
  puStack_38 = &UNK_0c2ed731;
  puStack_34 = &UNK_0c2ec725;
  FUN_0c3be8d0(param_1,&puStack_38);
  iVar1 = FUN_0c473cfa(*(undefined1 *)(param_2 + 4));
  if (iVar1 == 0) {
    uVar5 = *puRam200cd90c;
    uVar2 = FUN_0c2606ac(0xc);
    if (uVar5 == uVar2) {
      if (uVar2 == 0x11) {
        iVar1 = FUN_0c2606ac(5);
        uVar5 = iVar1 - 0x80U & 0xffff;
        if (uVar5 < 5) {
          uVar2 = (uint)*(byte *)(uVar5 + 0x2c6b8b74);
        }
      }
    }
    else {
      FUN_0c06b0e8(3,0x2c6b774c,0x2c6bf31a,0x2c6b8f10,uVar5,uVar2);
      uVar2 = uVar5;
    }
    if (1 < uVar2 - 9) {
      lVar6 = FUN_0c2606ac(0xc);
      if (lVar6 == 0x32c) {
        puStack_38 = &UNK_0c367565;
        puStack_34 = &UNK_0c3678c1;
      }
      else {
        puStack_38 = &UNK_0c2eb015;
        puStack_34 = &UNK_0c2eb09d;
        puStack_30 = &UNK_0c2e7d19;
      }
      iStack_24 = 0;
      FUN_0c3be8d0(param_1,&puStack_38);
      lVar6 = FUN_0c2606ac(0xc);
      if ((lVar6 == 0x32c) || (iVar1 = FUN_0c4e1ccc(), iVar1 == 0)) {
        iVar1 = 3;
      }
      else {
        puStack_38 = &UNK_0c2eb455;
        puStack_30 = &UNK_0c2eb4a5;
        iStack_24 = 0;
        puStack_34 = _FUN_0c26ae5c;
        iVar1 = 4;
        FUN_0c3be8d0(param_1,&puStack_38);
      }
      lVar6 = FUN_0c2606ac(0xc);
      if (lVar6 != 0x32c) {
        iVar3 = FUN_0c4fb3f4();
        iVar4 = FUN_0c201148();
        FUN_0c06b0e8(6,0x2c6b7785,0x2c6bf31a,0x2c6b9379,iVar3,iVar4);
        if ((iVar3 == 5) && (iVar4 == 0)) {
          puStack_38 = &UNK_0c2eb13d;
          puStack_30 = &UNK_0c2eb2a5;
          iVar1 = iVar1 + 1;
          puStack_34 = &UNK_0c2eb3bd;
          iStack_24 = iVar4;
          FUN_0c3be8d0(param_1,&puStack_38);
        }
      }
      goto LAB_0c26acc8;
    }
  }
  iVar1 = 2;
LAB_0c26acc8:
  FUN_0c3beb90(param_1,iVar1);
  lv_calendar(param_1);
  if (*(int *)(param_1 + 0x48) == 0) {
    iVar1 = FUN_0c3be964(param_1);
    if (iVar1 != 0) {
      FUN_0c1bafe2(iVar1,5,0,0xfffffffb);
    }
  }
  else {
    FUN_0c3be9f4();
  }
  FUN_0c3bff20(param_1,1,0);
  return;
}


