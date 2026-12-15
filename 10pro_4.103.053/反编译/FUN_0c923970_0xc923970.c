// FUN_0c923970 @ 0xc923970  (thumb)

void FUN_0c923970(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [68];
  
  func_0x0c596e18(auStack_58,0,0x40);
  FUN_0ca46938(auStack_58,0x40,0x2ccdd27c,0x2cc30b4c);
  iVar1 = FUN_0ca284b8(auStack_58,0x407,0x1b6);
  if (-1 < iVar1) {
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_64 = 0;
    uVar4 = FUN_0ca28e80(iVar1,&uStack_64,0xc);
    if (((int)uVar4 != 0xc) || (uStack_5c._1_1_ != '\x02')) {
      FUN_0ca2ada4(iVar1,(int)((ulonglong)uVar4 >> 0x20),0,0);
      uStack_5c = CONCAT22(uStack_5c._2_2_,0x240);
      uStack_64 = 0;
      uStack_60 = 0;
      FUN_0ca27eb8(iVar1,0,0,0,0);
      FUN_0ca2a76c(iVar1,&uStack_64,0xc);
    }
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = uStack_64;
      param_1[1] = uStack_60;
      param_1[2] = uStack_5c;
    }
    FUN_0ca2661c(iVar1);
    return;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  uVar3 = FUN_0ca4e8c0(*puVar2);
  puVar2 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2ccdd298,0x2ccdd288,0x2ce09710,uVar3,*puVar2);
  return;
}


