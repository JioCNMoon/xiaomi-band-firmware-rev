// FUN_0c36cbd8 @ 0xc36cbd8  (thumb)

undefined4 FUN_0c36cbd8(undefined4 param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  int iStack_1c;
  
  uStack_20 = 0;
  iStack_1c = 0;
  bVar1 = iRam20103244 == 3;
  if (param_2 < 3) {
    uVar4 = 0xfffffffa;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc04a38,0x2cda1ba4,*param_3);
    iVar3 = FUN_0c347cb4(*param_3,auStack_28);
    if (iVar3 < 0) {
      uVar4 = 0xfffffffb;
    }
    else {
      uVar2 = FUN_0ca48520(param_3[1],0,0x10);
      uStack_20 = CONCAT31(uStack_20._1_3_,uVar2);
      uVar2 = FUN_0ca48520(param_3[2],0,0x10);
      uVar5 = uStack_20 & 0xff;
      uStack_20._0_3_ = CONCAT12(uVar2,(undefined2)uStack_20);
      FUN_0ca4ef40(6,0,0x2cc04a9c,uVar5,uVar2);
      uStack_20 = FUN_0c34dfdc(param_1,auStack_28,bVar1,&uStack_20,8);
      if ((uStack_20 == 0) &&
         (iStack_1c = uStack_20, iVar3 = FUN_0c34dfdc(param_1,auStack_28,bVar1,&uStack_20,8),
         iVar3 == 0)) {
        return 0;
      }
      uVar4 = 0xfffffff7;
    }
  }
  return uVar4;
}


