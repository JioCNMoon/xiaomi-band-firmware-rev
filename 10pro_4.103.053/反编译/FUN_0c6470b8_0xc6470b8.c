// FUN_0c6470b8 @ 0xc6470b8  (thumb)

void FUN_0c6470b8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  iVar1 = func_0x0c597210(param_1,0);
  iVar2 = func_0x0c597210(param_1,1);
  iVar3 = func_0x0c597210(param_1,2);
  if (param_2 == 0) {
    if (iVar2 != 0) {
      func_0x0c596cf0(iVar2,1);
    }
    if (iVar3 != 0) {
      func_0x0c596cf0(iVar3,1);
    }
    if (iVar1 != 0) {
      func_0x0c596f60(iVar1,0xcc,0);
    }
    func_0x0c595d30(&uStack_98);
    uStack_70 = 0x43800000;
    uStack_68 = 0x43998000;
    goto LAB_0c647118;
  }
  if ((iVar2 == 0) || (cRam2010691d == '\0')) {
    if (iVar3 != 0) goto LAB_0c64714a;
LAB_0c647154:
    if (iVar1 == 0) goto LAB_0c647170;
LAB_0c647156:
    func_0x0c596f60(iVar1,0xff,0);
    func_0x0c595d30(&uStack_98);
  }
  else {
    func_0x0c5964b8(iVar2,1);
    if (iVar3 == 0) goto LAB_0c647154;
LAB_0c64714a:
    iVar2 = FUN_0c6467e0(cRam2010691d);
    if (iVar2 == 0) goto LAB_0c647154;
    func_0x0c5964b8(iVar3,1);
    if (iVar1 != 0) goto LAB_0c647156;
LAB_0c647170:
    func_0x0c595d30(&uStack_98);
  }
  uStack_68 = 0x43800000;
  uStack_70 = 0x43998000;
LAB_0c647118:
  uStack_94 = 0xc64708d;
  uStack_64 = 300;
  uStack_6c = 0xcf000000;
  uStack_98 = param_1;
  func_0x0c597680(&uStack_98);
  return;
}


