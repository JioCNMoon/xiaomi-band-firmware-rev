// FUN_0c8e3e98 @ 0xc8e3e98  (thumb)

undefined4
FUN_0c8e3e98(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [64];
  
  FUN_0c19e294();
  iVar2 = FUN_0c19e5e0(param_1,0xfff0b9d8);
  if (iVar2 != 0) {
    return 0;
  }
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c19e704(param_1,0,4);
  if (param_3 != 0) {
    FUN_0c19e154(param_1,param_3);
    FUN_0c19ea14(param_1,0xfffffffe,0x2cbbcd08);
  }
  FUN_0c19e154(param_1,0x2cccf154);
  FUN_0c19ea14(param_1,0xfffffffe,0x2cccf14c);
  FUN_0c19e294(param_1,param_2);
  FUN_0c19d650(param_1,0xfffffffe);
  FUN_0c19ec14(param_1,0xfff0b9d8);
  FUN_0c19e704(param_1,0,param_5);
  FUN_0c1a0e50(param_1,param_4,0);
  if (param_2 == (undefined4 *)0x2cd80eb0) {
LAB_0c8e3f52:
    FUN_0c19ea14(param_1,0xfffffffe,0x2cbbd840);
    return 1;
  }
  FUN_0c19e294(param_1,*param_2);
  iVar2 = FUN_0c19e5e0(param_1,0xfff0b9d8);
  if (iVar2 != 0) {
    FUN_0c19ed58(param_1,0xfffffffe);
    goto LAB_0c8e3f52;
  }
  iVar2 = FUN_0c1a5a10(param_1,1,auStack_8c);
  if (iVar2 != 0) {
    FUN_0c1a5c80(param_1,0x2cbbcc94,auStack_8c);
    if (0 < iStack_74) {
      FUN_0c19e1b0(param_1,0x2cbbcc98,auStack_60);
      goto LAB_0c19fbe2;
    }
  }
  FUN_0c19e1b0(param_1,0x2ccef414);
LAB_0c19fbe2:
  FUN_0c19e190(param_1,0x2cccf2dc,&stack0xfffffff8);
  FUN_0c19f2f4(param_1,2);
  uVar1 = FUN_0c19f248(param_1);
  return uVar1;
}


