// device_orientation @ 0xc306b14  (FUN_0c3a2658)

undefined4 device_orientation(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [12];
  
  iVar1 = func_0x0c2e8fd4(param_3[1],auStack_18);
  if (iVar1 < 0) {
    uVar3 = 0xfffffffb;
  }
  else {
    iVar2 = func_0x0c12bcd8(*param_3);
    iVar1 = iRam20104e0c;
    if (((iVar2 != 2) && (iVar1 = iRam20104e08, iVar2 != 3)) && (iVar1 = iRam20104e10, iVar2 != 1))
    {
      func_0x0c12a810(0x2cb599a0,iVar2);
      return 0xfffffffc;
    }
    if (iVar1 == 0) {
      func_0x0c12a810(0x2cb599c4,iVar2);
    }
    else {
      iVar1 = func_0x0c2f08f4(iVar1,auStack_18,0xff);
      if (iVar1 == 0) {
        return 0;
      }
    }
    uVar3 = 0xfffffff7;
  }
  return uVar3;
}


