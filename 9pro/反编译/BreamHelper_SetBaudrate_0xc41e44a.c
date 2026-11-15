// BreamHelper_SetBaudrate @ 0xc41e44a  (thumb)

void BreamHelper_SetBaudrate(byte *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar5;
  undefined1 auStack_218 [256];
  undefined1 auStack_118 [256];
  byte *pbVar4;
  
  *param_1 = 0;
  if (param_3 != 0) {
    func_0x0c4349c0(auStack_218,0,0x100);
    func_0x0c4349c0(auStack_118,0);
    func_0x0c0651ec(param_2,auStack_218);
    iVar1 = func_0x0c434888(auStack_218);
    if (iVar1 == 0) {
      func_0x0c0669b4(auStack_218,param_2);
    }
    func_0x0c0651ec(param_3,auStack_118);
    iVar1 = func_0x0c434888(param_3);
    if (iVar1 == 0) {
      func_0x0c0669b4(auStack_118,param_3);
    }
    iVar1 = func_0x0c06683a(auStack_218,auStack_118);
    if (iVar1 != 0) {
      iVar2 = func_0x0c434888(auStack_118);
      iVar5 = iVar1 + iVar2;
      if (*(char *)(iVar1 + iVar2) == '/') {
        iVar5 = iVar5 + 1;
      }
      iVar1 = func_0x0c066682(iVar5,0x2f);
      if ((iVar1 != 0) && (iVar1 = iVar1 - iVar5, iVar1 != 0)) {
        func_0x0c4349f0(param_1,iVar5,iVar1);
        pbVar4 = param_1;
        do {
          pbVar3 = pbVar4 + 1;
          if (((*pbVar4 & 0xfd) == 0x2d) || (*pbVar4 == 0x5c)) {
            *pbVar4 = 0x5f;
          }
          pbVar4 = pbVar3;
        } while (pbVar3 != param_1 + iVar1);
        param_1[iVar1] = 0;
      }
    }
  }
  return;
}


