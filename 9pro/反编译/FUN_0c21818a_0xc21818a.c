// FUN_0c21818a @ 0xc21818a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c21818a(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_4 & 0x7f) != 7) {
    return;
  }
  cVar1 = *(char *)(param_1 + 0xc);
  if (cVar1 == '\x02') {
    iVar2 = (**(code **)(iRam200a1de8 + 8))(0x27);
    if (iVar2 != 0) goto LAB_0c2181d8;
    uVar3 = 6;
  }
  else {
    if (cVar1 == '\x03') {
      iVar2 = (**(code **)(iRam200a1de8 + 8))(0x28);
    }
    else {
      if (cVar1 != '\x01') {
        return;
      }
      iVar2 = (**(code **)(iRam200a1de8 + 8))(0x1a);
    }
    if (iVar2 != 0) {
LAB_0c2181d8:
      (*pcRam200a1df4)();
      func_0x0c4349c0(&param_6,0,0x2c);
      param_7 = 0x160036;
      FUN_0c3cd6a8(&param_6);
      return;
    }
    uVar3 = 3;
  }
  FUN_0c06b0e8(uVar3,0x2c699cbd,0x2c6ba2a4,_FUN_0c218208);
  return;
}


