// FUN_0c1a01a4 @ 0xc1a01a4  (thumb)

void FUN_0c1a01a4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [80];
  
  iVar1 = FUN_0c19d2a8();
  if (iVar1 != 0) {
    return;
  }
  if (param_3 == 0) {
    uVar2 = 0x2cbbcd90;
  }
  else {
    uVar2 = 0x2cbbcd68;
  }
  iVar1 = FUN_0c1a5a10(param_1,1,auStack_8c);
  if (iVar1 != 0) {
    FUN_0c1a5c80(param_1,0x2cbbcc94,auStack_8c);
    if (0 < iStack_74) {
      FUN_0c19e1b0(param_1,0x2cbbcc98,auStack_60);
      goto LAB_0c19fbe2;
    }
  }
  FUN_0c19e1b0(param_1,0x2ccef414);
LAB_0c19fbe2:
  FUN_0c19e190(param_1,uVar2,&stack0xfffffff8);
  FUN_0c19f2f4(param_1,2);
  FUN_0c19f248(param_1);
  return;
}


