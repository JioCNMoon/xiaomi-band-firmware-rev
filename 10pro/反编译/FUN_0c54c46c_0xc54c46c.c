// FUN_0c54c46c @ 0xc54c46c  (thumb)

void FUN_0c54c46c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb90f04,0x2cbf6748,0x2cd35bfc);
  }
  else if (cRam2011a31d == '\0') {
    cRam2011a31d = 1;
    FUN_0c130d20(6,0x2cbd1ee0,0x2cbd229c,0x2cd35bfc,0x2cd35bfc);
    iVar1 = FUN_0c3fb858();
    uRam2011a4c8 = func_0x0c4c7f60(param_1);
    func_0x0c4c7e08(0);
    func_0x0c4c8628(uRam2011a4c8,0x150,0x1e0);
    func_0x0c4c9188(uRam2011a4c8,2,0,0);
    func_0x0c4c83f8(uRam2011a4c8,0,0);
    func_0x0c4c8770(uRam2011a4c8,0,0);
    uVar4 = uRam2011a4c8;
    func_0x0c4c89c0(uRam2011a4c8,0,0);
    func_0x0c4c7c60(uVar4,0,0);
    func_0x0c4c80a0(uVar4,0,0);
    func_0x0c4c93c0(uVar4,0,0);
    func_0x0c4c8248(uRam2011a4c8,8,0);
    func_0x0c4c84c8(uRam2011a4c8,0xc);
    func_0x0c4c8240(uRam2011a4c8,1);
    func_0x0c4c91b0(uRam2011a4c8,0x20);
    func_0x0c4c7b20(uRam2011a4c8,1);
    func_0x0c4c8490(uRam2011a4c8,0,0);
    func_0x0c4c93b0(uRam2011a4c8,0,2,0);
    func_0x0c4c8240(uRam2011a4c8,0);
    func_0x0c4c7e08(1);
    func_0x0c4c83f0(uRam2011a4c8,&UNK_0c60a661,0xc,0);
    uVar4 = uRam2011a4c8;
    uVar2 = FUN_0c125c38(0x2cbd1f44);
    uRam2011a4c4 = FUN_0c40a6c4(uVar4,uVar2,0,0,0);
    func_0x0c4c83f8(uRam2011a4c4,0,0);
    iVar3 = func_0x0c4c86e0(uRam2011a4c4,0xffffffff);
    if (iVar3 != 0) {
      func_0x0c4c8a70(iVar3,0xffffff,0);
    }
    uVar2 = FUN_0c98823c(uRam2011a4c8);
    uRam2011a4b0 = uVar2;
    func_0x0c4c7e08(0);
    func_0x0c4c8628(uVar2,0x140,0x84);
    func_0x0c4c8cb8(uVar2,0xffffff,0);
    func_0x0c4c83f8(uVar2,0x19,0);
    func_0x0c4c8500(uVar2,0x24,0);
    func_0x0c4c7e08(1);
    uVar4 = func_0x0c4c8f30(uVar2);
    uRam2011a4cc = uVar4;
    uVar5 = Keyboard(0x2010d078);
    func_0x0c4c8e78(uVar4,uVar5,0);
    func_0x0c4c9188(uRam2011a4cc,1,0x18,0x3c);
    uRam2011a4d0 = func_0x0c4c8f30(uVar2);
    FUN_0c3ff898(uRam2011a4d0,0x2010ce5c,0x99,0);
    uVar4 = uRam2011a4d0;
    uVar5 = FUN_0c125c38(0x2cbd1f78);
    func_0x0c4c8d60(uVar4,0x2cb417c4,uVar5);
    func_0x0c4c9188(uRam2011a4d0,1,0x18,0x13);
    FUN_0c548edc(uRam2011a4d0,0x9c,0x2011a4d4,1);
    if ((iVar1 == 0x12) || (iVar1 == 9)) {
      func_0x0c4c9188(uRam2011a4cc,3,0xffffffe8,0x3c);
      func_0x0c4c9188(uRam2011a4d0,3,0xffffffe8,0x13);
      uVar4 = func_0x0c4c8d58(uVar2,0);
      func_0x0c4c7fa0(uVar4,0x2cbd2104);
      uRam2011a52c = uVar4;
      func_0x0c4c9188(uVar4,1,0xbc,0xb);
      uRam2011a530 = func_0x0c4c8d58(uVar2,0);
      func_0x0c4c7fa0(uRam2011a530,0x2cbd2130);
      func_0x0c4c9188(uRam2011a530,1,0xce,0x58);
      func_0x0c4c9188(uVar4,3,0xffffff44,0xb);
      func_0x0c4c9188(uRam2011a530,1,0xffffff32,0x58);
      uVar4 = func_0x0c4c8f30(uVar2);
      uRam2011a538 = uVar4;
      uVar5 = Keyboard(0x2010d06c);
      func_0x0c4c8e78(uVar4,uVar5,0);
      uVar4 = func_0x0c4c8f30(uVar2);
      uRam2011a53c = uVar4;
      FUN_0c3ff898(uVar4,0x2010ce38,0x99,0);
      func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cbd2160);
      func_0x0c4c9188(uVar4,1,0xe6,0x5b);
      func_0x0c4c9188(uVar4,3,0xffffffe9,0x5b);
    }
    else {
      uVar4 = func_0x0c4c8d58(uVar2,0);
      func_0x0c4c7fa0(uVar4,0x2cbd2104);
      uRam2011a52c = uVar4;
      func_0x0c4c9188(uVar4,1,0xbc,0xb);
      uRam2011a530 = func_0x0c4c8d58(uVar2,0);
      func_0x0c4c7fa0(uRam2011a530,0x2cbd2130);
      func_0x0c4c9188(uRam2011a530,1,0xce,0x58);
      uVar4 = func_0x0c4c8f30(uVar2);
      uRam2011a538 = uVar4;
      uVar5 = Keyboard(0x2010d06c);
      func_0x0c4c8e78(uVar4,uVar5,0);
      uVar4 = func_0x0c4c8f30(uVar2);
      uRam2011a53c = uVar4;
      FUN_0c3ff898(uVar4,0x2010ce38,0x99,0);
      func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cbd2160);
      func_0x0c4c9188(uVar4,1,0xe6,0x5b);
    }
    uVar2 = FUN_0c98823c(uRam2011a4c8);
    uRam2011a4b4 = uVar2;
    func_0x0c4c7e08(0);
    func_0x0c4c8628(uVar2,0x140,0x84);
    func_0x0c4c8cb8(uVar2,0xffffff,0);
    func_0x0c4c83f8(uVar2,0x19,0);
    func_0x0c4c8500(uVar2,0x24,0);
    func_0x0c4c7e08(1);
    uVar4 = func_0x0c4c8f30(uVar2);
    uRam2011a544 = uVar4;
    uVar5 = Keyboard(0x2010d078);
    func_0x0c4c8e78(uVar4,uVar5,0);
    func_0x0c4c9188(uRam2011a544,1,0x18,0x3c);
    uRam2011a548 = func_0x0c4c8f30(uVar2);
    FUN_0c3ff898(uRam2011a548,0x2010ce5c,0x99,0);
    uVar4 = uRam2011a548;
    uVar5 = FUN_0c125c38(0x2cbd1f88);
    func_0x0c4c8d60(uVar4,0x2cb417c4,uVar5);
    FUN_0c548edc(uRam2011a548,0x9c,0x2011a56c,1);
    func_0x0c4c9188(uRam2011a548,1,0x18,0x13);
    if ((iVar1 == 0x12) || (iVar1 == 9)) {
      func_0x0c4c9188(uRam2011a548,3,0xffffffe8,0x13);
      func_0x0c4c9188(uRam2011a544,3,0xffffffe8,0x3c);
    }
    uVar4 = func_0x0c4c8138(uVar2);
    uRam2011a5c4 = uVar4;
    func_0x0c4c7e68(uVar4,0);
    func_0x0c4c8628(uVar4,0x5f);
    func_0x0c4c8a98(uVar4,8,0);
    func_0x0c4c8a98(uVar4,8,0x20000);
    func_0x0c4c7ef8(uVar4,0,0x30000);
    func_0x0c4c92f8(uVar4,0x33,0);
    func_0x0c4c92f8(uVar4,0xb2,0x20000);
    func_0x0c4c82e0(uVar4,0xffffff,0);
    func_0x0c4c82e0(uVar4,0xffffff,0x20000);
    func_0x0c4c9428(0x42340000,0x439d8000,uVar4);
    func_0x0c4c8618(uVar4,0x5a);
    func_0x0c4c8028(uVar4,0,300);
    func_0x0c4c91b0(uVar4,2);
    func_0x0c4c8ef0(uVar4,uVar2,8,0xffffffe5,0);
    if ((iVar1 == 0x12) || (iVar1 == 9)) {
      func_0x0c4c8ef0(uVar4,uVar2,7,0x1b,0);
    }
    uVar5 = func_0x0c4c8f30(uVar2);
    uRam2011a5cc = uVar5;
    func_0x0c4c8a70(uVar5,0xffffff,0);
    FUN_0c3ff898(uVar5,0x2010ce38,0x7f,0);
    uVar2 = func_0x0c4c8d58(uVar2,0);
    func_0x0c4c7fa0(uVar2,0x2cbd2164);
    func_0x0c4c8ef0(uVar2,uVar4,9,0,0);
    uVar4 = FUN_0c98823c(uRam2011a4c8);
    uRam2011a4b8 = uVar4;
    func_0x0c4c7e08(0);
    func_0x0c4c8628(uVar4,0x140,0x84);
    func_0x0c4c8cb8(uVar4,0xffffff,0);
    func_0x0c4c83f8(uVar4,0x19,0);
    func_0x0c4c8500(uVar4,0x24,0);
    func_0x0c4c7e08(1);
    uVar2 = func_0x0c4c8f30(uVar4);
    uRam2011a5d4 = uVar2;
    uVar5 = Keyboard(0x2010d078);
    func_0x0c4c8e78(uVar2,uVar5,0);
    func_0x0c4c9188(uRam2011a5d4,1,0x18,0x3c);
    uRam2011a5d8 = func_0x0c4c8f30(uVar4);
    FUN_0c3ff898(uRam2011a5d8,0x2010ce5c,0x99,0);
    FUN_0c548edc(uRam2011a5d8,0x9c,0x2011a634,1);
    func_0x0c4c9188(uRam2011a5d8,1,0x18,0x13);
    uRam2011a68c = func_0x0c4c8d58(uVar4,0);
    func_0x0c4c7fa0(uRam2011a68c,0x2cbd218c);
    func_0x0c4c7c08(uRam2011a68c,0xbc,0xb);
    uRam2011a690 = func_0x0c4c8d58(uVar4,0);
    func_0x0c4c7fa0(uRam2011a690,0x2cbd21b4);
    func_0x0c4c8ef0(uRam2011a690,uRam2011a68c,9,0,0);
    uRam2011a694 = func_0x0c4c8d58(uVar4,0);
    func_0x0c4c7fa0(uRam2011a694,0x2cbd21e0);
    func_0x0c4c8ef0(uRam2011a694,uRam2011a68c,9,0,0);
    func_0x0c4c8780(uRam2011a694,8,0);
    func_0x0c4c8130(uRam2011a694,0x31,0);
    func_0x0c4c8540(uRam2011a694,0,0);
    uVar2 = FUN_0c98823c(uRam2011a4c8);
    uRam2011a4bc = uVar2;
    func_0x0c4c7e08(0);
    func_0x0c4c8628(uVar2,0x140,0x84);
    func_0x0c4c8cb8(uVar2,0xffffff,0);
    func_0x0c4c83f8(uVar2,0x19,0);
    func_0x0c4c8500(uVar2,0x24,0);
    func_0x0c4c7e08(1);
    uVar4 = func_0x0c4c8f30(uVar2);
    uRam2011a69c = uVar4;
    uVar5 = Keyboard(0x2010d078);
    func_0x0c4c8e78(uVar4,uVar5,0);
    func_0x0c4c9188(uRam2011a69c,1,0x18,0x3c);
    uRam2011a6a0 = func_0x0c4c8f30(uVar2);
    FUN_0c3ff898(uRam2011a6a0,0x2010ce5c,0x99,0);
    uVar4 = uRam2011a6a0;
    uVar5 = FUN_0c125c38(0x2cbd1fe0);
    func_0x0c4c8d60(uVar4,0x2cb417c4,uVar5);
    func_0x0c4c9188(uRam2011a6a0,1,0x18,0x13);
    uVar5 = func_0x0c4c8d58(uVar2,0);
    uRam2011a6fc = uVar5;
    func_0x0c4c7fa0(uVar5,0x2cbd2104);
    func_0x0c4c9188(uRam2011a6fc,1,0xbc,0xb);
    uVar4 = func_0x0c4c8d58(uVar2,0);
    uRam2011a700 = uVar4;
    func_0x0c4c7e08(0);
    func_0x0c4c7fa0(uVar4,0x2cbd220c);
    func_0x0c4c8780(uRam2011a700,8,0);
    func_0x0c4c8130(uRam2011a700,8,0);
    func_0x0c4c9188(uRam2011a700,1,0xce,0x58);
    func_0x0c4c8540(uRam2011a700,0x1c2,0);
    func_0x0c4c7e08(1);
    uVar6 = func_0x0c4c8d58(uVar2,0);
    uRam2011a708 = uVar6;
    func_0x0c4c8ef0(uVar6,uVar5,9,0,0);
    uVar2 = func_0x0c4c8f30(uVar2);
    uRam2011a70c = uVar2;
    FUN_0c3ff898(uVar2,0x2010ce38,0x7f,0);
    func_0x0c4c8d60(uVar2,0x2cb417c4,0x2cbd223c);
    func_0x0c4c9188(uVar2,1,0xe1,0x5b);
    uVar7 = FUN_0c98823c(uRam2011a4c8);
    uRam2011a4c0 = uVar7;
    func_0x0c4c7e08(0);
    func_0x0c4c8628(uVar7,0x140,0x84);
    func_0x0c4c8cb8(uVar7,0xffffff,0);
    func_0x0c4c83f8(uVar7,0x19,0);
    func_0x0c4c8500(uVar7,0x24,0);
    func_0x0c4c7e08(1);
    uRam2011a71c = func_0x0c4c8f30(uVar7);
    FUN_0c3ff898(uRam2011a71c,0x2010ce5c,0x99,0);
    func_0x0c4c9188(uRam2011a71c,1,0x18,0x13);
    uRam2011a778 = func_0x0c4c8f30(uVar7);
    func_0x0c4c9160(uRam2011a778,0,0);
    uVar4 = uRam2011a778;
    uVar8 = Keyboard(0x2010d078);
    func_0x0c4c8e78(uVar4,uVar8,0);
    func_0x0c4c9188(uRam2011a778,1,0x18,0x3c);
    uRam2011a714 = func_0x0c4c8d58(uVar7,0);
    func_0x0c4c7fa0(uRam2011a714,0x2cbd2240);
    func_0x0c4c9188(uRam2011a714,1,0xbc,0xb);
    uRam2011a718 = func_0x0c4c8d58(uRam2011a714,0);
    func_0x0c4c7fa0(uRam2011a718,0x2cbd2130);
    uRam2011a77c = func_0x0c4c8f30(uVar7);
    FUN_0c3ff898(uRam2011a77c,0x2010ce38,0x7f,0);
    func_0x0c4c9188(uRam2011a77c,1,0xaf,0x56);
    uRam2011a780 = func_0x0c4c8f30(uVar7);
    func_0x0c4c9160(uRam2011a780,0,0);
    FUN_0c3ff898(uRam2011a780,0x2010ce38,0x7f,0);
    func_0x0c4c8ef0(uRam2011a780,uRam2011a77c,0x14,0x20,0);
    iVar3 = FUN_0c3fb858();
    if ((iVar3 == 0x12) || (iVar3 == 9)) {
      func_0x0c4c9188(uRam2011a71c,3,0xffffffe8,0x13);
      func_0x0c4c9188(uRam2011a778,3,0xffffffe8,0x3c);
      func_0x0c4c9188(uRam2011a714,3,0xffffff44,0xb);
    }
    func_0x0c4c93c0(uRam2011a4c8,0xc,0);
    if (iRam200da368 == 4) {
      func_0x0c4c9420(uRam2011a4c8,0x32d,0);
    }
    if ((iVar1 == 0x12) || (iVar1 == 9)) {
      func_0x0c4c9188(uRam2011a5d4,3,0xffffffe8,0x3c);
      func_0x0c4c9188(uRam2011a5d8,3,0xffffffe8,0x13);
      func_0x0c4c9188(uRam2011a68c,3,0xffffff44,0xb);
      func_0x0c4c8ef0(uRam2011a690,uRam2011a68c,9,0,0);
      func_0x0c4c8ef0(uRam2011a694,uRam2011a68c,9,0,0);
      func_0x0c4c9188(uRam2011a69c,3,0xffffffe8,0x3c);
      func_0x0c4c9188(uRam2011a6a0,3,0xffffffe8,0x13);
      func_0x0c4c9188(uRam2011a6fc,3,0xffffff44,0xb);
      func_0x0c4c9188(uRam2011a700,3,0xffffff32,0x58);
      func_0x0c4c8ef0(uVar6,uVar5,0xf7,0,0);
      func_0x0c4c9188(uVar2,3,0xffffff1f,0x5b);
    }
    FUN_0c54b580();
    return;
  }
  return;
}


