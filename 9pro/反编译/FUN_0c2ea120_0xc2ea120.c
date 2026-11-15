//  @ 0xc2ea120  (thumb)

bool FUN_0c2ea120(undefined2 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar2 = (**(code **)(*(int *)(param_4 + 0x18) + 4))(param_1);
  if (iVar2 == 0) {
    uVar3 = 3;
    uVar5 = 0x2c6ea3fa;
  }
  else {
    iVar2 = *(int *)(iVar2 + 8);
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c6ea418,0x2c6e92a0,0x2c6ebeff);
      return false;
    }
    iVar4 = func_0x0c434c78(0x200d13b8,iVar2);
    if (iVar4 != 0) {
      func_0x0c06b0e8(6,0x2c6ea45e,0x2c6e92a0,0x2c6ebeff);
      cVar1 = func_0x0c434888(iVar2);
      iVar4 = func_0x0c417d3a(0x2c6ea476,iVar2);
      func_0x0c0675c0(0x200d13b8,iVar2,cVar1 + '\x01');
      return iVar4 == 0;
    }
    uVar3 = 6;
    uVar5 = 0x2c6ea43f;
  }
  func_0x0c06b0e8(uVar3,uVar5,0x2c6e92a0,0x2c6ebeff);
  return false;
}


