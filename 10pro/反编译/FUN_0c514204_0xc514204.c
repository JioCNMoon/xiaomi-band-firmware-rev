// FUN_0c514204 @ 0xc514204  (thumb)

undefined4
FUN_0c514204(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = func_0x0c4c91f8(0x2cd2ce50,param_1);
  func_0x0c4c7d40(uVar2,0);
  FUN_0c408ca0(uVar2,0);
  uVar3 = FUN_0c125c38(param_3);
  iVar4 = FUN_0c408ae0(uVar2);
  if (iVar4 == 0) {
    FUN_0c408560(uVar2,param_2,uVar3,param_4,0,0,param_5);
  }
  else {
    FUN_0c408904(uVar2,param_2,uVar3,param_4,0,0);
  }
  uVar3 = FUN_0c4cd660();
  FUN_0c408ee0(uVar2,uVar3,0);
  cVar1 = func_0x0c4c9448(param_1,0,0x27);
  if (cVar1 != '\x01') {
    return uVar2;
  }
  __proto__(uVar2);
  func_0x0c4c8830(uVar2,3,0);
  return uVar2;
}


