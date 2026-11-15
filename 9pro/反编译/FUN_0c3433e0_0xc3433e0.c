//  @ 0xc3433e0  (thumb)

undefined4
FUN_0c3433e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0c3411c4();
  if (iVar2 == 0) {
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c6ff22d);
    }
  }
  else {
    iVar2 = func_0x0c323db8(param_2);
    uVar3 = func_0x0c071170(param_5);
    *(undefined4 *)(iVar2 + 0xc) = uVar3;
    func_0x0c4349f0(uVar3,param_4,param_5);
    *(short *)(iVar2 + 6) = (short)param_5;
    cVar1 = func_0x0c323e7c(param_3,&UNK_0c3a59a5,iVar2);
    if (cVar1 == '\0') {
      return 0;
    }
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c6ff24b);
    }
  }
  return 0xffffffff;
}


