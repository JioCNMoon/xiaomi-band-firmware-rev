// FUN_0c6c4c94 @ 0xc6c4c94  (thumb)

void FUN_0c6c4c94(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 auStack_28 [4];
  
  if (iRam20108e4c == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd194c);
    return;
  }
  iVar1 = func_0x0c597408();
  uVar3 = iVar1 - 1;
  if (uVar3 < 4) {
    iVar2 = func_0x0c596998(param_1);
    if (iVar2 == 1) {
      auStack_28[0] = uRam20108e28;
      auStack_28[1] = uRam20108e24;
      auStack_28[2] = uRam20108e30;
      auStack_28[3] = uRam20108e2c;
      (*(code *)0x1c029345)(auStack_28[uVar3],1);
      return;
    }
    iVar2 = func_0x0c596998(param_1);
    if (iVar2 == 8) {
      (**(code **)(iRam20108e4c + 0x58))(iRam20108e4c,iVar1 + 1U & 0xff);
      auStack_28[0] = uRam20108e28;
      auStack_28[1] = uRam20108e24;
      auStack_28[2] = uRam20108e30;
      auStack_28[3] = uRam20108e2c;
      (*(code *)0x1c029299)(auStack_28[uVar3],1);
      return;
    }
  }
  return;
}


