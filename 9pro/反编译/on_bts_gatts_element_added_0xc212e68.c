// on_bts_gatts_element_added @ 0xc212e68  (thumb)

void on_bts_gatts_element_added(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  bVar1 = *(byte *)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 4);
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(iVar6 + 4);
  }
  uVar2 = func_0x0c1c073c(uVar7,6);
  uVar3 = func_0x0c1c073c(uVar7,7);
  iVar5 = 2;
  do {
    uVar4 = func_0x0c1c073c(uVar7,iVar5);
    iVar5 = iVar5 + 1;
    func_0x0c1bbaba(uVar4,1);
  } while (iVar5 != 6);
  func_0x0c1bba44(uVar2,1);
  func_0x0c1bba44(uVar3,1);
  func_0x0c1bba44(iVar6,1);
  if ((bVar1 & 0x7f) == 7) {
    func_0x0c2eeeb0(0x260000);
    if (iRam200cac20 != 0) {
      func_0x0c06b0e8(6,0x2c697d19,0x2c7ad4c0,0x2c6994aa,0x2c699803);
      func_0x0c3cca88(iRam200cac20);
    }
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_2c = 3;
    func_0x0c3ddc68(&uStack_2c);
    func_0x0c20f378();
    func_0x0c3dceac(0x2c699998);
    func_0x0c3dceac(0x2c6999d0);
  }
  return;
}


