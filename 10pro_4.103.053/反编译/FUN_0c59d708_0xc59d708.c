// FUN_0c59d708 @ 0xc59d708  (thumb)

int FUN_0c59d708(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined4 uStack_29;
  undefined1 uStack_25;
  undefined4 uStack_24;
  
  iVar4 = param_1 + 0x50;
  if (0 < *(int *)(param_1 + 0x54)) {
    FUN_0c5567c4(iVar4);
  }
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_2b = 0;
  uStack_2a = 0;
  uStack_29 = 0;
  uStack_25 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(1,&uStack_30);
  *(undefined4 *)(param_1 + 0x74) = uStack_30;
  uStack_2c = 0;
  uStack_2b = 0;
  uStack_29 = 0;
  uStack_2a = 0x14;
  uStack_2c = FUN_0c5667bc();
  iVar3 = param_1 + 0x78;
  uStack_29 = uRam2010420c;
  uStack_2b = 1;
  func_0x0c596e18(iVar3,0,0x80);
  FUN_0c91811c(&uStack_30,iVar3,0x80);
  iVar1 = FUN_0c556ae4(iVar4,iVar3,6,0x1b6);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc36abc,0x2cc367bc,iVar3,*puVar2);
  }
  else {
    iVar4 = FUN_0c556cc4(iVar4,param_1 + 0x70,1);
    if (iVar4 != 1) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc36aa4,0x2cc367bc,*puVar2);
    }
  }
  FUN_0ca4ef40(6,0,0x2cc36ad0,0x2cc367bc,iVar3);
  return iVar1;
}


