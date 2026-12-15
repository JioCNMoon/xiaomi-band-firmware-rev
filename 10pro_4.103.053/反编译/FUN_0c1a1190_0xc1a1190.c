// FUN_0c1a1190 @ 0xc1a1190  (thumb)

void FUN_0c1a1190(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [56];
  undefined8 uStack_28;
  
  uVar2 = FUN_0c19d368();
  if (param_4 == 0x88) {
    iVar1 = FUN_0ca9d8dc((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_1,param_2);
    if (iVar1 != 0) {
      return;
    }
    uStack_28 = uVar2;
    FUN_0c19fbac(param_3,0x2cbbcf30,param_1,param_2);
    return;
  }
  iVar1 = FUN_0c1a5a10(param_3,1,auStack_8c);
  if (iVar1 != 0) {
    FUN_0c1a5c80(param_3,0x2cbbcc94,auStack_8c);
    if (0 < iStack_74) {
      FUN_0c19e1b0(param_3,0x2cbbcc98,auStack_60);
      goto LAB_0c19fbe2;
    }
  }
  FUN_0c19e1b0(param_3,0x2ccef414);
LAB_0c19fbe2:
  FUN_0c19e190(param_3,0x2cbbcefc,&stack0xfffffff8);
  FUN_0c19f2f4(param_3,2);
  FUN_0c19f248(param_3);
  return;
}


