// FUN_0c70a0fc @ 0xc70a0fc  (thumb)

void FUN_0c70a0fc(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_60;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  int iStack_38;
  
  if (iRam20109d40 != 0) {
    func_0x0c5972e8();
    uRam20109d4c = FUN_0c89472c(iRam20109d40);
    FUN_0c895e70(uRam20109d4c,0x12);
    FUN_0c895e30(uRam20109d4c,1);
    iRam20109d58 = iRam20109d68 + -1;
    uRam20109d54 = 0;
    func_0x0c596e18(auStack_5c,0,0x4c);
    uStack_60 = 0xc7097a9;
    uStack_58 = 0xc708d2d;
    iVar1 = 0;
    do {
      iVar2 = iVar1 + 1;
      iStack_38 = iVar1;
      FUN_0c894748(uRam20109d4c,&uStack_60);
      iVar1 = iVar2;
    } while (iVar2 != 7);
    FUN_0c899f04(uRam20109d4c,1);
    FUN_0c894ae4(uRam20109d4c,iRam20109d58);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd5914,0x2cc4dca4);
  return;
}


