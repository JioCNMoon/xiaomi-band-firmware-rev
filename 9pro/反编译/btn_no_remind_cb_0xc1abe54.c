// btn_no_remind_cb @ 0xc1abe54  (thumb)

void btn_no_remind_cb(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iStack_28;
  undefined4 uStack_24;
  
  func_0x0c06b0e8(6,0x2c67965b,0x2c678615,param_1);
  iVar1 = iRam200be764;
  if (param_1 == 2) {
    *(undefined1 *)(iRam200be764 + 0x89) = 2;
    *(undefined4 *)(iVar1 + 0x9c) = 0;
    *(undefined4 *)(iVar1 + 0xa0) = 0;
    *(undefined1 *)(iVar1 + 0x90) = 0;
    *(undefined4 *)(iVar1 + 0xa4) = 0;
    *(undefined1 *)(iVar1 + 0x8a) = 0;
    func_0x0c1b1b56(iVar1 + 0x34,0,0);
    if (*(char *)(iVar1 + 0x54) != '\0') {
      iStack_28 = iVar1;
      uStack_24 = 0;
      func_0x0c1b1b56(iVar1 + 0x4c,&UNK_0c233f91,&iStack_28);
    }
    if (*(char *)(iVar1 + 0x60) != '\0') {
      iStack_28 = iVar1;
      uStack_24 = 1;
      func_0x0c1b1b56(iVar1 + 0x58,&UNK_0c233f91,&iStack_28);
    }
    if (*(char *)(iVar1 + 0x6c) != '\0') {
      iStack_28 = iVar1;
      uStack_24 = 2;
      func_0x0c1b1b56(iVar1 + 100,&UNK_0c233f91,&iStack_28);
    }
    if (*(char *)(iVar1 + 0x84) != '\0') {
      iStack_28 = iVar1;
      uStack_24 = 3;
      func_0x0c1b1b56(iVar1 + 0x7c,&UNK_0c233f91,&iStack_28);
    }
    func_0x0c4349c0(&iStack_28,0,0x18);
    iStack_28 = CONCAT31(iStack_28._1_3_,2);
    uStack_24 = func_0x0c18b546();
    iVar2 = func_0x0c187aaa(0x2c673014,*(undefined4 *)(iVar1 + 0x18),&iStack_28);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c67966a,0x2c678615,iVar2,*puVar3,*(undefined4 *)(iVar1 + 0x18));
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c679689,0x2c678615);
  }
  return;
}


