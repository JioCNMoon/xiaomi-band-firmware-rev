// FUN_0c57c39a @ 0xc57c39a  (thumb)

void FUN_0c57c39a(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c130d20(6,0x2cbdddc8,0x2cb72f30,0x2cd3ad34);
  iVar2 = iRam2011d600;
  if (iRam2011d600 != 0) {
    uVar1 = FUN_0c125c38(0x2cbdddac);
    FUN_0c40a950(iVar2,uVar1);
  }
  if ((iRam2011d604 != 0) && (iVar2 = func_0x0c4c86e0(iRam2011d604,0), iVar2 != 0)) {
    iVar3 = FUN_0c9a13cc();
    if (iVar3 != 0) {
      iVar3 = func_0x0c4c7f80();
      FUN_0c130d20(6,0x2cbddde8,0x2cb72f30,0x2cd3ad34,iVar3);
    }
    uVar1 = FUN_0c9a12d0(iVar2);
    FUN_0c9a2b9c(iVar2,uVar1);
    uVar1 = FUN_0c9a13cc(iVar2);
    func_0x0c4c9420(uVar1,iVar3,0);
  }
  FUN_0c130d20(6,0x2cbdde00,0x2cb72f30,0x2cd3ad34);
  return;
}


