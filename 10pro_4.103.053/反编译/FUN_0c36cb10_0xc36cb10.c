// FUN_0c36cb10 @ 0xc36cb10  (thumb)

undefined4 FUN_0c36cb10(undefined4 param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  
  bVar1 = iRam20103244 == 3;
  uStack_24 = 0;
  if (param_2 < 3) {
    uVar5 = 0xfffffffa;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc04a38,0x2cda1bb8,*param_3);
    iVar4 = FUN_0c347cb4(*param_3,auStack_20);
    if (iVar4 < 0) {
      uVar5 = 0xfffffffb;
    }
    else {
      uVar2 = FUN_0ca4803c(param_3[1]);
      uStack_24._0_2_ = CONCAT11(uVar2,(char)uStack_24);
      cVar3 = FUN_0ca4803c(param_3[2]);
      iVar4 = (int)(char)uStack_24;
      uStack_24._0_3_ = CONCAT12(cVar3,(undefined2)uStack_24);
      iVar6 = (uint)bVar1 << 1;
      FUN_0ca4ef40(6,0,0x2cc04a74,iVar4,(int)cVar3);
      uStack_24 = FUN_0c34dfdc(param_1,auStack_20,iVar6,&uStack_24,4);
      if ((uStack_24 == 0) &&
         (iVar4 = FUN_0c34dfdc(param_1,auStack_20,iVar6,&uStack_24,4), iVar4 == 0)) {
        return 0;
      }
      uVar5 = 0xfffffff7;
    }
  }
  return uVar5;
}


