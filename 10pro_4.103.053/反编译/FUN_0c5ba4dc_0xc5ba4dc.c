// FUN_0c5ba4dc @ 0xc5ba4dc  (thumb)

void FUN_0c5ba4dc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [8];
  uint uStack_30;
  uint uStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  iVar1 = FUN_0c5b4cbc();
  if (-1 < iVar1) {
    uVar3 = (uint)*(byte *)(param_2 + 0x34);
    if (uVar3 != 0) {
      uStack_4 = 0x2cc38c34;
      iVar1 = FUN_0ca4efc4();
      if (iVar1 != 0) {
        apuStack_24[0] = &uStack_4;
        FUN_0c9fbb04(4,0,0x2cc389a8,apuStack_24);
      }
      return;
    }
    func_0x0c596e18(auStack_38,0,0x20);
    auStack_38[0] = 7;
    uStack_48 = uVar3;
    uStack_44 = uVar3;
    uStack_40 = uVar3;
    uStack_3c = uVar3;
    FUN_0ca61a5c(1,&uStack_48);
    uVar4 = (uint)uRam2ce0a7c4;
    uStack_28 = *(undefined1 *)(param_2 + 0x24);
    uStack_30 = uStack_48;
    uStack_2c = uStack_44;
    uStack_27 = (undefined1)param_1;
    uVar3 = FUN_0c287554(iVar1,auStack_38,uVar4);
    if (uVar3 != uVar4) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc38c98,0x2cc38c34,0xffffffff,*puVar2);
    }
    FUN_0ca4ef40(4,0,0x2cc38cb4,0x2cc38c34,param_1);
  }
  return;
}


