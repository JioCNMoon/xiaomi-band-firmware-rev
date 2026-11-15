//  @ 0xc29d2a8  (thumb)

void FUN_0c29d2a8(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c06b0e8(3,0x2c6ccdfa,0x2c6ccdd8,0x2c6cef2e);
  }
  else {
    if (iRam200cefd8 == 0) {
      *(undefined2 *)(param_2 + 0x6e) = 0;
      *(undefined2 *)(param_2 + 0x72) = 0x32;
      func_0x0c3be500(param_2);
    }
    else {
      iVar3 = (int)*(short *)(iRam200cefd8 + 0x3f2);
      iVar5 = iRam200cefd8;
      iVar6 = iVar3;
      do {
        iVar4 = (int)*(short *)(iVar5 + 0x3f2);
        iVar5 = iVar5 + 0x30;
        if (iVar3 < iVar4) {
          iVar3 = iVar4;
        }
        if (iVar4 <= iVar6) {
          iVar6 = iVar4;
        }
      } while (iVar5 != iRam200cefd8 + 0x450);
      sVar1 = setUTCMilliseconds();
      sVar2 = setUTCMilliseconds(iVar6);
      func_0x0c3be5f2(param_2,1,(int)sVar2,(int)sVar1);
    }
    func_0x0c1baf58(param_2,0x137,0x3c);
    func_0x0c1bc8b8(param_2,param_1,2,0,0x48);
    func_0x0c1c2f4a(param_2,0);
    func_0x0c3be51a(param_2,1);
    func_0x0c3be628(param_2,5,0);
    func_0x0c434f10(param_2,0);
    *(undefined2 *)(param_2 + 0x74) = 0;
    *(undefined2 *)(param_2 + 0x78) = 0x17;
    func_0x0c3be500(param_2);
    func_0x0c1c2fda(param_2,4,0x50000);
    func_0x0c429ff0(param_2,4);
    func_0x0c3be588(param_2,0x17);
    func_0x0c434002(param_2,8);
    func_0x0c43401c(param_2,10);
  }
  return;
}


