// _property_change @ 0xc9e9918  (thumb)

undefined4
_property_change(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = FUN_0c6093a8(param_1,1,param_3,param_4,param_4);
  if (iVar2 == 1) {
    uVar3 = FUN_0c6099c8(param_1,1);
  }
  else {
    iVar2 = FUN_0c6094b0(param_1,1);
    if (iVar2 == 0) {
      uVar3 = FUN_0c609890(param_1,1,0);
      uVar3 = FUN_0c67e40c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
    }
    else {
      uVar3 = FUN_0c609928(param_1,1,0);
    }
  }
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar2 = (int)uVar3 * 0xff;
  if (iVar2 < 0x6400) {
    if (iVar2 + 99 < 0 == SCARRY4(iVar2,99)) {
      FUN_0c609dbc(param_1,(int)uVar3 * -0x6666661f,iVar2 / 100,iVar2 / 100 >> 0x1f);
      return 1;
    }
    FUN_0c609dbc(param_1,uVar1,0,0);
    return 1;
  }
  FUN_0c609dbc(param_1,uVar1,0xff,0);
  return 1;
}


