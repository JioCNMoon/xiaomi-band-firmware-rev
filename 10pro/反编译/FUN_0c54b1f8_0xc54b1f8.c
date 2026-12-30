// FUN_0c54b1f8 @ 0xc54b1f8  (thumb)

void FUN_0c54b1f8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb90f04,0x2cbf6748,0x2cd35bd8);
  }
  else {
    if (((cRam2011a321 != '\0') || (iRam200da368 == 2)) && (cRam2011a31e == '\0')) {
      cRam2011a31e = 1;
      FUN_0c130d20(6,0x2cbd1ee0,0x2cbd229c,0x2cd35bd8,0x2cd35bd8);
      uRam2011a794 = func_0x0c4c81e0(param_1,0);
      func_0x0c4c8628(uRam2011a794,0x150,0x1e0);
      func_0x0c4c8770(uRam2011a794,0,0);
      uVar3 = uRam2011a794;
      func_0x0c4c89c0(uRam2011a794,0,0);
      func_0x0c4c7c60(uVar3,0,0);
      func_0x0c4c80a0(uVar3,0,0);
      func_0x0c4c93c0(uVar3,0,0);
      func_0x0c4c83f8(uRam2011a794,0,0);
      func_0x0c4c84c8(uRam2011a794,0xc);
      func_0x0c4c8240(uRam2011a794,0);
      func_0x0c4c91b0(uRam2011a794,0x20);
      func_0x0c4c9188(uRam2011a794,2,0,0);
      uVar3 = uRam2011a794;
      uVar1 = FUN_0c125c38(0x2cbd1e64);
      uRam2011a790 = FUN_0c40a6c4(uVar3,uVar1,0,0,0);
      func_0x0c4c83f8(uRam2011a790,0,0);
      iVar2 = func_0x0c4c86e0(uRam2011a790,0xffffffff);
      if (iVar2 != 0) {
        func_0x0c4c8a70(iVar2,0xffffff,0);
      }
      iVar6 = 0x4e;
      piVar5 = (int *)0x2011a794;
      iVar2 = 0x2011a78c;
      do {
        piVar5 = piVar5 + 1;
        if (*piVar5 == 0) {
          iVar4 = FUN_0c98823c(uRam2011a794);
          *piVar5 = iVar4;
          func_0x0c4c7e08(0);
          iVar4 = *piVar5;
          func_0x0c4c89c0(iVar4,0,0);
          func_0x0c4c7c60(iVar4,0,0);
          func_0x0c4c80a0(iVar4,0,0);
          func_0x0c4c93c0(iVar4,0,0);
          func_0x0c4c91b0(*piVar5,0x10);
          func_0x0c4c91b0(*piVar5,0x20);
          func_0x0c4c8628(*piVar5,0x150,0x30);
          func_0x0c4c9188(*piVar5,1,0,iVar6);
          func_0x0c4c83f8(*piVar5,0,0);
          func_0x0c4c7e08(1);
          uVar3 = func_0x0c4c8d58(*piVar5,0);
          *(undefined4 *)(iVar2 + 0x1c) = uVar3;
          func_0x0c4c8628(uVar3,0x30);
          func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x1c),1,0x78,0);
          uVar3 = func_0x0c4c8f30(*piVar5);
          *(undefined4 *)(iVar2 + 0x20) = uVar3;
          func_0x0c4c7e08(0);
          FwRetryCnt(*(undefined4 *)(iVar2 + 0x20),0);
          func_0x0c4c8628(*(undefined4 *)(iVar2 + 0x20),0x66,0x28);
          func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x20),1,0x10,4);
          func_0x0c4c7e08(1);
          func_0x0c4c8bf8(*(undefined4 *)(iVar2 + 0x20),3);
          uVar3 = func_0x0c4c8f30(*piVar5);
          *(undefined4 *)(iVar2 + 0x7c) = uVar3;
          func_0x0c4c7e08(0);
          FwRetryCnt(*(undefined4 *)(iVar2 + 0x7c),0);
          func_0x0c4c8628(*(undefined4 *)(iVar2 + 0x7c),0x9a,0x28);
          func_0x0c4c8830(*(undefined4 *)(iVar2 + 0x7c),3,0);
          func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x7c),1,0xa8,4);
          func_0x0c4c7e08(1);
          iVar4 = FUN_0c3fb858();
          if ((iVar4 == 0x12) || (iVar4 == 9)) {
            func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x1c),3,0xffffff88,0);
            func_0x0c4c8830(*(undefined4 *)(iVar2 + 0x7c),1,0);
            func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x20),3,0xfffffff0,4);
            func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x7c),3,0xffffff58,4);
          }
        }
        iVar6 = iVar6 + 0x44;
        iVar2 = iVar2 + 0xdc;
      } while (iVar6 != 0x15e);
      uVar3 = FUN_0c988474(param_1);
      func_0x0c4c8cb8(uVar3,0xffffff,0);
      func_0x0c4c83f8(uVar3,0x33,0);
      func_0x0c4c8628(uVar3,0xf0,0x50);
      func_0x0c4c8500(uVar3,100,0);
      uVar1 = FUN_0c125c38(0x2cbd1ef4);
      FUN_0c988688(uVar3,0x2cb417c4,uVar1);
      uVar1 = Keyboard(0x2010d054);
      analyze_vigor_detail(uVar3,uVar1);
      func_0x0c4c8830(uVar3,2,0);
      func_0x0c4c9188(uVar3,5,0,0xffffffe8);
      func_0x0c4c91b0(uVar3,0x400);
      func_0x0c4c83f0(uVar3,&UNK_0c609cc1,7,0);
      FUN_0c54aec4();
      FUN_0c130d20(6,0x2cbd1f08,0x2cbd229c,0x2cd35bd8,0x2cd35bd8);
      return;
    }
    FUN_0c130d20(6,0x2cbd1ebc,0x2cbd229c,0x2cd35bd8,cRam2011a321,iRam200da368,cRam2011a31e);
  }
  return;
}


