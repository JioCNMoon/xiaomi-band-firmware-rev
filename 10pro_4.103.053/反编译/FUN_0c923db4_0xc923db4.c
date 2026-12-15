// FUN_0c923db4 @ 0xc923db4  (thumb)

void FUN_0c923db4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined8 uVar6;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [68];
  
  func_0x0c596e18(auStack_60,0,0x40);
  FUN_0ca46938(auStack_60,0x40,0x2ccdd27c,0x2cc30b4c);
  uVar6 = FUN_0ca284b8(auStack_60,0x403,0x1b6);
  iVar1 = (int)uVar6;
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0ca4e8c0(*puVar3);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdd298,0x2ccdd288,0x2ce0965c,uVar4,*puVar3);
    return;
  }
  iStack_6c = 0;
  iStack_68 = 0;
  uStack_64 = 0;
  FUN_0ca27eb8(iVar1,(int)((ulonglong)uVar6 >> 0x20),0,0,0);
  iVar2 = FUN_0ca28e80(iVar1,&iStack_6c,0xc);
  if (iVar2 == 0xc) {
    iStack_6c = iStack_6c + 1;
    iStack_68 = iStack_68 + 1;
    FUN_0ca4ef40(6,0,0x2ccdd33c,0x2ccdd288,0x2ce0965c,iStack_6c,iStack_68);
    FUN_0ca27eb8(iVar1,extraout_r1,0,0,0);
    iVar2 = FUN_0ca2a76c(iVar1,&iStack_6c,0xc);
    if (iVar2 == 0xc) {
      FUN_0ca27eb8(iVar1,2,0,0,2);
      iVar2 = FUN_0ca2a76c(iVar1,param_1,0x40);
      if (iVar2 == 0x40) goto LAB_0c923e34;
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar4 = FUN_0ca4e8c0(*puVar3);
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar5 = 0x2ccdd394;
    }
    else {
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar4 = FUN_0ca4e8c0(*puVar3);
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar5 = 0x2ccdd370;
    }
    FUN_0ca4ef40(3,0,uVar5,0x2ccdd288,0x2ce0965c,uVar4,*puVar3);
  }
  else {
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0ca4e8c0(*puVar3);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdd2b8,0x2ccdd288,0x2ce0965c,uVar4,*puVar3);
  }
LAB_0c923e34:
  FUN_0ca2661c(iVar1);
  return;
}


