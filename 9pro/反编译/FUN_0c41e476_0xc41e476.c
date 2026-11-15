//  @ 0xc41e476  (thumb)

void FUN_0c41e476(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *unaff_r5;
  int iVar5;
  int unaff_r7;
  byte *pbVar4;
  
  func_0x0c4349c0(unaff_r7 + param_3);
  func_0x0c0651ec();
  iVar1 = func_0x0c434888();
  if (iVar1 == 0) {
    func_0x0c0669b4();
  }
  func_0x0c0651ec();
  iVar1 = func_0x0c434888();
  if (iVar1 == 0) {
    func_0x0c0669b4(unaff_r7 + 0x100);
  }
  iVar1 = func_0x0c06683a();
  if (iVar1 != 0) {
    iVar2 = func_0x0c434888(unaff_r7 + 0x100);
    iVar5 = iVar1 + iVar2;
    if (*(char *)(iVar1 + iVar2) == '/') {
      iVar5 = iVar5 + 1;
    }
    iVar1 = func_0x0c066682(iVar5,0x2f);
    if ((iVar1 != 0) && (iVar1 = iVar1 - iVar5, iVar1 != 0)) {
      func_0x0c4349f0();
      pbVar4 = unaff_r5;
      do {
        pbVar3 = pbVar4 + 1;
        if (((*pbVar4 & 0xfd) == 0x2d) || (*pbVar4 == 0x5c)) {
          *pbVar4 = 0x5f;
        }
        pbVar4 = pbVar3;
      } while (pbVar3 != unaff_r5 + iVar1);
      unaff_r5[iVar1] = 0;
    }
  }
  return;
}


