// FUN_0c5f96d8 @ 0xc5f96d8  (thumb)

int FUN_0c5f96d8(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = func_0x0c595fc8(0x2cdc461c,param_1);
  func_0x0c596460();
  func_0x0c5964b8(iVar2,0x10);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc45030,0x2cc45020,0x2cdc4608);
    return iVar2;
  }
  func_0x0c597290(iVar2,2,0);
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  if ((param_3 == 2) || (param_3 == 5)) {
    *(undefined4 *)(iVar2 + 0x40) = 0;
  }
  else {
    uVar3 = FUN_0c89bdac(iVar2,0);
    *(undefined4 *)(iVar2 + 0x40) = uVar3;
    func_0x0c597700(uVar3,0,0);
    FUN_0c89bdd0(*(undefined4 *)(iVar2 + 0x40),0x2cc45054);
    FUN_0c89bdec(*(undefined4 *)(iVar2 + 0x40),0x2ccef414,0x2ccef414,0x2cbf3b7c);
    iVar5 = *(int *)(iVar2 + 0x40);
    if (iVar5 != 0) {
      func_0x0c5974f0(iVar5);
      iVar4 = func_0x0c596fa0(iVar5);
      func_0x0c597290(iVar5,3,0xfffffff0,(0x38 - iVar4) / 2);
    }
  }
  FUN_0c5f95d0(iVar2,param_2,param_3);
  FUN_0c5f9450(iVar2,param_3,param_4,param_5);
  cVar1 = func_0x0c596100(param_1,0,0x27);
  if (cVar1 != '\x01') {
    return iVar2;
  }
  FUN_0c5f8228(iVar2);
  return iVar2;
}


