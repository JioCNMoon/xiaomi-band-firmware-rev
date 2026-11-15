//  @ 0xc245f44  (thumb)

void FUN_0c245f44(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  func_0x0c06b0e8(6,0x2c648194,0x2c6a600e,0x2c6abdb3);
  iVar4 = *(int *)(param_1 + 4);
  iVar1 = FUN_0c245cd4(iVar4,5);
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar4 + 0x2c);
    if (iVar1 != 0) {
      uVar2 = func_0x0c1b9ba4();
      func_0x0c1c2840(iVar1,uVar2);
      func_0x0c1bba44(iVar1,1);
    }
    iVar5 = *(int *)(iVar4 + 0x30);
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    *(undefined1 *)(iVar4 + 0x35) = 0;
    iVar1 = iRam200cbb88;
    if (iVar5 == 0) {
      FUN_0c245cd4(iVar4,0);
    }
    else {
      if (iRam200cbb88 == 0) {
        func_0x0c064b8a(0x2c6a6091,0x14c,0);
      }
      func_0x0c094f54(*(int *)(iVar1 + 4) + 200);
      iVar3 = func_0x0c36da46(iVar1,iVar5);
      if (iVar3 != 0) {
        func_0x0c35d4f0(iVar1,iVar5);
        func_0x0c364ae4(iVar5,3);
      }
      func_0x0c094f70(*(int *)(iVar1 + 4) + 200);
    }
    func_0x0c2eeeb0((uint)*(ushort *)(param_1 + 0x16) << 0x10);
    *(undefined4 *)(iVar4 + 0x30) = 0;
    if (*(char *)(iVar4 + 0x1e) != '\0') {
      func_0x0c09996e(iVar4 + 0x40);
    }
  }
  return;
}


