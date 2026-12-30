// FUN_0c5ddf38 @ 0xc5ddf38  (thumb)

void FUN_0c5ddf38(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_3c;
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  iVar3 = param_2 + 4;
  FUN_0c130d20(6,0x2cbf77e4,0x2cbf71b0,0x2cd42568,param_1,param_2 + 0x24,iVar3);
  iStack_3c = 0;
  iVar1 = FUN_0c78bae8(&iStack_3c,param_2 + 0x24,0xb);
  iVar2 = iVar1;
  iVar4 = iStack_3c;
  FUN_0c130d20(6,0x2cbf7824,0x2cbf71b0,0x2cd4257c,iVar1,iStack_3c);
  if ((iVar1 == 0) && (iStack_3c != 0)) {
    FUN_0c5e0ce8();
    iRam20124168 = iVar1;
    if ((cRam2012415d != '\0') && (iVar2 = FUN_0c5df9d0(0x20124059), iVar2 != 0)) {
      FUN_0c5df90c(0);
    }
    FUN_0c9f6dc8(0x20124059,9);
    FUN_0c5e9a64();
    iVar2 = FUN_0c5e0da0();
    if (iVar2 != 0) {
      func_0x0c4c8980(&iStack_3c,0,0x2c);
      uStack_36 = 0x53;
      uStack_30 = 0x200eb708;
      (*pcRam200eb6e0)(&iStack_3c);
    }
    func_0x0c4c8980(0x20124058,0,0x110);
    FUN_0c9fd5cc(uRam20124304);
    uRam20124304 = 0;
    uRam20124300 = 0;
    return;
  }
  FUN_0c130d20(4,0x2cbf784c,0x2cbf71b0,0x2cd42568,iVar2,iVar4,iVar3);
  return;
}


