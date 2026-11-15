// multi_heap_free_impl @ 0xc45948c  (thumb)

void multi_heap_free_impl(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = func_0x0c3451e0(0x200ba49e);
  func_0x0c06b0e8(6,0x2c77e076,0x2c7439c5,0x2c77e488,uVar1);
  iVar2 = func_0x0c083420(0x200a0930);
  if ((iVar2 != 0) && (iVar2 = func_0x0c071170(iVar2 * 0x70), iVar2 != 0)) {
    iVar5 = 0;
    for (iVar4 = iRam200a0934; iVar4 != 0x200a0930; iVar4 = *(int *)(iVar4 + 4)) {
      if (iVar4 != 0) {
        iVar6 = iVar5 * 0x70;
        iVar5 = iVar5 + 1;
        func_0x0c4349f0(iVar6 + iVar2,iVar4,0x70);
      }
    }
    iVar4 = iVar2 + 8;
    for (iVar6 = 0; iVar6 != iVar5; iVar6 = iVar6 + 1) {
      if ((*(char *)(iVar4 + 0x52) == '\0') &&
         (iVar3 = func_0x0c3451cc(0x200ba49e,iVar4), iVar3 == 0)) {
        uVar1 = func_0x0c3451e0(iVar4);
        func_0x0c06b0e8(6,0x2c77e08a,0x2c7439c5,0x2c77e488,uVar1);
        func_0x0c0f1088(iVar4);
      }
      iVar4 = iVar4 + 0x70;
    }
    func_0x0c070790(iVar2);
  }
  return;
}


