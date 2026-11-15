// gap_init_timeout @ 0xc20a32c  (thumb)

void gap_init_timeout(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (iRam200ca968 == 0) {
    uVar4 = 0x2c69545e;
  }
  else {
    if (*(int *)(iRam200ca968 + 8) != 0) {
      uRam200ca810 = 1;
      bts_enter_bluetooth_test_mode();
      func_0x0c3bedd4(*(undefined4 *)(iRam200ca968 + 8));
      iVar2 = iRam200ca968;
      sVar1 = *(short *)(*(int *)(iRam200ca968 + 8) + 0x58);
      for (iVar5 = 0; iVar5 < sVar1; iVar5 = iVar5 + 1) {
        iVar3 = func_0x0c3bebdc(*(undefined4 *)(iVar2 + 8),(int)(short)iVar5);
        *(undefined4 *)(iVar3 + 0xc) = 0;
      }
      return;
    }
    uVar4 = 0x2c695464;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c696a59,uVar4);
  return;
}


