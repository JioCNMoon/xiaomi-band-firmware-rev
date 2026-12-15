// FUN_0c5b91b0 @ 0xc5b91b0  (thumb)

void FUN_0c5b91b0(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_4;
  
  if (param_5 == 0) {
    uVar4 = 0x2cc389f8;
  }
  else {
    iVar1 = FUN_0c5b4ca8();
    if (-1 < iVar1) {
      func_0x0c596e18(&uStack_40,0,0x20);
      uStack_40 = param_1;
      uStack_3f = param_2;
      uStack_3c = FUN_0ca4fa14(0);
      uVar5 = (uint)uRam2cdbc2a8;
      uStack_28 = (uint)*(byte *)(param_5 + 0x25);
      uStack_38 = param_3;
      uStack_34 = param_4;
      uVar2 = FUN_0c287554(iVar1,&uStack_40,uVar5);
      if (uVar2 != uVar5) {
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc38a20,0x2cc3898c,*puVar3);
      }
      return;
    }
    uVar4 = 0x2cc38a08;
  }
  uStack_4 = 0x2cc3898c;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,uVar4,&puStack_24);
  }
  return;
}


