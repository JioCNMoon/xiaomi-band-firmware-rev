//  @ 0xc3e36e8  (thumb)

void FUN_0c3e36e8(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  
  func_0x0c06b0e8(6,0x2c757ab3,0x2c6d53ef,0x2c759154,*param_1);
  func_0x0c1d7f1e(0x200a3028,0x200a2ff4,param_1,0);
  uRam200d6df8 = func_0x0c3c9074();
  func_0x0c1c2840(param_1[1],uRam200d6df8);
  iVar2 = iRam200a2ff8;
  do {
    if (iVar2 == 0) {
      iVar2 = -1;
LAB_0c3e372a:
      func_0x0c1c0ed0(param_1[1],iVar2);
      func_0x0c3c8ab4();
      FUN_0c3dc8b8(param_1);
      FUN_0c3e365c(param_1);
      return;
    }
    if (*(byte *)(iVar2 + 0xc) < *(byte *)(param_1 + 3)) {
      func_0x0c1d7f98(0x200a2ff4,param_1,iVar2);
      sVar1 = func_0x0c1c08d0(*(undefined4 *)(iVar2 + 4));
      iVar2 = (int)sVar1;
      goto LAB_0c3e372a;
    }
    iVar2 = *(int *)(iVar2 + iRam200a2ff4 + 4);
  } while( true );
}


