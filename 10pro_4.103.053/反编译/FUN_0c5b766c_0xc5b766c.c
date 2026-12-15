// FUN_0c5b766c @ 0xc5b766c  (thumb)

void FUN_0c5b766c(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [24];
  undefined1 uStack_18;
  
  iVar2 = FUN_0c5b4cbc();
  if (-1 < iVar2) {
    func_0x0c596e18(auStack_30,0,0x20);
    uStack_18 = *(undefined1 *)(param_1 + 0x21);
    auStack_30[0] = 0xe;
    FUN_0c287554(iVar2,auStack_30,uRam2ce0a7c4);
    uVar1 = auStack_30[0];
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    FUN_0ca61a5c(1,&uStack_40);
    FUN_0ca4ef40(6,0,0x2cc387cc,0x2cc37ff0,uVar1);
  }
  return;
}


