// FUN_0c4d7138 @ 0xc4d7138  (thumb)

void FUN_0c4d7138(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (cRam20114b2c == '\0') {
    iVar1 = func_0x0c4c8210();
    iVar2 = func_0x0c4c79e0(param_1);
    iVar3 = func_0x0c4c9578();
    iVar4 = func_0x0c4c86e0(iVar3,0);
    iVar5 = func_0x0c4c86e0(iVar3,1);
    iVar6 = func_0x0c4c86e0(iVar3,0xfffffffe);
    iVar7 = func_0x0c4c86e0(iVar3,0xffffffff);
    if (((((iVar2 != 0) && (iVar3 != 0)) && (iVar4 != 0)) && ((iVar5 != 0 && (iVar6 != 0)))) &&
       ((iVar7 != 0 && (iVar1 == 0xb)))) {
      iVar1 = FUN_0c9a7a18(iVar4);
      iVar2 = FUN_0c9a7a18(iVar5);
      if ((iVar1 != 0) && (iVar2 != 0)) {
        iVar1 = FUN_0c12bcd8(iVar1);
        iVar2 = FUN_0c12bcd8(iVar2);
        iVar1 = iVar1 * 1000 + iVar2 * 10;
        if (iVar1 < 100) {
          func_0x0c4c91b0();
          func_0x0c4c83f8(iVar6,0x99,0);
        }
        else {
          func_0x0c4c8960(iVar6,2);
          func_0x0c4c83f8(iVar6,0xff,0);
        }
        if (iVar1 == iRam20114b30) {
          func_0x0c4c91b0(iVar7,2);
          func_0x0c4c83f8(iVar7,0x99,0);
          FUN_0c9884ec(iVar7,0x2cbb832c);
        }
        else {
          func_0x0c4c8960();
          func_0x0c4c83f8(iVar7,0xff,0);
          FUN_0c9884ec(iVar7,0x2cbb8384);
        }
      }
    }
  }
  return;
}


