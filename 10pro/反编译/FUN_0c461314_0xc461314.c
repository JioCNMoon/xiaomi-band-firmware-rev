// FUN_0c461314 @ 0xc461314  (thumb)

void FUN_0c461314(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = func_0x0c4c81d8(param_2);
  if (iVar2 == 0) {
    iVar2 = func_0x0c4c8d58(param_2,0);
    iRam20110cac = iVar2;
    func_0x0c4c83f0(iVar2,&UNK_0c5212f9,0x24,0);
    cVar1 = cRam20110ca8;
    FUN_0c130d20(3,0x2cb9c1b8,0x2cb9c1ac,0x2cd20fe0,cRam20110ca8);
    if ((byte)(cVar1 - 1) < 3) {
      uVar4 = *(undefined4 *)((uint)(byte)(cVar1 - 1) * 4 + 0x2cd20fd4);
    }
    else {
      uVar4 = 0x2cb9c184;
    }
    func_0x0c4c7fa0(iVar2,uVar4);
    func_0x0c4c9188(iVar2,9,0);
    iRam20110cb4 = func_0x0c4c8f30(param_2);
    func_0x0c4c8bf8(iRam20110cb4,3);
    func_0x0c4c8420(iRam20110cb4,0x11a);
    RegSize(iRam20110cb4,0);
    func_0x0c4c8a70(iRam20110cb4,0xffffff,0);
    func_0x0c4c9188(iRam20110cb4,1,0x14);
    iRam20110cb0 = func_0x0c4c8f30(param_2);
    func_0x0c4c8bf8(iRam20110cb0,3);
    func_0x0c4c8628(iRam20110cb0,0x11a,0x200007d1);
    func_0x0c4c8a70(iRam20110cb0,0xffffff,0);
    FwVerTarget(iRam20110cb0,0);
    func_0x0c4c8da0(iRam20110cb0,0x99,0);
    func_0x0c4c8ef0(iRam20110cb0,iRam20110cb4,0xd,0,2);
    uVar4 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar4,0x2cb9c10c);
    func_0x0c4c9188(uVar4,2,0,0x6a);
    uVar3 = func_0x0c4c8138(uVar4);
    func_0x0c4c82e0(uVar3,0xffffff,0x20000);
    func_0x0c4c8a98(uVar3,6,0x20000);
    func_0x0c4c92f8(uVar3,0x66,0);
    func_0x0c4c82e0(uVar3,0xffffff,0);
    func_0x0c4c8a98(uVar3,6,0);
    func_0x0c4c8628(uVar3,0x58);
    func_0x0c4c9188(uVar3,9,0);
    func_0x0c4c8618(uVar3,0x10e);
    func_0x0c4c9428(0,0x43b40000,uVar3);
    func_0x0c4c8028(uVar3,0,100);
    func_0x0c4c91b0(uVar3,2);
    func_0x0c4c7ef8(uVar3,0,0x30000);
    func_0x0c4c7ef0(uVar3,1);
    func_0x0c4c8960(uVar3,1);
    uVar3 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar3,0x2cb9c094);
    func_0x0c4c8ef0(uVar3,uVar4,9,0,0);
    uVar3 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar3,0x2cb9c134);
    func_0x0c4c8ef0(uVar3,uVar4,0x11,0xffffffe5,0);
    uVar3 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar3,0x2cb9c15c);
    func_0x0c4c8ef0(uVar3,uVar4,0x14,0x1b,0);
  }
  else {
    iRam20110cb4 = func_0x0c4c86e0(param_2,1);
    iRam20110cb0 = func_0x0c4c86e0(param_2,2);
    iVar2 = iRam20110cac;
    cVar1 = cRam20110ca8;
    if (iRam20110cac != 0) {
      FUN_0c130d20(3,0x2cb9c1b8,0x2cb9c1ac,0x2cd20fe0,cRam20110ca8);
      if ((byte)(cVar1 - 1) < 3) {
        uVar4 = *(undefined4 *)((uint)(byte)(cVar1 - 1) * 4 + 0x2cd20fd4);
      }
      else {
        uVar4 = 0x2cb9c184;
      }
      func_0x0c4c7fa0(iVar2,uVar4);
    }
  }
  iVar2 = iRam20110cb4;
  if ((iRam20110cb4 != 0) && (iRam20110cb0 != 0)) {
    uVar4 = FUN_0c125c38(0x2cb9c03c);
    func_0x0c4c9490(iVar2,uVar4);
    iVar2 = iRam20110cb0;
    uVar4 = FUN_0c125c38(0x2cb9c054);
    func_0x0c4c9490(iVar2,uVar4);
    iVar2 = FUN_0c3fb858();
    if ((iVar2 != 9) && (iVar2 = FUN_0c3fb858(), iVar2 != 0x12)) {
      func_0x0c4c9160(iRam20110cb4,0);
      func_0x0c4c9160(iRam20110cb0,0);
      return;
    }
    func_0x0c4c9160(iRam20110cb4,1,0);
    func_0x0c4c9160(iRam20110cb0,1,0);
  }
  return;
}


