// FUN_0c54d558 @ 0xc54d558  (thumb)

void FUN_0c54d558(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((param_1 != 0) && (bRam2011a3ac < 5)) {
    FUN_0c130d20(6,0x2cbd1ee0,0x2cbd229c,0x2cd35b88,0x2cd35b88);
    func_0x0c4c9520(0x2011ab20,0,0x220);
    FUN_0c543d5c(bRam2011a3ac);
    if ((iRam2011ab1c == 0) || (4 < bRam2011a3ac)) {
      FUN_0c130d20(3,0x2cbd2308,0x2cbf6748,0x2cd35b70,bRam2011a3ac);
      uVar1 = (uint)bRam2011a3ac;
      iVar4 = iRam2011ab1c;
    }
    else {
      uRam2011ad40 = param_2;
      uVar2 = func_0x0c4c8f30(param_1);
      uRam2011ab24 = uVar2;
      *(undefined4 *)(iRam2011ab1c + (uint)bRam2011a3ac * 0x220 + 4) = uVar2;
      FUN_0c3ff898(uVar2,0x2010cef8,0xff,0);
      func_0x0c4c8830(uRam2011ab24,1,0);
      func_0x0c4c8960(uRam2011ab24,2);
      func_0x0c4c83f0(uRam2011ab24,&UNK_0c60a595,7,0);
      FUN_0c548edc(uRam2011ab24,0x106,0x2011ab28,0);
      uVar2 = func_0x0c4c8d58(param_1,0);
      uRam2011ab80 = uVar2;
      *(undefined4 *)(iRam2011ab1c + (uint)bRam2011a3ac * 0x220 + 0x60) = uVar2;
      func_0x0c4c7fa0(uVar2,0x2cbd2344);
      func_0x0c4c8960(uRam2011ab80,2);
      func_0x0c4c83f0(uRam2011ab80,&UNK_0c60a595,7,0);
      uVar2 = FUN_0c98823c(param_1);
      *(undefined4 *)(iRam2011ab1c + (uint)bRam2011a3ac * 0x220 + 100) = uVar2;
      func_0x0c4c7c08(uVar2,0,0x58);
      func_0x0c4c8628(uVar2,0x150,0x12a);
      uVar3 = func_0x0c4c8f30(uVar2);
      uRam2011ab88 = uVar3;
      *(undefined4 *)(iRam2011ab1c + (uint)bRam2011a3ac * 0x220 + 0x68) = uVar3;
      FUN_0c3ff898(uVar3,0x2010d144,0xff,0);
      func_0x0c4c8830(uRam2011ab88,2,0);
      func_0x0c4c9188(uRam2011ab88,2,0,0x32);
      uVar3 = func_0x0c4c8f30(uVar2);
      uRam2011ab8c = uVar3;
      *(undefined4 *)(iRam2011ab1c + (uint)bRam2011a3ac * 0x220 + 0x6c) = uVar3;
      FUN_0c3ff898(uVar3,0x2010d0b4,0x66,0);
      func_0x0c4c8d60(uRam2011ab8c,0x2cb417c4,0x2cbf89e4);
      uVar3 = func_0x0c4c8f30(uVar2);
      uRam2011ab90 = uVar3;
      *(undefined4 *)(iRam2011ab1c + (uint)bRam2011a3ac * 0x220 + 0x70) = uVar3;
      FUN_0c3ff898(uVar3,0x2010cef8,0x99,0);
      func_0x0c4c8830(uRam2011ab90,2,0);
      uVar2 = func_0x0c4c8f30(uVar2);
      uRam2011ab98 = uVar2;
      *(undefined4 *)(iRam2011ab1c + (uint)bRam2011a3ac * 0x220 + 0x78) = uVar2;
      EsdRegRead(uVar2,0);
      func_0x0c4c8e30(uRam2011ab98,0xff,0);
      func_0x0c4c8830(uRam2011ab98,2,0);
      if (iRam2011abf8 == 0) {
        iRam2011abf8 = FUN_0c98823c(param_1);
        *(int *)(iRam2011ab1c + (uint)bRam2011a3ac * 0x220 + 0xd8) = iRam2011abf8;
        func_0x0c4c7eb8();
        func_0x0c4c8cb8(iRam2011abf8,0xffffff,0);
        func_0x0c4c83f8(iRam2011abf8,0x33,0);
        func_0x0c4c8500(iRam2011abf8,0x20,0);
        func_0x0c4c8628(iRam2011abf8,0x5a,0x34);
        func_0x0c4c9188(iRam2011abf8,2,0,0x1a0);
        uVar2 = func_0x0c4c8d58(iRam2011abf8,0);
        uRam2011ac94 = uVar2;
        *(undefined4 *)(iRam2011ab1c + (uint)bRam2011a3ac * 0x220 + 0x174) = uVar2;
        func_0x0c4c7fa0(uVar2,0x2cbd2368);
        func_0x0c4c9188(uRam2011ac94,7,0x10,0);
        uVar2 = func_0x0c4c8f30(iRam2011abf8);
        uRam2011ac98 = uVar2;
        *(undefined4 *)(iRam2011ab1c + (uint)bRam2011a3ac * 0x220 + 0x178) = uVar2;
        FUN_0c3ff898(uVar2,0x2010d024,0xff,0);
        iVar4 = FUN_0c3fb858();
        if ((iVar4 == 0x12) || (iVar4 == 9)) {
          func_0x0c4c9188(uRam2011ac94,8,0xfffffff0,0);
        }
      }
      uRam2011ac9c = FUN_0c98823c(param_1);
      *(undefined4 *)(iRam2011ab1c + (uint)bRam2011a3ac * 0x220 + 0x17c) = uRam2011ac9c;
      func_0x0c4c7eb8();
      func_0x0c4c8cb8(uRam2011ac9c,0xffffff,0);
      func_0x0c4c83f8(uRam2011ac9c,0x33,0);
      func_0x0c4c8500(uRam2011ac9c,0x20,0);
      func_0x0c4c8628(uRam2011ac9c,300,0x36);
      func_0x0c4c9188(uRam2011ac9c,2,0,0x1a5);
      func_0x0c4c83f0(uRam2011ac9c,&UNK_0c60a535,7,0);
      uVar2 = func_0x0c4c8d58(uRam2011ac9c,0);
      uRam2011aca0 = uVar2;
      *(undefined4 *)(iRam2011ab1c + (uint)bRam2011a3ac * 0x220 + 0x180) = uVar2;
      func_0x0c4c7fa0(uVar2,0x2cbd2394);
      func_0x0c4c9188(uRam2011aca0,7,0x12,0);
      uRam2011aca4 = func_0x0c4c8f30(uRam2011ac9c);
      FUN_0c3ff898(uRam2011aca4,0x2010d024,0xff,0);
      iVar4 = iRam2011ab1c;
      uVar1 = (uint)bRam2011a3ac;
      *(undefined4 *)(iRam2011ab1c + uVar1 * 0x220 + 0x184) = uRam2011aca4;
    }
    if ((iVar4 == 0) || (cRam2011a320 == '\0')) {
      FUN_0c130d20(3,0x2cbd23c0,0x2cbf6748,0x2cd35d50,cRam2011a320);
    }
    else {
      FUN_0c54cf78(uVar1);
    }
    bRam2011a3ac = bRam2011a3ac + 1;
    return;
  }
  FUN_0c130d20(3,0x2cbd22d8,0x2cbf6748,0x2cd35b88,bRam2011a3ac);
  return;
}


