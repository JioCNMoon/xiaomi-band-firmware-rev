// FUN_0c71e098 @ 0xc71e098  (thumb)

int FUN_0c71e098(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_100 [32];
  undefined4 uStack_e0;
  undefined1 auStack_98 [132];
  
  iVar1 = FUN_0c71d138();
  if ((iVar1 == 0) || (param_1 == 0)) {
    return 0;
  }
  iVar2 = func_0x0c597140(param_1,0x2ccac28c);
  if (iVar2 == 0) {
    uVar3 = (**(code **)(iVar1 + 0x4c))();
  }
  else {
    iVar2 = func_0x0c597140(param_1,0x2cc7f318);
    if (iVar2 != 0) {
      iVar2 = func_0x0c597140(param_1,0x2cc7f328);
      if (iVar2 == 0) {
        iVar2 = FUN_0c20010c();
        if (iVar2 != 0) {
          (**(code **)(iVar1 + 0x68))();
          (**(code **)(iVar1 + 0x70))();
          uVar4 = FUN_0ca9d318();
          FUN_0c1ffaf8(uVar4,iVar2,0x2cc7f328);
          return iVar2;
        }
        return 0;
      }
      iVar2 = func_0x0c597140(param_1,0x2cc7f33c);
      if (iVar2 == 0) {
        bRam2010bd28 = 0;
        iVar1 = (*pcRam200d2c7c)(0x30);
        if (iVar1 != 0) {
          func_0x0c596e18(iVar1,0,0x30);
          *(undefined4 *)(iVar1 + 0xc) = 0x40;
        }
        return iVar1;
      }
      iVar2 = func_0x0c597140(param_1,0x2cc7f350);
      if (iVar2 != 0) {
        return 0;
      }
      uVar3 = (**(code **)(iVar1 + 0x70))();
      if (uVar3 <= bRam2010bd28) {
        return 0;
      }
      iVar1 = (**(code **)(iVar1 + 0x74))((uint)bRam2010bd28);
      if (iVar1 == 0) {
        return 0;
      }
      iVar2 = FUN_0c20010c();
      if (iVar2 == 0) {
        return 0;
      }
      FUN_0c1ffbe0(iVar2,0x2ccceadc,iVar1);
      func_0x0c596e18(auStack_98,0,0x80);
      FUN_0ca46938(auStack_98,0x7f,0x2cc7dff0,iVar1);
      iVar1 = FUN_0ca29b30(auStack_98,auStack_100);
      if (iVar1 == 0) {
        uVar4 = FUN_0ca9d318(uStack_e0);
      }
      else {
        uVar4 = 0;
      }
      FUN_0c1ffaf8(uVar4,iVar2,0x2cd10710);
      bRam2010bd28 = bRam2010bd28 + 1;
      return iVar2;
    }
    iVar2 = (**(code **)(iVar1 + 0x4c))();
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = (**(code **)(iVar1 + 0x50))();
      uVar3 = (uVar3 ^ 1) & 0xff;
    }
  }
  iVar1 = (*pcRam200d2c7c)(0x30);
  if (iVar1 != 0) {
    func_0x0c596e18(iVar1,0,0x30);
    if (uVar3 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    *(undefined4 *)(iVar1 + 0xc) = uVar4;
  }
  return iVar1;
}


