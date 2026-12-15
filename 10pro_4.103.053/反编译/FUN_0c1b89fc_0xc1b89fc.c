// FUN_0c1b89fc @ 0xc1b89fc  (thumb)

undefined4 FUN_0c1b89fc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_8c [16];
  undefined1 auStack_7c [8];
  int iStack_74;
  undefined1 auStack_60 [80];
  
  iVar2 = FUN_0c19df98(param_1,1);
  if (iVar2 == 0) {
    FUN_0c19fcc8(param_1,1,0x2cce0788);
  }
  if (param_1 == iVar2) {
FUN_0c19fbac:
    iVar2 = FUN_0c1a5a10(param_1,1,auStack_8c);
    if ((iVar2 == 0) || (FUN_0c1a5c80(param_1,0x2cbbcc94,auStack_8c), iStack_74 < 1)) {
      FUN_0c19e1b0(param_1,0x2ccef414);
    }
    else {
      FUN_0c19e1b0(param_1,0x2cbbcc98,auStack_60);
    }
    FUN_0c19e190(param_1,0x2cbbdd90,&stack0xfffffff8);
    FUN_0c19f2f4(param_1,2);
    uVar1 = FUN_0c19f248(param_1);
    return uVar1;
  }
  iVar3 = FUN_0c19f0b0(iVar2);
  if (iVar3 == 0) {
    iVar3 = FUN_0c1a5a10(iVar2,0,auStack_7c);
    if (iVar3 != 0) goto FUN_0c19fbac;
    FUN_0c19d3ac(iVar2);
    iVar3 = FUN_0c1b12d0(iVar2);
  }
  else {
    iVar3 = FUN_0c1b12d0(iVar2);
  }
  if (iVar3 != 0) {
    FUN_0c19e274(param_1,0);
    FUN_0c19d2f4(iVar2,param_1,1);
    return 2;
  }
  FUN_0c19e274(param_1,1);
  return 1;
}


