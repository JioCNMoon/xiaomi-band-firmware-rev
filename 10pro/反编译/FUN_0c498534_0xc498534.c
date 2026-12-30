// FUN_0c498534 @ 0xc498534  (thumb)

void FUN_0c498534(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_r4;
  
  iVar1 = FUN_0c9a7a18(unaff_r4[2]);
  if (iVar1 != 0) {
    FUN_0c9a7a18(unaff_r4[2]);
    uRam20112548 = FUN_0c12bcd8();
  }
  if ((((char)unaff_r4[6] == '\x01') && (*unaff_r4 != 0)) && (iVar1 = FUN_0c9a7a18(), iVar1 != 0)) {
    uVar2 = FUN_0c9a7a18(*unaff_r4);
    iVar1 = unaff_r4[4];
    uVar3 = func_0x0c4c85b0(iVar1);
    iVar1 = FUN_0c130c48(uVar2,iVar1,uVar3);
    if (iVar1 == 0) {
      if (iRam2011254c == 0xc) {
        iRam2011254c = 0;
      }
    }
    else if (iRam2011254c != 0xc) {
      iRam2011254c = iRam2011254c + 0xc;
    }
  }
  FUN_0c9b2574(0x20112570,0x20112544);
  FUN_0c981584(0x16000b,0,1);
  FUN_0c981584(0x160010,0,1);
  return;
}


